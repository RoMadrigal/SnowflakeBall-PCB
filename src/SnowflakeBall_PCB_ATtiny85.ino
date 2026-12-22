/*
 * ============================================================
 * SnowflakeBall - ATtiny85 / Arduino Uno Programmer
 * ============================================================
 *
 * Microcontrolador:
 *   ATtiny85-20SU
 *
 * Frecuencia:
 *   1 MHz (oscilador interno)
 *
 * Alimentacion:
 *   CR2032 - 3 V nominales
 *
 * ------------------------------------------------------------
 * ASIGNACION DE PINES
 * ------------------------------------------------------------
 *
 * Arduino Uno (Tinkercad):
 *   Pareja 1 = D2
 *   Pareja 2 = D3
 *   Pareja 3 = D4
 *   Pareja 4 = D5
 *
 * ATtiny85 (PCB):
 *   Pareja 1 = PB0 (pin fisico 5)
 *   Pareja 2 = PB1 (pin fisico 6)
 *   Pareja 3 = PB2 (pin fisico 7)
 *   Pareja 4 = PB3 (pin fisico 2)
 *
 * ------------------------------------------------------------
 * EFECTOS
 * ------------------------------------------------------------
 *
 *   1. Rotación
 *   2. Alternancia
 *   3. Destellos
 *   4. Desvanecimiento
 *
 * Los cuatro efectos se ejecutan en secuencia y
 * se repiten indefinidamente.
 *
 * ============================================================
 */

// ============================================================
// CONFIGURACION DE PINES
// ============================================================

#if defined(__AVR_ATtiny85__)

// ATtiny85 - PCB real

const byte PIN_PAREJAS[4] = {
    PIN_PB0,
    PIN_PB1,
    PIN_PB2,
    PIN_PB3
};

#else

// Arduino Uno - Simulación en Tinkercad

const byte PIN_PAREJAS[4] = {
    2,
    3,
    4,
    5
};

#endif

// ============================================================
// PARAMETROS DE LOS EFECTOS
// ============================================================

// ------------------------------------------------------------
// Efecto 1: Rotación
// ------------------------------------------------------------

const int REP_ROTACION = 5;
const int TIEMPO_ROTACION = 150;

// ------------------------------------------------------------
// Efecto 2: Alternancia
// ------------------------------------------------------------

const int REP_ALTERNANCIA = 5;
const int TIEMPO_ALTERNANCIA = 300;

// ------------------------------------------------------------
// Efecto 3: Destellos
// ------------------------------------------------------------

const int REP_DESTELLOS = 4;
const int TIEMPO_DESTELLO = 80;
const int PAUSA_CORTA = 120;
const int PAUSA_LARGA = 500;

// ------------------------------------------------------------
// Efecto 4: Desvanecimiento
// ------------------------------------------------------------

const int REP_DESVANECIMIENTO = 1;

// ------------------------------------------------------------
// PWM por software
// ------------------------------------------------------------

const int NIVELES_PWM = 32;
const int FRAMES_POR_NIVEL = 5;
const int TIEMPO_PWM_US = 250;

// ============================================================
// CONTROL DE PAREJAS
// ============================================================

/*
 * Cada bit de la mascara representa una pareja:
 *
 * Bit 0 -> Pareja 1 (PB0)
 * Bit 1 -> Pareja 2 (PB1)
 * Bit 2 -> Pareja 3 (PB2)
 * Bit 3 -> Pareja 4 (PB3)
 *
 * Ejemplos:
 *
 * 0001 -> Pareja 1
 * 0010 -> Pareja 2
 * 0100 -> Pareja 3
 * 1000 -> Pareja 4
 *
 * 0101 -> Parejas 1 y 3
 * 1010 -> Parejas 2 y 4
 *
 * 0000 -> Todas apagadas
 */

void escribirParejas(unsigned char mascara)
{
    for (int i = 0; i < 4; i++)
    {
        if (mascara & (1 << i))
        {
            digitalWrite(PIN_PAREJAS[i], HIGH);
        }
        else
        {
            digitalWrite(PIN_PAREJAS[i], LOW);
        }
    }
}

