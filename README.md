# Tarea 3 - Análisis de algoritmos

En este proyecto se utilizo el lenguaje de programacion C asi mismo comparo los tiempos de varios algoritmos de ordenamiento. Todo se corre desde `main.c`; los otros archivos tienen las funciones de cada algoritmo.

Para correrlo en Linux hay que tener GCC y abrir una terminal en la carpeta del proyecto:

```bash
gcc -std=c11 -O2 *.c -o Tarea3_Analisis
./Tarea3_Analisis
```

En macOS se puede usar Clang. Si no está instalado, primero hay que correr esto en la Terminal y completar la instalación:

```bash
xcode-select --install
```

Después, desde la carpeta del proyecto:

```bash
clang -std=c11 -O2 *.c -o Tarea3_Analisis
./Tarea3_Analisis
```

En Windows, una forma de correrlo sin cambiar el código es con WSL y Ubuntu, porque el programa usa `clock_gettime` para medir los tiempos. Primero se abre PowerShell como administrador y se ejecuta:

```powershell
wsl --install -d Ubuntu
```

Si pide reiniciar, hay que hacerlo. Luego se abre Ubuntu y se completa la creación del usuario. Ahí se instala GCC:

```bash
sudo apt update
sudo apt install build-essential
```

Desde esa misma terminal de Ubuntu se entra a la carpeta del proyecto. Por ejemplo, si está en `C:\Users\TuUsuario\Downloads\Tarea3_Analisis`:

```bash
cd /mnt/c/Users/TuUsuario/Downloads/Tarea3_Analisis
gcc -std=c11 -O2 *.c -o Tarea3_Analisis
./Tarea3_Analisis
```

Hay que cambiar la ruta del ejemplo por la ubicación donde se guardó el proyecto.

También se puede abrir la carpeta en CLion, esperar a que cargue CMake y darle a Run en `Tarea3_Analisis`. El proyecto pide CMake 4.3 o superior.

Al ejecutarlo se hacen 10 pruebas con Merge Sort, Heap Sort y Quick Sort. En la terminal salen los tiempos de cada prueba y el promedio al final. No hay que ingresar datos.

Ojo: en `data.h`, `TAMANO_ARREGLO_ALEATORIO` está en 500000000, así que tarda bastante y ocupa varios GB de RAM. Para probar rápido se puede bajar a 10000 y volver a compilar. Las repeticiones se cambian en `CANTIDAD_EJECUCIONES`, en `main.c`.

Bubble Sort, Insertion Sort y Selection Sort también están implementados, pero no se ejecutan con la configuración actual del `main.c`.
