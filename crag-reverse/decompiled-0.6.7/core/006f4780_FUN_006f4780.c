// FUN_006f4780

void FUN_006f4780(long param_1,undefined8 param_2,long param_3,undefined8 param_4,int param_5)

{
  long *plVar1;
  int *piVar2;
  code *pcVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 006f489f to 006f48aa has its CatchHandler @ 006f4917 */
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bc8);
                    /* WARNING: Does not return */
    pcVar3 = (code *)invalidInstructionException();
    (*pcVar3)();
  }
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    lVar4 = 0;
  }
  else {
                    /* try { // try from 006f47ba to 006f47be has its CatchHandler @ 006f48d3 */
    FUN_006e4910(piVar2 + 0x16);
    if (*piVar2 != -1) {
      FUN_006d9210(piVar2 + 2);
    }
    (*(code *)PTR_free_00713af8)(piVar2);
    lVar4 = *(long *)(param_1 + 8) + 1;
  }
  *(undefined8 *)(param_1 + 0x10) = param_2;
  *(long *)(param_1 + 8) = lVar4;
  if (param_5 == -1) {
    FUN_006f0f10(param_4,param_3 + 0x1c0);
    lVar4 = *(long *)(param_1 + 0x18);
  }
  else {
    FUN_006f0e80();
    lVar4 = *(long *)(param_1 + 0x18);
  }
  while (lVar4 == 0) {
    *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
    if (*(long *)(param_1 + 0x30) == 0) goto LAB_006f484e;
    lVar4 = *(long *)(param_1 + 0x30) + -1;
    *(long *)(param_1 + 0x30) = lVar4;
    lVar4 = lVar4 * 0x10;
                    /* try { // try from 006f4839 to 006f483b has its CatchHandler @ 006f48ff */
    (**(code **)(*(long *)(*(long *)(param_1 + 0x28) + lVar4) + 8))
              (*(undefined8 *)(*(long *)(param_1 + 0x28) + 8 + lVar4));
    plVar1 = (long *)(param_1 + 0x18);
    *plVar1 = *plVar1 + 1;
    lVar4 = *plVar1;
  }
  FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712668);
LAB_006f484e:
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (*(long *)(param_1 + 8) == 0) {
    *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
    lVar4 = *(long *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0x10) = 0;
    if (lVar4 != 0) {
      *(undefined8 *)(param_1 + 8) = 0;
      return;
    }
  }
  else {
    FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711bb0);
  }
                    /* try { // try from 006f48b9 to 006f48d0 has its CatchHandler @ 006f490b */
                    /* WARNING: Subroutine does not return */
  FUN_0065c9a0(&DAT_0018dbea,0xc,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00711b98);
}

