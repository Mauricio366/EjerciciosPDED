#include <iostream>


//Este es el segundo de la lista
using namespace std;




const int MaxStudents = 100;
const int MaxSubject = 100;


void AverageStudent(float Grades[][MaxSubject], int M, int N) {
   cout << "=== Student Average ===" << endl;
   for (int i = 0; i < M; i++) {
       float Sum = 0;
       for (int j = 0; j < N; j++) {
           Sum += Grades[i][j];
       }
       cout << "Student " << i + 1 << ": " << (Sum / N) << endl;
   }
}


void AverageGrades(float Grades[][MaxSubject], int M, int N) {
   cout << " === Grade Point Average (GPA) ===" << endl;
   for (int j = 0; j < N; j++) {
       float Sum = 0;
       for (int i = 0; i < M; i++) {
           Sum += Grades[i][j];
       }
       cout << "Grade " << j + 1 << ": " << (Sum / M) << endl;
   }
}


int main() {
   int M, N;
   float Grades[MaxStudents][MaxSubject];


   cout << "Enter the amount of students: ";
   cin >> M;
   cout << "Enter the amount of grades: ";
   cin >> N;


   if (M > MaxStudents || N > MaxSubject) {
       cout << "The amount is bigger than what we can accept."<<endl;;
       return 0;
   }


   cout << "=== Notes entry ===" << endl;
   for (int i = 0; i < M; i++) {
       cout << "Student " << i + 1 << endl;
       for (int j = 0; j < N; j++) {
           cout << "  Note in grade " << j + 1 << ": ";
           cin >> Grades[i][j];
       }
   }


   AverageStudent(Grades, M, N);
   AverageGrades(Grades, M, N);


   return 0;
}


/*Igual que en el anterior, solo la aclaracion de que no tenia la certezza de que el main deba ir limpio totalmente
y que el codigo esta ingles porque asi nos fue recomendado, en caso de que alguno requiera explicacion puedo hacerlo perfectamente.*/
