/************************************************************************************************
SPDX-License-Identifier: MIT
*************************************************************************************************/

/**
 * @file gpio.h
 * @brief Driver GPIO para microcontroladores.
 *
 * Este archivo define la interfaz pública de un driver de GPIO. Proporciona
 * un tipo de dato opaco y un conjunto de funciones para crear, configurar y
 * controlar pines digitales de entrada/salida de manera independiente del
 * hardware específico.
 *
 * @author Ezequiel Arce
 * @version 1.0
 */


#ifndef GPIO_H
#define GPIO_H

/* === Headers files inclusions ================================================================ */
#include <stdint.h>
#include <stdbool.h>

/* === Public macros definitions =============================================================== */

/* === Public data type declarations =========================================================== */

/**
 * @brief Tipo de datos opaco que representa un GPIO.
 *
 * Este tipo define un manejador para un pin GPIO específico.
 * El contenido interno de la estructura es privado y no debe
 * ser accedido directamente por el usuario.
 */
typedef struct gpio_s *gpio_t;

/* === Public variable declarations ============================================================ */

/* === Public function declarations ============================================================ */

/**
 * @brief Crea una nueva instancia de un GPIO.
 *
 * @param port Identificador del puerto del GPIO (0–255).
 * @param pin Número de pin dentro del puerto (0–255).
 * @return Manejador del GPIO creado, o NULL en caso de error.
 */
gpio_t gpioCreate(uint8_t port, uint8_t pin);

/**
 * @brief Configura un GPIO como entrada o salida.
 *
 * @param gpio Instancia del GPIO
 * @param value true si es salida, false para entrada
 */
void gpioSetOutput(gpio_t gpio, bool value);

/**
 * @brief Establece el valor de un GPIO configurado como salida.
 *
 * Si el GPIO está configurado como salida, se asigna el valor lógico
 * indicado al pin. En caso de estar configurado como entrada, la operación
 * falla.
 *
 * @param gpio Manejador del GPIO.
 * @param value Valor a escribir: true = HIGH, false = LOW.
 * @return true si la operación fue exitosa, false si el GPIO no estaba configurado como salida.
 */
bool gpioSetValue(gpio_t gpio, bool value);

/**
 * @brief Obtiene el valor lógico actual de un GPIO.
 *
 * Lee el estado del pin, independientemente de si fue configurado como
 * entrada o salida.
 *
 * @param gpio Manejador del GPIO.
 * @return true si el pin está en nivel alto (HIGH), false si está en nivel bajo (LOW).
 */
bool gpioGetValue(gpio_t gpio);

/* === End of documentation ==================================================================== */

#endif /* GPIO_H */
