# Nome do compilador
CXX = g++

# Flags de compilação
CXXFLAGS = -std=c++17 -Wall -Wextra -g -I$(INC_DIR)

# Diretórios
SRC_DIR = src
INC_DIR = include
BIN_DIR = bin

# Nome do executável
TARGET = $(BIN_DIR)/app

# Arquivos-fonte
SOURCES = $(wildcard $(SRC_DIR)/*.cpp)

# Arquivos-objeto gerados
OBJECTS = $(SOURCES:$(SRC_DIR)/%.cpp=$(SRC_DIR)/%.o)

# Regra principal (default): compilar o executável
all: $(TARGET)
	@echo "Build completo!"

# Compilar o executável
$(TARGET): $(OBJECTS)
	@mkdir -p $(BIN_DIR)           # Cria o diretório bin se não existir
	$(CXX) $(CXXFLAGS) $^ -o $@    # Compila e vincula todos os objetos para gerar o executável
	@echo "Compilação concluída: $(TARGET)"

# Compilar os arquivos .cpp para .o
$(SRC_DIR)/%.o: $(SRC_DIR)/%.cpp
	@mkdir -p $(BIN_DIR)           # Cria o diretório bin se não existir
	$(CXX) $(CXXFLAGS) -c $< -o $@ # Compila cada arquivo .cpp para .o

# Limpar arquivos compilados
clean:
	rm -rf $(BIN_DIR)               # Remove o diretório bin
	rm -f $(SRC_DIR)/*.o            # Remove os arquivos objeto
	@echo "Limpeza concluída."

# Regra de depuração
debug: CXXFLAGS += -DDEBUG -Og
debug: all
	@echo "Compilação para Debug concluída."

# Executar o programa
run: all
	$(TARGET)

# Verificar se há atualizações no código
.PHONY: all clean debug run