#include <stdio.h> //biblioteca de comunicação com o usuário
#include <stdlib.h> //biblioteca de alocação de espaço em memória
#include <locale.h> //biblioteca de alocações de texto por região
#include <string.h> //biblioteca responsavel por cuidar das strings

int registro() //função responsavel por cadastrar os usuários no sistema
{
	//inicio da criação de variáveis/strings
	char arquivo[40];
	char cpf[40];
	char nome[40];
	char sobrenome[40];
	char cargo[40];
	//fim da criação de variáveis/strings
	
	printf("\n Digite o CPF a ser cadastrado:\n\n");//coletando informações do usuário
	scanf("%s", cpf); //%s refere as strings
	
	printf("\n Digite o nome a ser cadastrado:\n\n");//coletando informações do usuário
	scanf(" %[^\n]", nome); //%[^\n] significa "leia e guarde todos os caracteres até que encontre um ENTER "\n".  
	
	printf("\n Digite o sobrenome a ser cadastrado:\n\n");
	scanf(" %[^\n]", sobrenome);
	
	printf("\n Digite seu cargo:\n\n");
	scanf(" %[^\n]", cargo);
	
	strcpy(arquivo, cpf); //Responsavel por copiar os valores das strings
	
	FILE *file; //cria o arquivo
	file = fopen(arquivo, "w"); //Abre o arquivo para escrita (write)
	system("cls");
	
	if(file == NULL)
	{
		printf("\t Erro ao criar o arquivo!\n");
		return 1;
	}
	
	//escreve no arquivo os dados separados por vírgula, como em uma tabela
	fprintf(file, "%s,%s,%s,%s", cpf, nome, sobrenome, cargo); 
	
	fclose(file);
	system("pause");
	return 0;
	
}

int consulta()//função responsável por abrir o arquivo CPF e lê-los.
{
	setlocale(LC_ALL, "Portuguese"); //Definindo linguagem
	
	char cpf[40];//espaço para guardar o CPF digitado
	char conteudo[200];//espaço para guardar o conteudo lido do arquivo
	
	printf("\t Digite o CPF a ser consultado:");//consulta do CPF do usuario
	scanf("%s",cpf);
	
	FILE *file;
	file = fopen(cpf,"r");//abrir e LER o arquivo (read)

	if(file == NULL)
	{
		printf("\n Não foi possivel abrir o arquivo!\n\n");
		system("pause");
		system("cls");
		return 0;
	}
	
	//lê uma linha inteira do arquivo e guarda a variável conteudo.
	if (fgets(conteudo, sizeof(conteudo), file) !=NULL)
	{	
		char *token; //Quebra a string em partes com base nas vírgulas
		
		token = strtok(conteudo, ",");
		printf("\n Essas são as informações do usuário:\n\n");
		
		if (token != NULL)//vai pegando o proximo pedaço da string.
			printf("\n\t CPF: %s\n", token);
			
		token = strtok(NULL, ",");
		if (token !=NULL)//vai pegando o proximo pedaço da string.
			printf("\n\t Nome: %s\n", token);
		
		token = strtok(NULL, ",");
		if (token !=NULL)//vai pegando o proximo pedaço da string.
			printf("\n\t Sobrenome: %s\n", token);
			
		token = strtok(NULL, ",");
		if (token !=NULL)//vai pegando o proximo pedaço da string.
			printf("\n\t Cargo: %s\n", token);
			
		printf("\n");	
	}
	
	fclose(file);//fechar arquivo
	system("pause");
	system("cls");
	return 0;
	
	
}


int deletar()
{
	char cpf[40];//espaço para guardar o CPF digitado.
	
	printf("\n Digite o CPF a ser deletado:\n\n");
	scanf("%s", cpf);
	
	remove(cpf);//apaga o arquivo com base no CPF digitado, independente dele existir ou não
	
	FILE *file; 
	file = fopen(cpf, "r");//abre e LÊ o arquivo (READ).
		printf("\n Deletado com sucesso!\n\n");
		system("pause");
		system("cls");//limpa a tela
	
	if(file==NULL)
	{
		printf("\n");
		printf("\t Esse CPF não existe!\n\n");
		system("pause");
	}
	system("cls");
}

int main()
	{
	int opcao = 0;
	int laco = 1;
	char senhadigitada[10]="a";
	
	printf(" ### Cartório da EBAC ###\n\n");
	printf("Login de administrador!\n\nDigite a sua senha:");
	scanf("%s",senhadigitada);
	system("cls");
	
	if(strcmp(senhadigitada, "admin")==0)
	{
		for(laco=1;laco=1;)
		{
		
			setlocale(LC_ALL, "Portuguese"); //Definindo linguagem
	
			printf(" ### Cartório da EBAC ###\n\n"); //Início do menu
			printf("Escolha a opção desejada do menu:\n\n");
			printf("\t1 - Registrar nomes\n");
			printf("\t2 - Consultar nomes\n");
			printf("\t3 - Deletar nomes\n"); 
			printf("\t4 - Sair do menu\n\n");
			printf("Opção:"); //Fim do menu
	
			scanf("%d", &opcao); //Armazenamento da escolha de usuário
	
			system("cls");//responsavel por limpar a tela
	
			switch(opcao) //inicio da seleção
			{
				//opções numeradas de 1 à 3.
				case 1:
				registro();//chamada de funções
				break;
		
				case 2:
				consulta();
				break;
		
				case 3:
				deletar();
				break;
		
				case 4: 
				printf("obrigado por utilizar o sistema!");
				return 0;
		
				default:
				printf("Opção indisponível!\n\n");
				system("pause");
				break;
				system("cls");
			} //fim da seleção
		
		}
	
	}
	else
	
		printf("Senha incorreta!\n");
		
}
