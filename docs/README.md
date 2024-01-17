# Docs files directory
Este archivo se hace con la clave de explicar el funcionamiento del proyecto del grupo ECHO, el proyecto busca hacer un gestor para la Universidad nacional de costa rica donde se sea capaz de asignar una nota a cada estudiante de una clase
Para iniciar hay un menú el cual preguntara un ID y una password, esto buscara al usuario y comprobara si el estatus es un profesor un estudiante o un admin, dependiendo de cuál sea el estatus este desplegara un menú para cada caso.

Todos los menús mostraran una información de sección en la cual se mostrará el nombre la ID y el estatus seguido de la palabra menú, a partir de aquí cambia según sea el estatus.

En caso de que sea admin, este tendrá 4 opciones:
La opción 1 es un submenú 
con las opciones de agregar y eliminar un estudiante, al agregar estudiante lo cual le pedirá que Ingrese un ID, un nombre y un Password, para eliminar solo pedirá un ID
La opción 2 es un submenú 
con las opciones de agregar y eliminar un Profesor, al agregar Profesor lo cual le pedirá que Ingrese un ID, un nombre y un Password, para eliminar solo pedirá un ID
La opción 3 es un submenú 
con las opciones de agregar y eliminar un admin, al agregar admin lo cual le pedirá que Ingrese un ID, un nombre y un Password, para eliminar solo pedirá un ID
La opción 4 es un submenú
con las opciones de agregar y eliminar un curso este al agregar pedirá un NCR/Código, un nombre y un ID De un profesor (hay un método para comprobar el estatus), y se puede eliminar con el NCR


En caso de que sea un estudiante este desplegara un menú el cual contiene 3 opciones
la opción 1seria ver cursos del estudiante, este desplegar una pantalla en la cual muestre el nombre del estudiante seguido de su ID, y luego mostrara una lista de los cursos matriculados mostrara el nombre del curso seguido del NCR/Código de curso.
La opción 2 será matricular curso en el que se podrá matricular cursos disponibles al introducir su NCR/Código de curso, este comprobará la existencia del curso y si el estudiante está matriculado.
La opción 3 será ver notas, este mostrará el nombre del curso en el que el estudiante está matriculado y mostrará su nota.

En caso de que sea profesor este tendrá 3 opciones 
la opción 1 será para cambiar las notas de un estudiante, en el que tengan que ingresar un NCR/Código en el que el profesor este asignado y un ID para seleccionar un estudiante, y seguidamente le pedirá una nueva nota en una escala de 1-100.
la opción 2 será para ver una lista de estudiantes de una de las clases en la que el profesor se Encuentra asignado, esta pedir el NCR/Código y luego mostrará una lista de todos los estudiantes, esto incluye ID, Nombre y la nota
la opción 3 será para ver la materia en las que el profesor se encuentra asignado, este será un método que recorra el vector de corso buscando el ID del profesor y mostrará las que muestren una coincidencia
