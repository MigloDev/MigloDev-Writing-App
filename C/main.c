#include <ncurses.h>
#define MINIMUM_BUFFER_SIZE 2048

int gap_end = MINIMUM_BUFFER_SIZE - 1;
char buffer_x[MINIMUM_BUFFER_SIZE]; //declaro el tamaño del buffer horizontal(se quedara asi hasta que necesite cambiar entre lineas)
int cursor_x = 0; //declaro la posicion x del cursor(de momento se quedara asi hast que necesite tambien cambiar entre lineas)

//De momento lo dejo en lineal simple y luego hago el proximo paso

int main()
{
 initscr(); //Iniciar ventana
 set_escdelay(0);//hace que esc funcione directamente sin delay
 raw();//Esto permite que Ncurses reciba teclas sin la necesidad de presionar enter.
 noecho();//No se imprime instantaneamente cualquier caracter que presiones en pantalla
 keypad(stdscr, TRUE);//activa las flechas del teclado
 printw("Programa Simple de Escritura by MigloDev | version 0.0.1 \n            /SALIR CON ESC/\n");//prompt inicial del programa
 int key;
 while ((key = getch()) != 27 && key != ERR) {  //inicio del bucle para el bucle del programa que lo hace hasta presionar esc(o 27 en ascii)
  if (key == KEY_RIGHT && gap_end < MINIMUM_BUFFER_SIZE - 1) { //mira si se presiona la flecha derecha y la posicion del cursor es valida
    buffer_x[cursor_x] = buffer_x[gap_end + 1];//pasamos la letra en cuestion a la derecha.
     cursor_x += 1; //lo mueve
     gap_end += 1; //da mas espacio al gap end
  } else if (key == KEY_LEFT && cursor_x > 0) { //mira si se plesiona la flecha izquierda y mira si la posicion del cursor es valida
      buffer_x[gap_end] = buffer_x[cursor_x - 1]; //copia el caracter en cuestion a la parte izquierda del buffer
   cursor_x -= 1; //lo mueve
   gap_end -= 1;//resta espacio en el gap_end
  } else if ((key == KEY_BACKSPACE || key == 127) && cursor_x > 0) { //mira si se presiona backspace
      cursor_x -= 1; //devuelve el cursor un lugar atras
  } else if (key >= 32 && key <= 126 && cursor_x <= gap_end) { //mira si se presiona cualquier tecla en el rango legal de escitura y las escribe
   buffer_x[cursor_x] = key; //declara la posicion del cursor en el buffer y escribe la letra
   cursor_x += 1; //mueve el cursor
  }
   move(2, 0);
   clrtobot();
   for (int i = 0; i < cursor_x; i++) {
    addch(buffer_x[i]);
   }
   for (int i = gap_end + 1; i < MINIMUM_BUFFER_SIZE; i++) {
       addch(buffer_x[i]);
   }
   move(2, cursor_x); //mueve tambien el cursor visual de lugar
   refresh();//refresca el eco
 }

  endwin();//saca la ventana
  return 0;
}
