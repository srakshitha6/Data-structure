exe:stud_main.o stud_add.o stud_show.o stud_save.o stud_deleteall.o stud_reverse.o stud_sort.o stud_mod.o stud_del.o
	cc stud_main.o stud_add.o stud_show.o stud_save.o stud_deleteall.o stud_reverse.o stud_sort.o stud_mod.o stud_del.o -o student
stud_main.o:stud_main.c student.h
	cc -c stud_main.c
stud_add.o:stud_add.c student.h
	cc -c stud_add.c
stud_show.o:stud_show.c student.h
	cc -c stud_show.c
stud_save.o:stud_save.c student.h
	cc -c stud_save.c
stud_deleteall.o:stud_deleteall.c student.h
	cc -c stud_deleteall.c
stud_reverse.o:stud_reverse.c student.h
	cc -c stud_reverse.c
stud_sort.o:stud_sort.c student.h
	cc -c stud_sort.c
stud_mod.o:stud_mod.c student.h
	cc -c stud_mod.c
stud_del.o:stud_del.c student.h
	cc -c stud_del.c
clear:
	@echo "cleaning up"
	@rm -rv *.o
