basic: splithash.c
	gcc splithash.c -o splitHash

test: basic
	./splitHash -l 100 -s 7 hashthis

clean: splitHash
	rm splitHash