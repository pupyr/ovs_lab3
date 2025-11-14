all:
	rm -f dump
	rm -rf obj_dir
	rm -f *.vcd
	python3 reader.py program
	verilator --cc --main --build --exe --timing --trace -CFLAGS "-std=c++20" our.sv
	./obj_dir/Vour
	
two_lay:
	rm -f dump
	rm -rf obj_dir
	rm -f *.vcd
	python3 reader.py program2
	verilator +define+TWO_LAY --cc --main --build --exe --timing --trace -CFLAGS "-std=c++20" our.sv
	./obj_dir/Vour