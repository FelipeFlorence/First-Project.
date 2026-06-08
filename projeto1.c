#include <stdio.h>
#include <math.h>
#define PI 3.14159265358979323846
int main () {
int op,op2,op3,op4,op5,op6,op7,op8,op9,op10,op11,op12,op13,op14,op15;
int continuar;

do {

  printf("Bem-Vindo!\n");
  printf("Digite A Operacao Desejada de acordo com o numero a esquerda:\n");
  printf("----------------------------------\n");
  printf("(1)-Operacoes Matematicas Basicas.\n");
  printf("(2)-Funcoes Matematicas avancadas.\n");
  printf("(3)-Geometria(Calculo de Areas).\n");
  printf("(4)-Conversores de Unidades.\n");
  printf("(5)-Conversores de Velocidade.\n");
  scanf("%d", &op);
  printf("----------------------------------\n");

 if (op == 1) {
    printf("Digite a Operacao Desejada:\n");
    printf("(1)-Soma.\n");
    printf("(2)-Substracao.\n");
    printf("(3)-Multpicacao.\n");
    printf("(4)-Divisao.\n");
    scanf("%d", &op2);
  if ( op2 == 1) {
  int quant;
float numero,total; 

    printf("Quantos numeros voce quer somar?:");
    scanf("%d", &quant);

    for (int i = 1; i <= quant; i++) {
    printf("Digite o %d numero: ", i);
    scanf("%f", &numero);

    total = total + numero;
    }
    printf("O resultado da soma eh %.2f\n", total);
    
  } else if (op2 == 2) {
int quant2;
float numero2,total2;

      printf("Quantos numeros voce quer subtrair?:");
    scanf("%d", &quant2);

    printf("Digite o 1o numero: ");
    scanf("%f", &total2);

    for (int i = 2; i <= quant2; i++) {
    printf("Digite o %d numero: ", i);
    scanf("%f", &numero2);

    total2 = total2 - numero2;
    }
    printf("O resultado da subtracao eh %.2f\n", total2);
  
  } else if (op2 == 3) {
    int quant3;
    float total3,numero3;

    printf("Quantos numeros voce quer multiplicar?: ");
    scanf("%d", &quant3);

    printf("Digite o 1o numero: ");
    scanf("%f", &total3);

    for(int i = 2;i <= quant3; i++) {
    printf("Digite o %d numero: ", i);
    scanf("%f", &numero3);

    total3 = total3 * numero3;
    }
    printf("O resultado da multiplicacao eh: %.2f\n", total3);
    
  } else if (op2 == 4) {
   float n1,n2, total4;

   printf("Digite o primeiro numero: ");
   scanf("%f", &n1);

   printf("Digite o segundo numero: ");
   scanf("%f", &n2);

  total4 = n1 / n2;
  
  printf("O resultado da operacao eh: %.2f\n", total4);
  }
} 
 if (op == 2) {
   printf("Digite a Operacao Desejada:\n");
    printf("(1)-Potenciacao.\n");
    printf("(2)-Raiz Quadrada.\n");
    printf("(3)-Raiz Cubica.\n");
    printf("(4)-Raiz de sua escolha.\n");
    scanf("%d", &op3);

if (op3 == 1) { 
  float base,expo,r;
  int quantidade;

  printf("Digite quantas vezes deseja fazer a operacao: ");
  scanf("%d", &quantidade);

  for(int i=1; i <= quantidade; i++) {
  printf("\n-------Potenciacao %d de %d------\n", i, quantidade);

  printf("Digite a base: ");
  scanf("%f", &base);

  printf("Digite o expoente: ");
  scanf("%f", &expo);

  r = pow(base,expo);
  
  printf("O resultado da potenciacao eh: %.2f\n", r);
  }
} else if (op3 == 2) {
float raiz,rar;
int quantidade;
  
 printf("Digite a quantidade de vezes que quer fazer fazer a operacao: ");
 scanf("%d", &quantidade);

 for(int i =1; i <= quantidade; i++) {
 printf("\n--------Raiz quadrada %d de %d--------\n", i, quantidade);  

 printf("Digite o radicando: ");
 scanf("%f", &raiz);

 rar = sqrt(raiz);
 
 printf("Valor da raiz: %.2f\n", rar);
 }
} else if (op3 == 3) {
float raiz3, rar;
int quantidade;

printf("Digite a quantidade de vezes que quer fazer fazer a operacao: ");
scanf("%d", &quantidade);

for(int i = 1; i <=quantidade; i++) {
printf("\n-------Raiz Cubica %d de %d---------\n", i, quantidade);

printf("Digite o radicando: ");
scanf("%f", &raiz3);

rar = cbrt(raiz3);
}
printf("Valor da raiz cubica: %.2f\n", rar);
}
else if (op3 == 4) {
float raizx,raizy,rar;
int quant;

printf("Digite quantas vezes deseja fazer a operacao: ");
scanf("%d", &quant);

for(int i = 1; i < quant; i++) {
printf("\n-----Raiz %d de %d------\n", i, quant);

printf("Digite o radical: ");
scanf("%f", &raizx);

printf("Digite o radicando: ");
scanf("%f", &raizy);

if (raizx != 0) {

  rar = pow(raizx, 1.0 / raizy);

  printf("A raiz %.0f de %.2f eh: %.2f\n", raizy, raizx, rar);
} else {
  printf("Erro! O indice de Raiz nao pode ser igual a zero. Tente Novamente.");
   }
  }
 }
} 
 if (op == 3) {
  printf("\n----Digite a Operacao Desejada----\n");
  printf("-(1)Area de um Quadrado.\n");
  printf("-(2)Area de um Retangulo.\n");
  printf("-(3)Area de um Triangulo.\n");
  printf("-(4)Area de um Circulo.\n");
  printf("-(5)Area de um Trapezio.\n");
  scanf("%d", &op4);

  if (op4 == 1) {
    float lado,r;
    int quant;

    printf("Digite quantas vezes deseja fazer a operacao: ");
    scanf("%d", &quant);
    
  for(int i = 1; i <= quant; i++) {
    printf("\n------Operacao %d de %d-------\n", i, quant);
   
    printf("Digite o lado do quadrado: ");
    scanf("%f", &lado);

    r = lado * lado;

    printf("A area do quadrado eh: %.2f\n", r);
  }
} else if (op4 == 2) {
  float base,alt,r;
  int quant;

  printf("Digite quantas vezes deseja fazer a operacao: ");
  scanf("%d", &quant);

  for(int i = 1; i <= quant; i++) { 
  printf("\n-------Operacao %d de %d-------\n", i, quant);

  printf("Digite a base: ");
  scanf("%f", &base);

  printf("Digite a altura: ");
  scanf("%f", &alt);

  r = base * alt;

  printf("A area do retangulo eh %.2f\n", r);
  }
} else if (op4 == 3) {
  float base,alt,r;
  int quant;

  printf("Digite quantas vezes deseja fazer a operacao: ");
  scanf("%d", &quant);

  for(int i = 1; i <= quant; i++) { 
  printf("\n-------Operacao %d de %d-------\n", i, quant);

  printf("Digite a base: ");
  scanf("%f", &base);

  printf("Digite a altura: ");
  scanf("%f", &alt);

  r = (base * alt) / 2;

  printf("A area do Triangulo eh %.2f\n", r);
  }
} else if (op4 ==4) {
  float raio, r;
  int quant;

  printf("Digite quantas vezes deseja fazer a operacao: ");
  scanf("%d", &quant);

  for(int i = 1; i <= quant; i++) { 
  printf("\n---------Operacao %d de %d---------\n", i, quant);

  printf("Digite o raio: ");
  scanf("%f", &raio);

  r = PI* pow(raio,2);

  printf("A area do circulo eh %.2f\n", r);
  }
} else if (op4 == 5) {
  float baseM,basem,alt,r;
  int quant;

  printf("Digite quantas vezes deseja fazer a operacao: ");
  scanf("%d", &quant);

  for(int i = 1; i <= quant; i++) { 
  printf("\n--------Operacao %d de %d---------\n", i, quant);

  printf("Digite a base maior: ");
  scanf("%f", &baseM);

  printf("Digite a base menor: ");
  scanf("%f", &basem);

  printf("Digite a altura: ");
  scanf("%f", &alt);

  r = ((baseM + basem) * alt) / 2;


  printf("A area do trapezio eh %.2f\n", r);
  }
 }
} if (op == 4) {
  printf("\n--------Operacoes Disponiveis-------------\n");
  printf("-(1)Conversor de Celcius para Farenheits, ou vice-versa.\n");
  printf("-(2)Celcius ou Farenheits para Kelvin.\n");
  printf("-(3)Metricas basicas para Sistema Imperial.\n");
scanf("%d", &op5);

 if (op5 == 1) {
 printf("Digite a operacao desejada:\n");
 printf("-(1)Celcius para Farenheits.\n");
 printf("-(2)Farenheits para Celcius.\n");
scanf("%d", &op6);

 if (op6 == 1) {
  float tempC,tempF;

  printf("Digite a temperatura em Celcius: ");
  scanf("%f", &tempC);

  tempF = (tempC * 1.8) + 32;

  printf("A temperatura em Farenheits eh: %.2f F", tempF);
 } else if (op6 == 2) {
  float tempC,tempF;

  printf("Digite a temperatura em Farenheits: ");
  scanf("%f", &tempF);

  tempC = (tempF - 32) / 1.8;

  printf("A temperatura em Celcius eh: %.2f C", tempC);
 }
} else if (op5 == 2) {
  printf("Digite a operacao desejada:\n"); 
  printf("-(1)De Celcius para Kelvin.\n");
  printf("-(2)De Farenheits para Kelvin.\n");   
  scanf("%d", &op7);
      
  if (op7 == 1) {     
  float tempc,tempk;

    printf("Digite a tempertaura em Celcius:");
    scanf("%f", &tempc);

    tempk = tempc + 273.15;

    printf("A temperatura em Kelvin eh: %.2f K", tempk);
  } else if (op7 == 2) {
    float tempf,tempk;

    printf("Digite a tempertaura em Farenheits:");
    scanf("%f", &tempf);

    tempk = ((tempf - 32) * 5 / 9) + 273.15;

    printf("A temperatura em Kelvin eh: %.2f K", tempk);
  }
} else if (op5 == 3) {
  printf("Digite a operacao desejada:\n");
  printf("-(1)Centimetros para polegadas ou vice-versa.\n");
  printf("-(2)metros para pes ou vice-versa.\n");
  printf("-(3)Quilogramas para libras ou vice-versa.\n");
  printf("-(4)Quilometros para milhas ou vice-versa.\n");
  scanf("%d", &op8);

  if (op8 == 1) {
    printf("---Operacoes Disponiveis-----\n");
    printf("-(1)De Polegadas para Centimetros.\n");
    printf("-(2)De Centimetros para Polegadas.\n");
    scanf("%d", &op9);

  if (op9 == 1) {
    float cm,p;

   printf("Digite a quantidade de polegadas:");
   scanf("%f", &p);

   cm = p * 2.54;

   printf("A quantidade de polegaldas em Centimetros eh: %.2f\n cm", cm);
  } else if (op9 == 2) {
  float cm,p;

  printf("Digite a quantidade de Centimetros: ");
  scanf("%f", &cm);

  p = cm / 2.54;

  printf("A quantidade de Centimetros em Polegadas eh: %.2f\n polegadas", p);
  }
} else if (op8 == 2) {
  printf("\n-----Operacoes Disponiveis--------\n");
  printf("-(1)De Metros para Pes.\n");
  printf("-(2)De Pes para Metros.\n");
  scanf("%d", &op10);

  if (op10 == 1) {
  float m,p;

  printf("Digite a quantidade de metros: ");
  scanf("%f", &m);

  p = m * 3.28;

  printf("%.2f metros sao %.2f\n pes.", m, p);
  } else if (op10 == 2) {
    float m,p;

    printf("Digite a quantidade de pes: ");
    scanf("%f", &p);

    m = p / 3.28;

    printf("%.2f pes sao %.2f\n metros.", p, m);
  } 
} else if (op8 == 3) {
  printf("\n-----Operacoes Disponiveis-----\n");
  printf("-(1)De Quilogramas para Libras.\n");
  printf("-(2)De Libras para Quilogramas.\n");
  scanf("%d", &op11);

  if (op11 == 1) {
    float kg,l;

    printf("Digite a quantidade de massa em Kg: ");
    scanf("%f", &kg);

    l = kg * 2.20;

    printf("%.2f kg sao %.2f\n libras.", kg, l);
  } else if (op11 == 2) {
    float l,kg;

    printf("Digite a quantidade de libras: ");
    scanf("%f", &l);

    kg = l / 2.20;

    printf("%.2f libras sao %.2f\n kg", l,kg);
  }
} else if (op8 == 4) {
printf("\n-----Operacoes Disponiveis-----\n");
printf("-(1)De Quilometros para Milhas.\n");
printf("-(2)De Milhas para Quilometros.\n");
scanf("%d", &op12);

if (op12 == 1) {
float km,m;

printf("Digite a quantidade de Quilometros: ");
scanf("%f", &km);

m = km / 1.6;

printf("%.2f quilometros sao %.2f\n milhas.", km,m);

} else if (op12 == 2) {
  float km,m;

  printf("Digite a quantidade de milhas: ");
  scanf("%f", &m);

  km = m * 1.6;

  printf("%.2f milhas sao %.2f\n quilometros.", m,km);
}
}
}
} if (op == 5) {
  printf("\n--------Operacoes Disponiveis-------------\n");
  printf("-(1) Cientificas / Tecnicas.\n");
  printf("-(2) Especializadas.\n");
  scanf("%d", &op13);

  if (op13 == 1) {
  printf("Escolha a operacao desejada:\n");
  printf("-(1)Quilometros por hora (km/h) para Metros por segundo (m/s).\n");
  printf("-(2)Metros por segundo (m/s) para Quilometros por hora (km/h).\n");
  printf("-(3)Metros por segundo (m/s) para Milhas por hora (mph).\n");
  printf("-(4)Milhas por hora (mph) para Metros por segundo(m/s).\n");
  scanf("%d", &op14);
 
  if (op14 == 1) {
  float km,m;

  printf("Digite a velocidade em (km/h):");
  scanf("%f", &km);

  m = km / 3.6;

  printf("A velocidade em metros por segundo eh: %.2f m/s. \n", m);
  
  } else if (op14 == 2) {
   float km,m;

   printf("Digite a velocidade em (m/s):");
   scanf("%f", &m);

  km = m * 3.6;

  printf("A velocidade em quilometros por hora eh: %.2f km/h \n.", km);

  } else if (op14 == 3) {
    float m,mph;

    printf("Digite a velocidade em (m/s):");
   scanf("%f", &m);

  mph = m * 2.23694;

  printf("A velocidade em milhas por hora eh: %.2f\n mph.", mph);
  } else if (op14 == 4) {
   float m,mph;

    printf("Digite a velocidade em (mph):");
   scanf("%f", &mph);

  m = mph / 2.23;

  printf("A velocidade em metros por segundo eh: %.2f\n m/s.", m);
  
  }
} else if (op13 == 2) {
printf("Digite a operacao desejada:\n");
printf("-(1)De km/h para Nos (kn ou kt) - Usado em navegacao Maritima e Aerea.\n");
printf("-(2)De Nos para Km/h.\n");
printf("-(3)De Km/h para Mach (M) - A velocidade do som. Usado para Jatos, envolvendo Aerodinamica.\n");
printf("-(4)De Mach para Km/h.\n");
scanf("%d", &op15);

 if (op15 == 1) { 
  float km,nos;

  printf("Digite a velocidade em (km/h): ");
  scanf("%f", &km);

  nos = km / 1.852;

  printf("A velocidade em Nos eh: %.2f\n kn.", nos);

 } else if (op15 == 2) {
  float km,nos;

printf("Digite a velocidade em (kn): ");
scanf("%f", &nos);

km = nos * 1.852;

printf("A velocidade em Quilometros por Hora eh: %.2f\n km/h. ", km);
 
 } else if (op15 == 3) {
  float km,mach;

  printf("Digite a velocidade em (km/h): ");
  scanf("%f", &km);

  mach = km / 1225.04;

  printf("A velocidade em Mach eh: %.2f\n M.", mach);

 }else if (op15 == 4) {
  double km,mach;

  printf("Digite a velocidade em (M): ");
  scanf("%lf", &mach);

  km = mach * 1225.04;

  printf("A velocidade em Quilometros por Hora eh: %.2f km/h. \n", km);
 }
}
}
printf("\n--------------------------------\n");
 printf("Deseja realizar outra operacao?\n");
 printf("[1] Sim, continuar\n");
 printf("[2] Nao, sair\n");
 printf("Escolha: ");
 scanf("%d", &continuar);

} while (continuar == 1);

printf("\nPrograma Encerrado. Ate logo!\n");

return 0;
} 