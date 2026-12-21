#ifndef PARSER_H_
#define PARSER_H_
#include <stdbool.h>

bool parse_size(const char*, size_t*, size_t*, size_t*);

bool parse_element(const char*, size_t, int[]);

bool parse_query(const char*, size_t, size_t, size_t*, size_t*);

#endif /* PARSER_H_ */
