#include "_type.h"

#define fmt printf("---------\n")

void runner();
static inline void printer(char *name, _u8 (*fp)(_u8), const char *pdata_test);
static inline struct test_case_params *get_next_tc();


struct test_case_params {
    _u8 *name;
    _u8 (*fp)(_u8);
    _u8 *suite_data;
};

struct test_case_params params[] = {
    { "is_digit", _is_digit, "0123456789-=!@#}|" },
    { "is_space", _is_space,  "1234 |!@#$" },
    { "to_lower", _to_lower, "ABCDEF|123!@456GWEL" },
    { "to_upper", _to_upper, "abcdef!|123456oiy" }
};
