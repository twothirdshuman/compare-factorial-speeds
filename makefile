.PHONY: all build run clean

clean:
	$(MAKE) -C new clean
	$(MAKE) -C old clean

all: build

build:
	$(MAKE) -C new
	$(MAKE) -C old

run: build
	python3 time.py