void apagarTodo()
{
    escribirParejas(0);
}

// ============================================================
// EFECTO 1: ROTACIÓN
// ============================================================

void efectoRotacion()
{
    for (int r = 0; r < REP_ROTACION; r++)
    {
        for (int i = 0; i < 4; i++)
        {
            escribirParejas(1 << i);

            delay(TIEMPO_ROTACION);
        }
    }

    apagarTodo();
}

// ============================================================
// EFECTO 2: ALTERNANCIA
// ============================================================

void efectoAlternancia()
{
    for (int r = 0; r < REP_ALTERNANCIA; r++)
    {
        // Parejas 1 y 3

        escribirParejas(0b0101);

        delay(TIEMPO_ALTERNANCIA);


        // Parejas 2 y 4

        escribirParejas(0b1010);

        delay(TIEMPO_ALTERNANCIA);
    }

    apagarTodo();
}

// ============================================================
// EFECTO 3: DESTELLOS
// ============================================================

void efectoDestellos()
{
    for (int r = 0; r < REP_DESTELLOS; r++)
    {
        // Primer destello

        escribirParejas(0b0101);

        delay(TIEMPO_DESTELLO);


        // Pausa corta

        apagarTodo();

        delay(PAUSA_CORTA);


        // Segundo destello

        escribirParejas(0b1010);

        delay(TIEMPO_DESTELLO);


        // Pausa larga

        apagarTodo();

        delay(PAUSA_LARGA);
    }
}

// ============================================================
// PWM POR SOFTWARE
// ============================================================

/*
 * pareja:
 *   0 -> Pareja 1
 *   1 -> Pareja 2
 *   2 -> Pareja 3
 *   3 -> Pareja 4
 *
 * brillo:
 *   0  -> Apagado
 *   32 -> Brillo máximo
 *
 * frames:
 *   Número de periodos PWM por nivel de brillo.
 */


void mostrarPWM(
    unsigned char pareja,
    unsigned char brillo,
    unsigned char frames
)
{
    unsigned char mascara = 1 << pareja;

    for (int f = 0; f < frames; f++)
    {
        for (int nivel = 0; nivel < NIVELES_PWM; nivel++)
        {
            if (nivel < brillo)
            {
                escribirParejas(mascara);
            }
            else
            {
                apagarTodo();
            }

            delayMicroseconds(TIEMPO_PWM_US);
        }
    }

    apagarTodo();
}

// ============================================================
// EFECTO 4: DESVANECIMIENTO
// ============================================================

void efectoDesvanecimiento()
{
    for (int r = 0; r < REP_DESVANECIMIENTO; r++)
    {
        for (int pareja = 0; pareja < 4; pareja++)
        {
            // Aumentar brillo progresivamente

            for (int brillo = 0;
                 brillo <= NIVELES_PWM;
                 brillo++)
            {
                mostrarPWM(
                    pareja,
                    brillo,
                    FRAMES_POR_NIVEL
                );
            }


            // Disminuir brillo progresivamente

            for (int brillo = NIVELES_PWM;
                 brillo >= 0;
                 brillo--)
            {
                mostrarPWM(
                    pareja,
                    brillo,
                    FRAMES_POR_NIVEL
                );
            }
        }
    }

    apagarTodo();
}

// ============================================================
// CONFIGURACION INICIAL
// ============================================================

void setup()
{
    // Configurar las cuatro parejas como salidas

    for (int i = 0; i < 4; i++)
    {
        digitalWrite(PIN_PAREJAS[i], LOW);

        pinMode(PIN_PAREJAS[i], OUTPUT);
    }
}

// ============================================================
// PROGRAMA PRINCIPAL
// ============================================================

void loop()
{
    efectoRotacion();

    efectoAlternancia();

    efectoDestellos();

    efectoDesvanecimiento();
}