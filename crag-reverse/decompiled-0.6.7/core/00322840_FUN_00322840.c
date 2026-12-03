// FUN_00322840

undefined8
FUN_00322840(long *param_1,undefined8 param_2,long param_3,char param_4,undefined8 param_5)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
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
    local_88 = CONCAT71(local_88._1_7_,param_4 * '\x02');
    local_80 = 0;
    local_78 = param_5;
    local_68 = param_3;
    FUN_00553560(local_50,param_1 + 3,&local_68,&local_88);
    if (local_50[0] != -1) {
      FUN_00281130(local_50);
    }
    uVar3 = 0;
  }
  return uVar3;
}

