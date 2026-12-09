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

#include "Tareas.h"
#include "Calculos.h"
#include <iostream>

Tareas::Tareas(int n) : cantidad_tareas(n) {
        tareas.reserve(cantidad_tareas);
}

void Tareas::ingresar_tareas(void) {
    for (int i = 0; i < cantidad_tareas; i++) {
        Datos_tarea tarea;
        tarea.id = i + 65; 
        std::cout << "Ingrese los datos de la tarea " << tarea.id << ": \n";       
        
        std::cout << "Tarea: "; std::getline(std::cin >> std::ws, tarea.tarea);
        std::cout << "Tiempo optimista: "; std::cin >> tarea.tiempo_optimista;
        std::cout << "Tiempo más probable: "; std::cin >> tarea.tiempo_probable;
        std::cout << "Tiempo pesimista: "; std::cin >> tarea.tiempo_pesimista;

        Calculos calculos(tarea.tiempo_optimista, tarea.tiempo_probable, tarea.tiempo_pesimista);

        tarea.tiempo_esperado = calculos.calcular_tiempo_esperado();
        tarea.varianza = calculos.calcular_varianza();

        tareas.push_back(tarea);
        std::cout << "\n";
    }
}


/*
// fase de captura de predecesores
int cantidad_predecesores;
        std::cout << "Cantidad de predecesores de la tarea" << tarea.id << ": "; std::cin >> cantidad_predecesores;

        if (cantidad_predecesores == 0) {
            tarea.predecesores = {};
        } else {
            for (int j = 0; j < cantidad_predecesores; j++) {
                std::cout << "Ingrese el predecesor " << j+1 << ": "; std::cin >> ;
            }
        }
*/

void Tareas::mostrar_tareas(void) {
    std::cout << "Tareas: \n";
    for (int i = 0; i < cantidad_tareas; i++) {

        std::cout << "id: " << tareas[i].id << "\n";
        std::cout << "Tarea: " << tareas[i].tarea << "\n";
        std::cout << "Tiempo optimista: " << tareas[i].tiempo_optimista << "\n";
        std::cout << "Tiempo más probable: " << tareas[i].tiempo_probable << "\n";
        std::cout << "Tiempo pesimista: " << tareas[i].tiempo_pesimista << "\n";
        std::cout << "Tiempo esperado: " << tareas[i].tiempo_esperado << "\n";
        std::cout << "Varianza: " << tareas[i].varianza << "\n";
        std::cout << "\n";
    }
}