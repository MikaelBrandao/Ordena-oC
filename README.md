SortLab — Comparação de Algoritmos de Ordenação
Projeto acadêmico desenvolvido no curso de Sistemas de Informação — 6º período, Faculdade Multivix, por:

Guilherme Telles
Mikael Brandão
Matheus Fernandes
Sobre o projeto

O SortLab apresenta uma comparação prática entre três algoritmos clássicos de ordenação:
Selection Sort
Insertion Sort
Bubble Sort

O trabalho observa os tempos de execução dos algoritmos em vetores de inteiros com diferentes tamanhos e organizações iniciais. A proposta é permitir a visualização do funcionamento de cada método e comparar os resultados obtidos nos experimentos.

O programa em C permite trabalhar com cinco tamanhos de vetor:
100 elementos
1.000 elementos
10.000 elementos
100.000 elementos
1.000.000 elementos

Cada tamanho é testado em três condições:
Aleatório
Crescente
Decrescente
Os três algoritmos recebem a mesma configuração de entrada em cada cenário. Os tempos são medidos em milissegundos com a função clock().

Site de apresentação
O site reúne a contextualização do trabalho, explicações resumidas sobre os algoritmos, a configuração do computador utilizado e os resultados experimentais.

Recursos do site
Corrida animada com três visualizações em barras, uma para cada algoritmo.
Animação passo a passo das comparações e trocas.
Controle de velocidade e opção para reiniciar a demonstração.
Tabela com os 45 resultados experimentais.
Gráfico de barras agrupadas para comparar os tempos.
Destaque automático do algoritmo mais rápido em cada cenário, preservando empates.
Exportação dos resultados em CSV.
Opção de imprimir ou salvar a página em PDF.
Observação: a corrida animada é uma demonstração didática com um vetor ilustrativo. Ela não representa os tempos reais medidos no programa em C. Os resultados experimentais são apresentados na tabela e no gráfico.

Tecnologias e ferramentas utilizadas
Implementação dos algoritmos
Linguagem C — implementação dos algoritmos de ordenação e execução dos testes.
clock() — medição do tempo de execução dos algoritmos.
O código-fonte da implementação em C está disponível no repositório:

Ordena-oC — GitHub

Site SortLab
HTML5 — estrutura e conteúdo das páginas.
CSS3 — aparência visual, organização dos elementos e responsividade.
JavaScript — animações, atualização do gráfico, cálculo dos destaques, tabelas e exportação CSV.
Visual Studio Code (VS Code) — ambiente utilizado para edição e desenvolvimento.
Vercel — plataforma de hospedagem do site.
O site é estático e não utiliza banco de dados ou servidor próprio. Os resultados estão incorporados aos arquivos do projeto, portanto todos os visitantes visualizam os mesmos dados. Os visitantes podem interagir com as demonstrações e os filtros, mas não editar os resultados publicados.

Configuração do computador utilizado nos testes
Processador: Intel Core i5-10400F
Placa de vídeo: NVIDIA GeForce RTX 3060
Memória RAM: 16 GB
Sistema operacional: Windows 11
Estrutura dos arquivos do site
SortLab/
├── index.html   # Estrutura e conteúdo do site
├── style.css    # Estilos visuais e responsividade
├── app.js       # Animações, resultados, gráfico e exportação CSV
└── README.md    # Documentação do projeto
Como executar localmente
Como o site utiliza apenas arquivos estáticos, não é necessário instalar dependências.

Baixe ou clone este repositório.
Abra a pasta do projeto.
Abra o arquivo index.html em um navegador.
Para uma experiência de desenvolvimento, também é possível abrir a pasta no Visual Studio Code e utilizar uma extensão de servidor local, como o Live Server.

Publicação na Vercel
Envie os arquivos do site para um repositório no GitHub.
Acesse a Vercel e importe o repositório.
Selecione Other como Framework Preset.
Deixe o campo Build Command vazio.
Defina Output Directory como ..
Realize o deploy.
Como o projeto é estático, não é necessário configurar uma etapa de build.

Integrantes
Guilherme Telles
Mikael Brandão
Matheus Fernandes
Curso: Sistemas de Informação — 6º período
Instituição: Faculdade Multivix

Você atingiu seu limite de análise de dados. Faça upgrade para ChatGPT Plus ou tente novamente amanhã após 14:48.




