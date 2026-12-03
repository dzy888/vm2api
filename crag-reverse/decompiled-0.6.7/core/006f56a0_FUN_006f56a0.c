// FUN_006f56a0

void FUN_006f56a0(char *param_1)

{
  int iVar1;
  long lVar2;
  ulong uVar3;
  
  iVar1 = *(int *)(param_1 + 0x18);
  param_1[0x18] = -1;
  param_1[0x19] = -1;
  param_1[0x1a] = -1;
  param_1[0x1b] = -1;
  if (iVar1 != -1) {
    lVar2 = 0x240;
    if (*param_1 != '\0') {
      lVar2 = 0x338;
    }
    if (*(int *)(*(long *)(param_1 + 8) + 0x44 + lVar2) == -1) {
                    /* try { // try from 006f5714 to 006f572b has its CatchHandler @ 006f572e */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007126f8);
    }
                    /* try { // try from 006f56d9 to 006f56ff has its CatchHandler @ 006f572e */
    uVar3 = FUN_006f57a0(*(long *)(param_1 + 8) + lVar2,*(undefined8 *)(param_1 + 0x10),iVar1);
    if (uVar3 != 0) {
      if ((1 < ((uint)uVar3 & 3) - 2) && ((uVar3 & 3) != 0)) {
        (**(code **)(uVar3 + 0x17))(uVar3 - 1);
      }
    }
    (*(code *)PTR_close_00713b10)(iVar1);
  }
  FUN_006df220(param_1);
  return;
}

