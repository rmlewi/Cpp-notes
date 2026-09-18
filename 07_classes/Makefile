all: classes_I.html classes_II.html

classes_I.html: classes_I.ipynb
	jupyter-nbconvert classes_I.ipynb --inplace
	jupyter-nbconvert classes_I.ipynb --to html

classes_II.html: classes_II.ipynb
	jupyter-nbconvert classes_II.ipynb --inplace
	jupyter-nbconvert classes_II.ipynb --to html

clean:
	jupyter-nbconvert classes_I.ipynb --clear-output
	jupyter-nbconvert classes_II.ipynb --clear-output
