#include <stdio.h>

int potencia(int x, int y){
    int xa = 1;

    while(y > 0){
        xa = xa * x;
        y -= 1;
    }

    return xa;
}

float soma(float x, float y){
    float soma = x + y;

    return soma;
}

float sub(float x, float y){
    float sub = x - y;

    return sub;
}

float multiplicacao(float x, float y){
    float mult = x * y;

    return mult;
}

float div(float x, float y){
    float div = x / y;

    return div;
}

int raiz2(int x){
    int raiz = -1;
    int qx = x;

    while(qx > 0){
        if(qx * qx == x){
            raiz = qx;
        }
        qx -= 1;
    }

    return raiz;
}

int raiz3(int x){
    int raiz = -1;
    int qx = x;

    while(qx > 0){
        if(qx * qx * qx == x){
            raiz = qx;
        }
        qx -= 1;
    }

    return raiz;
}

void menu(){
    printf("\n############################\n");
    printf("      MENU CALCULADORA\n");
    printf("############################\n");
    printf("                           \n");
    printf("#1- Historico\n");
    printf("#2- Realizar uma operacao\n");
    printf("#3- Sair\n");
    printf("                           \n");
    printf("############################\n");
}

void menu_op(){
    printf("\n############################\n");
    printf("      OPERACOES\n");
    printf("############################\n");
    printf("                           \n");
    printf("   Escolha a operacao desejada\n");
    printf("                           \n");
    printf("#1- Soma\n");
    printf("#2- Subtracao\n");
    printf("#3- Multiplicacao\n");
    printf("#4- Divisao\n");
    printf("#5- Exponenciacao\n");
    printf("#6- Raiz quadrada\n");
    printf("#7- Raiz cubica\n");
    printf("#8- Retornar ao menu\n");
    printf("                           \n");
    printf("############################\n");
}

int main(){
    int num;
    int op;
    float x, y, resultado;
    int xi, yi;
    int resultado_int;

    char historico[100][100];
    int qtd_historico = 0;
    int i;

    do{
        menu();
        printf("Escolha uma opcao: ");
        scanf("%d", &num);

        if(num == 1){
            printf("\n######## HISTORICO ########\n");

            if(qtd_historico == 0){
                printf("Nenhuma operacao realizada ainda.\n");
            }else{
                for(i = 0; i < qtd_historico; i++){
                    printf("%d- %s\n", i + 1, historico[i]);
                }
            }
        }

        else if(num == 2){
            do{
                menu_op();
                printf("Escolha uma operacao: ");
                scanf("%d", &op);

                if(op == 1){
                    printf("Digite o primeiro numero: ");
                    scanf("%f", &x);
                    printf("Digite o segundo numero: ");
                    scanf("%f", &y);

                    resultado = soma(x, y);
                    printf("Resultado: %.2f\n", resultado);

                    if(qtd_historico < 100){
                        sprintf(historico[qtd_historico], "%.2f + %.2f = %.2f", x, y, resultado);
                        qtd_historico += 1;
                    }
                }

                else if(op == 2){
                    printf("Digite o primeiro numero: ");
                    scanf("%f", &x);
                    printf("Digite o segundo numero: ");
                    scanf("%f", &y);

                    resultado = sub(x, y);
                    printf("Resultado: %.2f\n", resultado);

                    if(qtd_historico < 100){
                        sprintf(historico[qtd_historico], "%.2f - %.2f = %.2f", x, y, resultado);
                        qtd_historico += 1;
                    }
                }

                else if(op == 3){
                    printf("Digite o primeiro numero: ");
                    scanf("%f", &x);
                    printf("Digite o segundo numero: ");
                    scanf("%f", &y);

                    resultado = multiplicacao(x, y);
                    printf("Resultado: %.2f\n", resultado);

                    if(qtd_historico < 100){
                        sprintf(historico[qtd_historico], "%.2f * %.2f = %.2f", x, y, resultado);
                        qtd_historico += 1;
                    }
                }

                else if(op == 4){
                    printf("Digite o primeiro numero: ");
                    scanf("%f", &x);
                    printf("Digite o segundo numero: ");
                    scanf("%f", &y);

                    if(y == 0){
                        printf("Erro: divisao por zero nao e permitida.\n");
                    }else{
                        resultado = div(x, y);
                        printf("Resultado: %.2f\n", resultado);

                        if(qtd_historico < 100){
                            sprintf(historico[qtd_historico], "%.2f / %.2f = %.2f", x, y, resultado);
                            qtd_historico += 1;
                        }
                    }
                }

                else if(op == 5){
                    printf("Digite a base: ");
                    scanf("%d", &xi);
                    printf("Digite o expoente: ");
                    scanf("%d", &yi);

                    if(yi < 0){
                        printf("Esse codigo nao calcula expoente negativo.\n");
                    }else{
                        resultado_int = potencia(xi, yi);
                        printf("Resultado: %d\n", resultado_int);

                        if(qtd_historico < 100){
                            sprintf(historico[qtd_historico], "%d ^ %d = %d", xi, yi, resultado_int);
                            qtd_historico += 1;
                        }
                    }
                }

                else if(op == 6){
                    printf("Digite um numero inteiro: ");
                    scanf("%d", &xi);

                    if(xi < 0){
                        printf("Nao existe raiz quadrada inteira real de numero negativo.\n");
                    }else{
                        resultado_int = raiz2(xi);

                        if(resultado_int == -1){
                            printf("Esse numero nao possui raiz quadrada inteira exata.\n");
                        }else{
                            printf("Resultado: %d\n", resultado_int);

                            if(qtd_historico < 100){
                                sprintf(historico[qtd_historico], "raiz2(%d) = %d", xi, resultado_int);
                                qtd_historico += 1;
                            }
                        }
                    }
                }

                else if(op == 7){
                    printf("Digite um numero inteiro: ");
                    scanf("%d", &xi);

                    if(xi < 0){
                        printf("Esse codigo nao calcula raiz cubica inteira de numero negativo.\n");
                    }else{
                        resultado_int = raiz3(xi);

                        if(resultado_int == -1){
                            printf("Esse numero nao possui raiz cubica inteira exata.\n");
                        }else{
                            printf("Resultado: %d\n", resultado_int);

                            if(qtd_historico < 100){
                                sprintf(historico[qtd_historico], "raiz3(%d) = %d", xi, resultado_int);
                                qtd_historico += 1;
                            }
                        }
                    }
                }

                else if(op == 8){
                    printf("Retornando ao menu...\n");
                }

                else{
                    printf("Opcao invalida.\n");
                }

            }while(op != 8);
        }

        else if(num == 3){
            printf("Encerrando calculadora...\n");
        }

        else{
            printf("Opcao invalida.\n");
        }

    }while(num != 3);

    return 0;
}
