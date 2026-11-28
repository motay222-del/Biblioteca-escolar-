# Biblioteca escolar

Programa en C++ que utiliza la programación orientada a objetos para registrar libros de una biblioteca escolar. La clase `Libro` almacena el título, el autor y el estado de disponibilidad de cada ejemplar.

**Estudiante:** Johan Mota  
**Matrícula:** 2024-3567  
**Asignatura:** Lógica de Programación  
**Docente:** Gamalier Reyes

## Descripción del problema

La biblioteca necesita registrar sus libros y conocer si están disponibles. Para cada libro se guarda el título, el autor y su disponibilidad. El programa crea dos libros, muestra sus datos y prueba el proceso de préstamo.

## Entradas

- Título del libro.
- Autor del libro.

Los dos libros de prueba se inicializan directamente en el constructor desde `main()`.

## Procesamiento

1. Se declara la clase `Libro` con atributos privados: `titulo`, `autor` y `disponible`.
2. El constructor recibe el título y el autor, e inicia la disponibilidad en `true`.
3. El método `prestar()` verifica si el libro está disponible. Si lo está, cambia su estado a no disponible; si no, informa que no puede prestarse.
4. El método `mostrarInfo()` presenta el título, el autor y el estado actual.
5. En `main()` se crean dos objetos y se prueban sus métodos.

## Salidas

- Información de cada libro.
- Mensaje de confirmación cuando se presta un libro.
- Mensaje cuando se intenta prestar un libro que ya no está disponible.
- Estado final de los dos libros.

## Estructura del programa

- `class Libro`: define la estructura y el comportamiento de cada libro.
- `private`: protege los atributos para que se administren mediante los métodos de la clase.
- `Libro(string t, string a)`: constructor que inicializa el título, el autor y la disponibilidad.
- `prestar()`: realiza el préstamo cuando es posible.
- `mostrarInfo()`: muestra los datos del libro.
- `main()`: crea dos objetos y prueba los métodos solicitados.

## Cómo compilar y ejecutar

Se necesita un compilador de C++ como `g++`.

```bash
g++ main.cpp -o biblioteca
./biblioteca
```

En Windows, después de compilar, ejecuta `biblioteca.exe`.

## Ejemplo de ejecución

La siguiente captura muestra una ejecución de prueba del programa:

![Captura de ejecución](captura_ejecucion.png)
