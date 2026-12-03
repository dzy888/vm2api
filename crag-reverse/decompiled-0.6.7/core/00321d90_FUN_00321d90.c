// FUN_00321d90

void FUN_00321d90(undefined8 *param_1,char *param_2)

{
  undefined4 *puVar1;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined8 local_38;
  char local_30;
  undefined4 uStack_2f;
  undefined4 uStack_2b;
  undefined4 uStack_27;
  undefined4 uStack_23;
  undefined3 uStack_1f;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  local_30 = *param_2;
  *param_2 = -1;
  if (local_30 == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0("MapAccess::next_value called before next_key",0x2c,
                 &PTR_s__work_vendor_serde_1_0_229_src_p_007061f8);
  }
  uStack_2f = *(undefined4 *)(param_2 + 1);
  uStack_2b = *(undefined4 *)(param_2 + 5);
  uStack_27 = *(undefined4 *)(param_2 + 9);
  uStack_23 = *(undefined4 *)(param_2 + 0xd);
  uStack_1c = *(undefined4 *)(param_2 + 0x14);
  uStack_18 = *(undefined4 *)(param_2 + 0x18);
  uStack_14 = *(undefined4 *)(param_2 + 0x1c);
  uStack_1f = (undefined3)((uint)*(undefined4 *)(param_2 + 0x10) >> 8);
  if (local_30 != '\x10') {
    if (local_30 == '\x11') {
      uStack_2b._3_1_ = (undefined1)((uint)uStack_2b >> 0x18);
      puVar1 = (undefined4 *)CONCAT35((undefined3)uStack_23,CONCAT41(uStack_27,uStack_2b._3_1_));
      local_68 = *puVar1;
      uStack_64 = puVar1[1];
      uStack_60 = puVar1[2];
      uStack_5c = puVar1[3];
      local_58 = puVar1[4];
      uStack_54 = puVar1[5];
      uStack_50 = puVar1[6];
      uStack_4c = puVar1[7];
                    /* try { // try from 00321e00 to 00321e0c has its CatchHandler @ 00321ea4 */
      FUN_003230a0(&local_48,&local_68);
      if (CONCAT44(uStack_44,local_48) == -1) {
        param_1[1] = CONCAT44(uStack_3c,uStack_40);
        *param_1 = 0xfffffffffffffffe;
      }
      else {
        param_1[2] = local_38;
        *(undefined4 *)param_1 = local_48;
        *(undefined4 *)((long)param_1 + 4) = uStack_44;
        *(undefined4 *)(param_1 + 1) = uStack_40;
        *(undefined4 *)((long)param_1 + 0xc) = uStack_3c;
      }
      (*(code *)PTR_free_00713af8)(puVar1);
      return;
    }
    if (local_30 != '\x12') {
      FUN_003230a0(&local_68,&local_30);
      if (CONCAT44(uStack_64,local_68) == -1) {
        param_1[1] = CONCAT44(uStack_5c,uStack_60);
        *param_1 = 0xfffffffffffffffe;
        return;
      }
      param_1[2] = CONCAT44(uStack_54,local_58);
      *param_1 = CONCAT44(uStack_64,local_68);
      param_1[1] = CONCAT44(uStack_5c,uStack_60);
      return;
    }
  }
  *param_1 = 0xffffffffffffffff;
  FUN_00283980(&local_30);
  return;
}

