// FUN_00322500

undefined8
FUN_00322500(long *param_1,undefined8 param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_88;
  long local_80;
  long local_78;
  long local_70;
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char local_50 [32];
  
  lVar2 = *param_1;
  if (lVar2 == -2) {
    local_88 = 10;
    uVar3 = FUN_00683a90(&local_88,0,0);
  }
  else {
    lVar1 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,param_3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar1,param_2,param_3);
    if (0 < lVar2) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    param_1[1] = lVar1;
    param_1[2] = param_3;
    *param_1 = -1;
    local_60 = (undefined4)param_1[1];
    uStack_5c = *(undefined4 *)((long)param_1 + 0xc);
    uStack_58 = (undefined4)param_1[2];
    uStack_54 = *(undefined4 *)((long)param_1 + 0x14);
    local_68 = param_3;
    if (param_5 == 0) {
      lVar2 = 1;
      param_5 = 0;
    }
    else {
      lVar2 = (*(code *)PTR_malloc_00713ae0)(param_5);
      if (lVar2 == 0) {
                    /* try { // try from 0032262d to 00322639 has its CatchHandler @ 0032263c */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_5);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar2,param_4,param_5);
    }
    local_88 = CONCAT71(local_88._1_7_,3);
    local_80 = param_5;
    local_78 = lVar2;
    local_70 = param_5;
    FUN_00553560(local_50,param_1 + 3,&local_68,&local_88);
    if (local_50[0] != -1) {
      FUN_00281130(local_50);
    }
    uVar3 = 0;
  }
  return uVar3;
}

