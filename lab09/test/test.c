
#include "../src/lib.h"
#include <check.h>

START_TEST(test_is_prime_number)
{
#define EXPERIMENTS_NUMBER 5
      int expected = 0;
      int actual = is_prime_number(EXPERIMENTS_NUMBER);
      ck_assert_int_eq(actual, expected);
}
END_TEST



START_TEST(test_centering_with_a_filler) {
#define EXPERIMENTS_DIC "Ivano     "
#define EXPERIMENTS_FILLER '_'
    const char *expected = "__Ivano___";
    char *actual = centering_with_a_filler(EXPERIMENTS_FILLER, EXPERIMENTS_DIC);

    ck_assert_str_eq(actual, expected);
}
END_TEST


START_TEST(test_pari)
{
#define EXPERIMENTS_LEN 5
      int n_dic[5] = {6, 7, 8, 9,10};
      int expected = 4;
      int actual = pari(n_dic, EXPERIMENTS_LEN);
      ck_assert_int_eq(actual, expected);
}
END_TEST




int main(void)
{
	Suite *s = suite_create("Programing");
	TCase *tc_core = tcase_create("Lab00");

	tcase_add_test(tc_core, test_is_prime_number);
	tcase_add_test(tc_core, test_centering_with_a_filler);
	tcase_add_test(tc_core, test_pari);
	suite_add_tcase(s, tc_core);

	SRunner *sr = srunner_create(s);
	srunner_run_all(sr, CK_VERBOSE);
	int number_failed = srunner_ntests_failed(sr);
	srunner_free(sr);

	return (number_failed == 0) ? EXIT_SUCCESS : EXIT_FAILURE;
}
