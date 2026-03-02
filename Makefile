CPP = main.cpp list.cpp
HPP = top.hpp node.hpp list.hpp data.hpp
other = Makefile
target = Calc

main:
	g++ -o $(target) $(CPP) $(HPP) 
clean:
	rm -rf $(target)
save:
	git add .
	git commit
	git push
reset:
	clear
	make clean 
	make
