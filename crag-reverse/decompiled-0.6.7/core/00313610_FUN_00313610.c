// FUN_00313610

undefined8 FUN_00313610(long *param_1)

{
  long lVar1;
  long local_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char local_50 [8];
  undefined8 local_48;
  char local_30 [32];
  
  lVar1 = *param_1;
  if (lVar1 == -2) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__work_vendor_serde_json_1_0_154__007054e0);
  }
  *param_1 = -1;
  if (lVar1 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0("serialize_value called before serialize_key",0x2b,
                 &PTR_s__work_vendor_serde_json_1_0_154__007054c8);
  }
  local_60 = (undefined4)param_1[1];
  uStack_5c = *(undefined4 *)((long)param_1 + 0xc);
  uStack_58 = (undefined4)param_1[2];
  uStack_54 = *(undefined4 *)((long)param_1 + 0x14);
                    /* try { // try from 00313645 to 0031364e has its CatchHandler @ 003136dd */
  local_68 = lVar1;
  FUN_002cea30(local_50);
  if (local_50[0] == -1) {
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_5c,local_60));
      return local_48;
    }
  }
  else {
    FUN_00553560(local_30,param_1 + 3,&local_68,local_50);
    if (local_30[0] != -1) {
      FUN_00281130(local_30);
    }
    local_48 = 0;
  }
  return local_48;
}

