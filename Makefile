all: 
	cd obj && g++ -c -fPIC ../src/*.cpp -I../include 
	g++ obj/*.o -fPIC -shared -o target/libBigInt.so
test: 
	cd obj && g++ -c ../src/test.cpp -I../include 
	g++ obj/test.o -Ltarget -lBigInt -o target/test
