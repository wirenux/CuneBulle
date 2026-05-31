all: build

run: build
	./build/main

build:
	@echo "Building the project..."
	@mkdir -p build
	@gcc -o build/main src/*.c

clean:
	rm -rf build/
