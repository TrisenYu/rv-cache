# SPDX-LICENSE-IDENTIFIER: GPL2.0
#
# (C) All rights reserved. Author: <kisfg@hotmail.com> in 2026
# Created at 2026/12/30 星期三 19:09:59
# Last modified at 2026/12/30 星期三 19:12:11

phony = help
help:
	@echo "clean will remove genereated binary"
	@echo "build "

build:
	@echo "todo"

clean:
	@rm -rf build/
phony += clean

.PHONY: $(phony)
