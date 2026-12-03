// FUN_00284640

void FUN_00284640(long *param_1)

{
                    /* try { // try from 0028464e to 00284652 has its CatchHandler @ 002846c4 */
  FUN_00254bf0(param_1[0x5e]);
  if (*param_1 != 0) {
                    /* try { // try from 0028465d to 00284661 has its CatchHandler @ 002846b0 */
    FUN_0024e580(param_1 + 1);
  }
                    /* try { // try from 00284669 to 0028466d has its CatchHandler @ 002846bf */
  FUN_002845d0(param_1 + 0x5f);
                    /* try { // try from 00284672 to 00284676 has its CatchHandler @ 002846ba */
  FUN_002799f0(param_1 + 2);
                    /* try { // try from 0028467e to 00284682 has its CatchHandler @ 002846b5 */
  FUN_00250d60(param_1 + 0x42);
  if (0 < param_1[0x5b]) {
    (*(code *)PTR_free_00713af8)(param_1[0x5c]);
  }
  FUN_00280940(param_1 + 0x46);
  return;
}

