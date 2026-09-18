hello_world.html: hello_world.ipynb
	jupyter-nbconvert hello_world.ipynb --inplace
	jupyter-nbconvert hello_world.ipynb --to html

clean:
	jupyter-nbconvert hello_world.ipynb --clear-output
	rm a.out *.o hello src/a.out
