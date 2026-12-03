// FUN_003223a0

undefined8 FUN_003223a0(long *param_1,undefined8 param_2,long param_3,long *param_4)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 uVar4;
  undefined8 local_88;
  long local_80;
  long *local_78;
  long local_70;
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char local_50 [32];
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    local_88 = 10;
    uVar3 = FUN_00683a90(&local_88,0,0);
  }
  else {
    lVar2 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar2 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar2,param_2,param_3);
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    param_1[1] = lVar2;
    param_1[2] = param_3;
    *param_1 = -1;
    local_60 = (undefined4)param_1[1];
    uStack_5c = *(undefined4 *)((long)param_1 + 0xc);
    uStack_58 = (undefined4)param_1[2];
    uStack_54 = *(undefined4 *)((long)param_1 + 0x14);
    local_68 = param_3;
    if (*param_4 == -1) {
      uVar4 = 0;
      local_80 = param_3;
    }
    else {
      lVar1 = param_4[2];
      uVar4 = 3;
      if (lVar1 == 0) {
        param_4 = (long *)0x1;
        local_80 = 0;
      }
      else {
        lVar2 = param_4[1];
        param_4 = (long *)(*(code *)PTR_malloc_00713ae0)(lVar1);
        if (param_4 == (long *)0x0) {
                    /* try { // try from 003224d6 to 003224e2 has its CatchHandler @ 003224e5 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar1);
        }
        (*(code *)PTR_memcpy_00713ae8)(param_4,lVar2,lVar1);
        local_80 = lVar1;
      }
    }
    local_88 = CONCAT71(local_88._1_7_,uVar4);
    local_78 = param_4;
    local_70 = local_80;
    FUN_00553560(local_50,param_1 + 3,&local_68,&local_88);
    if (local_50[0] != -1) {
      FUN_00281130(local_50);
    }
    uVar3 = 0;
  }
  return uVar3;
}

