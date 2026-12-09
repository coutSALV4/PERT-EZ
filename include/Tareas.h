/*
 * Copyright (C) 2026  Jesus Salvador Medina Villa
 *
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.

 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.

 * You should have received a copy of the GNU General Public License
 * along with this program.  If not, see <https://www.gnu.org/licenses/>.
 */

#ifndef TAREAS_H
#define TAREAS_H

#include <string>
#include <vector>

struct Datos_tarea {
    char id;
    std::string tarea;
    std::vector<Datos_tarea*> predecesores;
    double tiempo_optimista;
    double tiempo_probable;
    double tiempo_pesimista;
    double tiempo_esperado;
    double varianza;

};

class Tareas {
    private:
        int cantidad_tareas;
        std::vector<Datos_tarea> tareas = {};

    public:
        Tareas(int n);

        void ingresar_tareas(void);
        void mostrar_tareas(void);
};

#endif