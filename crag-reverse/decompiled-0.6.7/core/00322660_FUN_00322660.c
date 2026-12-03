// FUN_00322660

undefined8 FUN_00322660(long *param_1,ulong param_2)

{
  long lVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  undefined8 local_80;
  undefined8 local_78;
  ulong local_70;
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  char local_48 [32];
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
    local_80 = 10;
    uVar3 = FUN_00683a90(&local_80,0,0);
  }
  else {
    puVar2 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
    if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,4);
    }
    *puVar2 = 0x74616573;
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(param_1[1]);
    }
    param_1[1] = (long)puVar2;
    param_1[2] = 4;
    *param_1 = -1;
    local_58 = (undefined4)param_1[1];
    uStack_54 = *(undefined4 *)((long)param_1 + 0xc);
    uStack_50 = (undefined4)param_1[2];
    uStack_4c = *(undefined4 *)((long)param_1 + 0x14);
    local_60 = 4;
    local_80 = CONCAT71(local_80._1_7_,2);
    local_78 = 0;
    local_70 = param_2 & 0xffffffff;
    FUN_00553560(local_48,param_1 + 3,&local_60,&local_80);
    if (local_48[0] != -1) {
      FUN_00281130(local_48);
    }
    uVar3 = 0;
  }
  return uVar3;
}

