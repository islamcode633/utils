#include "_type.h"

#define fmt printf("---------\n")

void runner();
static inline void printer(char *name, u8 (*fp)(u8), const char *pdata_test);
static inline struct test_case_params *get_next_tc();


struct test_case_params {
    u8 *name;
    u8 (*fp)(u8);
    u8 *suite_data;
};

struct test_case_params params[] = {
    { "is_digit", is_digit, "0123456789-=!@#}|" },
    { "is_space", is_space,  "1234 |!@#$" },
    { "to_lower", to_lower, "ABCDEF|123!@456GWEL" },
    { "to_upper", to_upper, "abcdef!|123456oiy" }
};
