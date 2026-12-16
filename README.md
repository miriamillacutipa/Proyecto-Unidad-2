# Sistema de inventario y ventas de artículos de tecnología (TechStore UNJBG)

Aplicación de consola desarrollada en C++ aplicando Programación Orientada a Objetos (clases abstractas, herencia, polimorfismo, composición, sobrecarga de operadores) y persistencia en archivos de texto para la gestión de inventario, ventas y alertas de stock crítico.

## Información Académica
- **Universidad:** Universidad Nacional Jorge Basadre Grohmann (UNJBG)
- **Facultad:** Facultad de Ingeniería — Escuela Profesional de Ingeniería en Informática y Sistemas (ESIS)
- **Asignatura:** Programación Avanzada (Ciclo II — Semestre 2026-II)
- **Docente:** Dr. Hugo Manuel Barraza Vizcarra

## Integrantes del equipo
* **Integrante 1:** Miriam Aydde Illacutipa Choque – [@miriamillacutipa](https://github.com/miriamillacutipa)
* **Integrante 2:** Brus Emerson Layme Quispe – [@blaymeq-oss](https://github.com/blaymeq-oss)
* **Integrante 3:** Jennifer Elia Viza Quispe – [@jvizaq-eng](https://github.com/jvizaq-eng)

## Enlace al informe colaborativo
* [Informe Final en Google Docs](https://docs.google.com/document/d/1-bq7_Ve5iwgWLuOji4Ox7Lia3thim2KVymYG5Bl2Cwk/edit?usp=sharing)

## Problema abordado y solución implementada
Las tiendas minoristas de equipos tecnológicos que administran su almacén mediante hojas de cálculo sueltas o registros manuales suelen enfrentar desajustes entre el stock físico y el registrado, duplicidad de códigos de artículo, errores en el cálculo diferenciado de precios finales o garantías según el tipo de equipo, y demoras para detectar productos próximos a agotarse.

Para resolver esta problemática, se implementó **TechStore**, un sistema modular en C++11 que centraliza el catálogo mediante una jerarquía polimórfica de tres categorías (`LaptopOEquipo`, `SmartphoneOTablet` y `AccesorioOPeriferico`), valida códigos únicos, automatiza el cálculo de precios finales y garantías, emite alertas tempranas de stock crítico, genera boletas con desglose de IGV y respalda toda la información en archivos `.txt`.

## Requisitos de compilación y ejecución
* Compilador C++ compatible con estándar C++11 o superior (`g++` / MinGW).
* Compatible con Windows, Linux y macOS (emplea únicamente bibliotecas estándar de C++).

## Instrucciones para compilar y ejecutar
Desde la carpeta raíz del repositorio, ejecutar en terminal:
```bash
cd src
g++ -std=c++11 main.cpp TiendaTech.cpp Boleta.cpp -o TechStore
./TechStore
```

## Principales Funcionalidades
1. **Registro de productos** por categoría (`LaptopOEquipo`, `SmartphoneOTablet`, `AccesorioOPeriferico`) bloqueando códigos repetidos mediante sobrecarga del operador `==`.
2. **Consulta y listado general** con cálculo polimórfico de precio final, meses de garantía y especificaciones técnicas.
3. **Alertas de stock crítico** cuando el stock actual iguala o cae por debajo del mínimo permitido (`stock <= stockMinimo`).
4. **Reposición de stock y ventas** (mediante sobrecarga del operador `+`) con persistencia inmediata en `data/datos_iniciales.txt`.
5. **Emisión de boletas de venta** con datos del cliente (nombre y DNI), subtotal, IGV (18 %) y total exportado en `reportes/boleta.txt`.
6. **Búsqueda por código y ordenamiento** de menor a mayor precio base mediante sobrecarga del operador `<`.
7. **Exportación de reporte general** del inventario en `reportes/reporte_inventario.txt`.

## Casos de Prueba
- **Caso 1 — Validación de duplicados:** Intentar registrar un producto con código `TEC-01` existente -> El sistema rechaza el registro utilizando `operator==` y notifica el conflicto.
- **Caso 2 — Polimorfismo en precios y garantías:** Listar `TEC-01` (Laptop), `TEC-03` (Mouse inalámbrico) y `TEC-06` (Teclado cableado) -> Cada subclase aplica su propia fórmula de recargo/ajuste y plazo de garantía.
- **Caso 3 — Venta y generación de boleta:** Registrar una venta válida ingresando código, cantidad, nombre completo y DNI del cliente -> Descuenta el stock, actualiza `data/datos_iniciales.txt`, muestra el comprobante en consola y lo guarda en `reportes/boleta.txt`.
- **Caso 4 — Alerta de stock crítico y persistencia:** Reducir las unidades de un artículo hasta `stock <= stockMinimo`, cerrar el programa y volver a ejecutarlo -> Los cambios persisten al recargar el archivo `.txt` y se muestra `[ALERTA STOCK CRITICO]`.
