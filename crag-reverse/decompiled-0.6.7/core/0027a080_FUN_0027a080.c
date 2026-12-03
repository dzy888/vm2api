// FUN_0027a080

void FUN_0027a080(long *param_1)

{
  long lVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  int local_d0 [2];
  ulong local_c8;
  long local_b0;
  long local_a8;
  uint local_98;
  
  lVar1 = param_1[3];
  uVar4 = param_1[0xb];
  uVar5 = param_1[0xc];
  (*(code *)PTR_memset_00713b30)(lVar1,0,0x1000);
  if ((ulong)param_1[6] < uVar4) {
    uVar4 = param_1[6];
  }
  if (uVar4 != 0) {
    (*(code *)PTR_memset_00713b30)(param_1[5] + lVar1,0,uVar4);
  }
  if ((ulong)param_1[8] < uVar5) {
    uVar5 = param_1[8];
  }
  if (uVar5 != 0) {
    (*(code *)PTR_memset_00713b30)(param_1[7] + lVar1,0,uVar5);
  }
  lVar2 = param_1[1];
  lVar3 = param_1[2];
                    /* try { // try from 0027a0f9 to 0027a165 has its CatchHandler @ 0027a191 */
  FUN_006c1660(local_d0,lVar2,lVar3);
  if (((local_d0[0] == 2) ||
      (((((local_98 & 0xf000) == 0x8000 && (local_b0 == param_1[9])) && (local_a8 == param_1[10]))
       && (local_c8 = FUN_006ce760(lVar2,lVar3), local_c8 != 0)))) &&
     ((1 < ((uint)local_c8 & 3) - 2 && ((local_c8 & 3) != 0)))) {
    (**(code **)(local_c8 + 0x17))(local_c8 - 1);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  (*(code *)PTR_munmap_00713b88)(lVar1,param_1[4]);
  return;
}

