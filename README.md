Sistema de Controle de Carnês – LOJAS OLIVEIRA

1. Apresentação

Este projeto consiste no desenvolvimento de um protótipo acadêmico de um sistema digital para auxiliar no controle de clientes, vendas parceladas e pagamentos de carnês da LOJAS OLIVEIRA, localizada em Buriti–MA.

O sistema foi desenvolvido na linguagem de programação C como parte de um Trabalho de Conclusão de Curso (TCC) do curso de Tecnologia em Análise e Desenvolvimento de Sistemas da Universidade Estadual do Maranhão (UEMA).

2. Funcionalidades

O protótipo apresenta as seguintes funcionalidades:

- Cadastro de clientes e informações das compras parceladas;
- Listagem dos clientes cadastrados;
- Busca de clientes pelo CPF;
- Registro de pagamentos de parcelas;
- Consulta da quantidade de parcelas pagas e pendentes;
- Armazenamento dos dados para consulta após o encerramento do programa.

3. Tecnologias utilizadas

- Linguagem de programação C;
- Compilador GCC;
- Visual Studio Code;
- Sistema operacional Windows;
- MSYS2 para disponibilização do ambiente GCC.

4. Como compilar e executar

Pré-requisitos

É necessário ter o compilador GCC instalado e configurado no computador.

Etapas

1. Baixe ou clone este repositório.
2. Abra a pasta do projeto no terminal.
3. Compile o arquivo-fonte com o seguinte comando:

gcc .\controle-carne.C -o .\controle-carne.exe

4. Execute o programa:

.\controle-carne.exe

5. Utilize as opções apresentadas no menu para cadastrar clientes, listar registros, pesquisar pelo CPF e registrar pagamentos.

5. Armazenamento dos dados

O programa utiliza o arquivo "clientes_v2.dat" para armazenar os dados dos clientes e permitir sua recuperação quando o sistema é iniciado novamente.

6. Limitações do protótipo

Este projeto possui finalidade acadêmica e foi desenvolvido como protótipo funcional. Não representa uma solução implantada na rotina comercial da loja. Não possui interface gráfica, emissão de recibos ou integração com outros sistemas.

7. Autor

Klebson de Castro Oliveira Santos

Universidade Estadual do Maranhão – UEMA

Curso de Tecnologia em Análise e Desenvolvimento de Sistemas

Ano: 2026
