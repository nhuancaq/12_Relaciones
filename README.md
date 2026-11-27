<div align="center">

  <img src="https://raw.githubusercontent.com/isocpp/logos/master/cpp_logo.png" alt="C++ Logo" width="90" />

  <h1>🔗 Relaciones entre Clases en C++ (POO)</h1>

  <p>
    <img src="https://img.shields.io/badge/Lenguaje-C%2B%2B-00599C?style=for-the-badge&logo=c%2B%2B&logoColor=white" alt="C++" />
    <img src="https://img.shields.io/badge/Paradigma-POO-blueviolet?style=for-the-badge" alt="POO" />
    <img src="https://img.shields.io/badge/Repositorio-12__Relaciones-informational?style=for-the-badge" alt="12_Relaciones" />
  </p>

  <p>
    Modelado y resolución de ejercicios sobre <strong>asociación</strong>, <strong>agregación</strong>, <strong>composición</strong> y <strong>dependencia</strong> entre clases en Programación Orientada a Objetos.
  </p>

</div>

---

## 📖 Descripción Conceptual

En Programación Orientada a Objetos, las clases rara vez trabajan aisladas: colaboran mediante distintas formas de acoplamiento y tiempo de vida compartido. Distinguir entre **asociación**, **agregación**, **composición** y **dependencia** ayuda a diseñar estructuras más claras, mantenibles y libres de fugas de memoria.

### 📊 Diagrama UML de Relaciones entre Clases

```mermaid
classDiagram
    class Universidad {
        +string nombre
    }
    class Facultad {
        +string nombre
    }
    class Laboratorio {
        +string codigo
    }
    class Equipo {
        +string serie
    }
    class Reporte {
        +generar(Laboratorio)
    }

    Universidad *-- Facultad : Composición (ciclo de vida ligado)
    Facultad o-- Laboratorio : Agregación (referencia / puntero)
    Laboratorio --> Equipo : Asociación (usa / conecta)
    Reporte ..> Laboratorio : Dependencia (parámetro / uso temporal)