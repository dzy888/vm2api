// FUN_00279710

void FUN_00279710(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar2 = lVar1;
  for (lVar3 = param_1[2] + 1; lVar3 != 1; lVar3 = lVar3 + -1) {
                    /* try { // try from 0027973d to 00279741 has its CatchHandler @ 00279811 */
    FUN_00279630(lVar2);
    lVar2 = lVar2 + 0x68;
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar1);
  }
  if (0 < param_1[3]) {
    (*(code *)PTR_free_00713af8)(param_1[4]);
  }
  if (0 < param_1[6]) {
    (*(code *)PTR_free_00713af8)(param_1[7]);
  }
  if ((char)param_1[0xc] != -1) {
                    /* try { // try from 0027977e to 00279786 has its CatchHandler @ 0027980c */
    FUN_00281130(param_1 + 0xc);
  }
  if ((char)param_1[0x10] != -1) {
                    /* try { // try from 00279790 to 0027979b has its CatchHandler @ 00279804 */
    FUN_00281130(param_1 + 0x10);
  }
  if ((char)param_1[0x14] != -1) {
                    /* try { // try from 002797a5 to 002797b0 has its CatchHandler @ 002797fc */
    FUN_00281130(param_1 + 0x14);
  }
  if ((char)param_1[0x1d] != -1) {
                    /* try { // try from 002797ba to 002797c5 has its CatchHandler @ 002797f4 */
    FUN_00281130(param_1 + 0x1d);
  }
  if (param_1[9] < 1) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[10]);
  return;
}

