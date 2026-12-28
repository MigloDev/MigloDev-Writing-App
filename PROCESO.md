
# Inicio del proyecto

Buenas quien sea que este viendo esto, se me acaba de ocurrir que esto de aprender los tres lenguajes podriamos llevarlo a lo grande, asi que he decidido crear
este proyecto en el que ire documentando mi proceso con los diferentes lenguajes, comenzando desde **lo mas simple**, como lo que tengo ahora, sacado directamente 
del libro de Dennis M. Ritchie, **hasta una aplicacion completa con GUI** _(solo en C++ y Rust no soy masoquista, en C lo maximo sera un nano mejorado)_. Todo esto
estara documentado en este .md conforme pasa el tiempo y el progreso del proyecto. Dicho todo esto empecemos.

# C

En el que me centrare de primeras es el que mas se como no, sin embargo no hare un GUI muy complejo y simplemente me centrare en crear algo como un nano mejorado, llevo el siguiente progreso:
-Programa de terminal simple(del libro de Dennis M. Ritchie)
```
#include <stdio.h>

int main() {
 print("Programa simple de escritura - MigloDev 2026  \n /ADVERTENCIA SOLO PUEDES ESCRIBIR Y BORRAR, EL RESTO DE \n FUNCIONES SE IRAN AÑADIENDO CON EL TIEMPO/\n"
 while (getchar() != EOF) {
 caracter = getchar();
 }
}
```
He investigado y progresado un poco en el como se almacena la informacion fuera de la guia de Dennis M. Ritchie, y he hecho un pequeño prototipo donde solo puedes escribir, faltaria el gap buffer y la funcion de borrar para tener lo basico y comenzar a terminar el proyecto con las funciones de guardado de reconocido de lenguajes de programacion y tambien mejora de interfaz.

He conseguido un prototipo funcional en C de un gap Buffer almacenado siempre en RAM.
-28/12/26

# C++
Se su sintaxis basica y de momento no hare mucho llevo el siguiente proceso:

# Rust
No se nada ademas del `println!("Hello world")`, no he leido mucho el libro, esto ahora de la aplicacion llevo el siguiente proceso:

# Cmake
Esto es aparte, pero aun así. Voy a usarlo para el C o el C++, que creo incluso que tendremos que usar QT+ para la interfaz pero no se. Seguramente esta nota no
cambie a lo largo del tiempo.
