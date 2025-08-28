m.txt: a.txt b.txt
# 变量 $@ 表示target
# 变量 $< 表示第一个依赖项
# 变量 $^ 表示所有依赖项
	@echo '$$@ = $@'
	@echo '$$< = $<'
	@echo '$$^ = $^' 
	cat a.txt b.txt > m.txt
clean:
	rm m.txt