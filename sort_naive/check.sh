mkdir -p cppcheck
cppcheck \
--enable=all \
--check-level=exhaustive \
--inconclusive \
--force \
--max-ctu-depth=4 \
--platform=unix64 \
--library=std.cfg \
--std=c11 \
--cppcheck-build-dir=cppcheck \
-j $(nproc) \
-I . \
-DNDEBUG \
--inline-suppr \
--suppress=missingIncludeSystem \
--suppress=checkersReport \
*/*.c
rm -r cppcheck
