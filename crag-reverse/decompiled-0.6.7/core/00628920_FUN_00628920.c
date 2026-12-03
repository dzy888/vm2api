// FUN_00628920

void FUN_00628920(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined1 *puVar4;
  long lVar5;
  undefined8 local_60;
  undefined1 *puStack_58;
  long local_50;
  undefined1 local_43 [19];
  
  if (param_2 < 0) {
    lVar2 = 0x14;
    puStack_58 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x14);
    if (puStack_58 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x14);
    }
    local_60 = 0x14;
    *puStack_58 = 0x2d;
    local_50 = 1;
    param_2 = -param_2;
    lVar5 = 1;
  }
  else {
    lVar2 = 0x13;
    puStack_58 = (undefined1 *)(*(code *)PTR_malloc_00713ae0)(0x13);
    if (puStack_58 == (undefined1 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,0x13);
    }
    local_60 = 0x13;
    local_50 = 0;
    lVar5 = 0;
  }
                    /* try { // try from 006289b0 to 006289c7 has its CatchHandler @ 00628a5d */
  puVar4 = puStack_58;
  lVar1 = FUN_00659e20(param_2,local_43,0x13);
  uVar3 = 0x13 - lVar1;
  if ((ulong)(lVar2 - lVar5) < uVar3) {
                    /* try { // try from 00628a16 to 00628a32 has its CatchHandler @ 00628a5d */
    FUN_002ca600(&local_60,lVar5,0x13,1,1);
    puVar4 = puStack_58;
    lVar5 = local_50;
  }
  else if ((int)lVar1 == 0x13) goto LAB_006289f3;
  (*(code *)PTR_memcpy_00713ae8)(puVar4 + lVar5,local_43 + lVar1,uVar3);
LAB_006289f3:
  param_1[2] = lVar5 + uVar3;
  *param_1 = local_60;
  param_1[1] = puStack_58;
  return;
}

