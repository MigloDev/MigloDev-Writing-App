# Programa Simple de Escritura (PSE by Miglo)

La aplicacion que construire en C es algo mas cercano a un nano propio 
que una aplicacion real, muy probablemente usare de la IA para saber que programas
usar y asi, mas no, para programar, su unica contribucion es a aprender. Los objetivos
para cumplir construir con precision la aplicacion seran los siguientes:
- Conseguir Borrar y escribir.
- Guardar archivos.
- Conseguir un cursor.
- Conseguir leer y modificar archivos.
- Otras adiciones

# Escribir y borrar.
De momento lo he conseguido con un bucle simple que espera por siempre
una letra con `getchar()` . Con total seguridad tendre que cambiar esto
de cara a futuro pero de momento así sirve. He pensado en una lista enlazada que siempre
escucha el input lo guarda en una variable y luego lo vuelve a destruir si así lo quiere
el usuario. Cancelo y retiro lo dicho, este sistema no es compatible con el cursor, debo buscar otras vias.
Acabo de encontrar con la ayuda del la ia un sistema llamado [gap buffer](https://en.wikipedia.org/wiki/Gap_buffer)
al parecer se trata de tener un buffer largusimo y dividirlo entre dos, que es un buffer, es como un almacenador del todo,
en memoria, continuare para ver si consigo tambien algo.
Gap buffer conseguido completamente. Ya presentare problemas de haberlos aqui.
El proximo objetivo de esta seccion sera meter la multilinea y poder escribir entre ellas con felchitas enter, y demas cosas. No lo se hacer aun, me tocara investigar.
- En proceso

# Guardar archivos
No se como lo conseguiria, pero imagino que la libreria <stdio.h> ya tiene una cosa para guardar, tendria que investigarlo, si es asi preferiria esperar
a entender como construyo la interfaz simple con Ncurses y finalmente agregar un boton para guardar. Probablemente una vez construya la interfaz lo haga.
- Pendiente.

# Cursor
No se como lo conseguiria todavia, imagino que en <Ncurses> o <studio.h> habra una opcion para programarlo, de todas maneras. Dado lo aprendido, un cursor lo 
podria crear gracias a un array, que detecte si estas usando las flechitas y que segun la posicion en la que estes agregue informacion al array de un buffer. El cursor se mueva, y es justo lo que hice y funciona, lo marco en progreso porque ahora con el gap buffer esta que tiene un limite a la derecha.
- En progreso

# Leer y Modificar
Antes de conseguir este objetivo necesito saber guardar archivos, a pesar de poder continuar con otro, preferiria esperar a tener esta funcion, de momento se queda
ultimo o penultimo en la lista de prioridades. De momento he pensado en la libreria Readline o otra, segun he esttrado investigando, de momento no se mucho mas. Necesito investigar.
- Pendiente.

# Otras adiciones
He pensado en agretar una interfaz mas facil de usar que con nano.
Entre esas adiciones modificar completamente el sistema de hacer cosas
que me parece bastante simple a un entorno de escritura botones y un 
slide bar y tambien reconocer lenguajes de programacion. Dado lo que se ahora muy probablemente hare la interfaz con botones navegables a traves de ncurses y sera mi proximo objetivo.
- Pendiente.
