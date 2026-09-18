HTML = floating_point.html integers.html \
       storage_classes.html arithmetic.html \
       type_conversion.html

all: $(HTML)

%.html: %.ipynb
	jupyter-nbconvert $< --inplace
	jupyter-nbconvert $< --to html

clean:
	jupyter-nbconvert integers.ipynb --clear-output
	jupyter-nbconvert floating_point.ipynb --clear-output
	jupyter-nbconvert type_conversion.ipynb --clear-output
	jupyter-nbconvert arithmetic.ipynb --clear-output
