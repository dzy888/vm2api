// FUN_00284730

void FUN_00284730(long *param_1)

{
                    /* try { // try from 0028473e to 00284742 has its CatchHandler @ 0028480e */
  FUN_00254bf0(param_1[0x2e]);
  if (*param_1 != 0) {
                    /* try { // try from 0028474d to 00284751 has its CatchHandler @ 002847ff */
    FUN_0024e580(param_1 + 1);
  }
                    /* try { // try from 00284759 to 0028475d has its CatchHandler @ 00284809 */
  FUN_002845d0(param_1 + 0x2f);
                    /* try { // try from 00284762 to 00284766 has its CatchHandler @ 00284804 */
  FUN_00250d60(param_1 + 2);
  if (0 < param_1[0x1b]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1c]);
  }
  if (0 < param_1[0x1e]) {
    (*(code *)PTR_free_00713af8)(param_1[0x1f]);
  }
  FUN_00280940(param_1 + 6);
  if ((char)param_1[0x24] != -1) {
                    /* try { // try from 002847a7 to 002847b2 has its CatchHandler @ 002847d9 */
    FUN_00281130(param_1 + 0x24);
  }
  if (param_1[0x21] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[0x22]);
  return;
}

