*Este proyecto ha sido creado como parte del currículo de 42 por btrainor.*

# ft_printf

## Descripción

`ft_printf` consiste en recrear el comportamiento de la función estándar `printf()` de C mediante una implementación propia.

El objetivo principal del proyecto es comprender y trabajar con las **funciones variádicas** (*variadic functions*) de C, que permiten recibir un número variable de argumentos. Para ello, se utilizan las herramientas proporcionadas por la biblioteca estándar `<stdarg.h>`.

La implementación permite procesar diferentes especificadores de formato, convertir los argumentos recibidos al formato correspondiente e imprimir el resultado en la salida estándar (`stdout`).

Además, el proyecto hace uso de funciones de `libft`, desarrolladas previamente en el currículo de 42.

### Elección del algoritmo

La implementación utiliza un sistema de identificación de especificadores de formato. Al encontrar el carácter `%`, se analiza el siguiente carácter para determinar el tipo de conversión que debe realizarse.

Cada especificador dispone de su propia lógica de conversión, encargada de procesar e imprimir el argumento correspondiente.

Este enfoque permite mantener las distintas conversiones separadas, facilitando la organización, legibilidad y mantenimiento del código.

### Estructuras de datos

El proyecto no requiere estructuras de datos específicas para su funcionamiento.

El procesamiento de los argumentos se realiza directamente mediante las funciones variádicas de `<stdarg.h>`. Cada función auxiliar se encarga de gestionar un tipo de conversión e imprimir el resultado correspondiente en `stdout`.

## Instrucciones

### Compilación

Para compilar la biblioteca, ejecuta:

```bash
make
```

Esto generará la biblioteca estática `libftprintf.a`.

Otros comandos disponibles:

```bash
make clean    # Elimina los archivos objeto
make fclean   # Elimina los archivos objeto y la biblioteca
make re       # Limpia y recompila el proyecto
```

### Uso

Para utilizar `ft_printf()` en tu proyecto, incluye la cabecera correspondiente y enlaza la biblioteca durante la compilación.

```c
#include "ft_printf.h"

int main(void)
{
    ft_printf("Hello, %s! You are %d years old.\n", "42", 42);
    return (0);
}
```

Ejemplo de compilación:

```bash
cc main.c -L. -lftprintf -o program
```

## Recursos

- `man 3 stdarg`
- `man 3 printf`
- [Variadic Functions in C - GeeksforGeeks](https://www.geeksforgeeks.org/c/variadic-functions-in-c/)

## Uso de la IA

Se ha utilizado ChatGPT como herramienta de apoyo durante el desarrollo del proyecto, principalmente para resolver dudas conceptuales, comprender determinados aspectos del lenguaje C y elaborar la documentación de este README.
