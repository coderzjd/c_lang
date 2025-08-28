a.md : a.txt
	cat a.txt > a.md
# 模式匹配规则：
# 当make执行a.md : a.txt时，发现没有a.txt文件，
# 匹配到模式规则 %.txt: 于是make自动根据模式规则先创建a.txt文件，再执行a.md : a.txt规则
%.txt:
	echo 啊 > $@
clean:
	rm a.*