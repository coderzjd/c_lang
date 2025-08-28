# 目标文件: 依赖文件1 依赖文件2
# 以Tab开头的是命令
m.txt: a.txt b.txt
	cat a.txt b.txt > m.txt
clean:
	rm m.txt
# make执行时，默认执行第一条规则 
# 直接输入make 也可以输入规则名称 make m.txt
# make clean 删除 m.txt