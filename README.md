# 🏊 C Piscine — C 01

> *Módulo sobre punteros de la C Piscine de 42. ¡A apuntar bien!* 🎯

---

## 📋 Información general

| Campo | Detalle |
|---|---|
| 📦 Módulo | C 01 |
| 🔖 Versión | 6 |
| ⚙️ Compilación | `cc -Wall -Wextra -Werror` |
| 📏 Norma | `norminette -R CheckForbiddenSourceHeader` |
| 🏁 Milestone de validación | **50%** |

---

## ⚠️ Normas importantes

- ✅ Todos los archivos `.c` deben incluir el **header estándar de 42**
- ✅ El código debe cumplir la **Norma de 42**
- ✅ Las funciones **no deben terminar inesperadamente** (segfault, bus error, double free)
- ✅ Solo entregar los archivos indicados en cada ejercicio

---

## 📚 Ejercicios

### ✏️ Ejercicio 00 — `ft_ft`

| | |
|---|---|
| 📁 Directorio | `ex00/` |
| 📄 Archivo | `ft_ft.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Recibe un puntero a un `int` y le asigna el valor `42`.

```c
void ft_ft(int *nbr);
```

---

### ✏️ Ejercicio 01 — `ft_ultimate_ft`

| | |
|---|---|
| 📁 Directorio | `ex01/` |
| 📄 Archivo | `ft_ultimate_ft.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Recibe un puntero a puntero a puntero... (¡9 niveles!) a un `int` y le asigna el valor `42`.

```c
void ft_ultimate_ft(int *********nbr);
```

> 🤯 ¡Nueve asteriscos! El valor del `int` al final debe ser `42`.

---

### ✏️ Ejercicio 02 — `ft_swap`

| | |
|---|---|
| 📁 Directorio | `ex02/` |
| 📄 Archivo | `ft_swap.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Intercambia el contenido de dos enteros cuyas **direcciones** se reciben como parámetro.

```c
void ft_swap(int *a, int *b);
```

---

### ✏️ Ejercicio 03 — `ft_div_mod`

| | |
|---|---|
| 📁 Directorio | `ex03/` |
| 📄 Archivo | `ft_div_mod.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Divide `a` entre `b`. Almacena el cociente en `*div` y el resto en `*mod`.

```c
void ft_div_mod(int a, int b, int *div, int *mod);
```

---

### ✏️ Ejercicio 04 — `ft_ultimate_div_mod`

| | |
|---|---|
| 📁 Directorio | `ex04/` |
| 📄 Archivo | `ft_ultimate_div_mod.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Divide los valores apuntados por `a` y `b`. El resultado de la división se guarda en `*a` y el resto en `*b`.

```c
void ft_ultimate_div_mod(int *a, int *b);
```

---

### ✏️ Ejercicio 05 — `ft_putstr`

| | |
|---|---|
| 📁 Directorio | `ex05/` |
| 📄 Archivo | `ft_putstr.c` |
| 🔧 Funciones autorizadas | `write` |

**Objetivo:** Muestra en pantalla los caracteres de un string uno a uno. El puntero apunta al primer carácter.

```c
void ft_putstr(char *str);
```

---

### ✏️ Ejercicio 06 — `ft_strlen`

| | |
|---|---|
| 📁 Directorio | `ex06/` |
| 📄 Archivo | `ft_strlen.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Cuenta el número de caracteres de un string y devuelve ese número.

```c
int ft_strlen(char *str);
```

---

### ✏️ Ejercicio 07 — `ft_rev_int_tab`

| | |
|---|---|
| 📁 Directorio | `ex07/` |
| 📄 Archivo | `ft_rev_int_tab.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Invierte un array de `int` (el primero pasa a ser el último, etc.).

```c
void ft_rev_int_tab(int *tab, int size);
```

---

### ✏️ Ejercicio 08 — `ft_sort_int_tab`

| | |
|---|---|
| 📁 Directorio | `ex08/` |
| 📄 Archivo | `ft_sort_int_tab.c` |
| 🔧 Funciones autorizadas | Ninguna |

**Objetivo:** Ordena un array de `int` en **orden ascendente**.

```c
void ft_sort_int_tab(int *tab, int size);
```

---

## 📦 Entrega

Entrega tu proyecto en tu **repositorio Git**. Solo se evaluará el trabajo del repositorio. Verifica los nombres de los archivos antes de hacer push. 🚀
