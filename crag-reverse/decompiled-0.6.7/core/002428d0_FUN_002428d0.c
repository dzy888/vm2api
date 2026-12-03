// FUN_002428d0

void FUN_002428d0(undefined1 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_78 = -1;
  uStack_60 = 0;
  uStack_50 = 0;
                    /* try { // try from 002428fd to 00242a73 has its CatchHandler @ 00242b12 */
  lVar2 = FUN_00322dd0(&local_78,"calibrated",10,*(undefined4 *)(param_2 + 0x1a));
  if (lVar2 == 0) {
    lVar2 = FUN_00322b30(&local_78,"account_id",10,param_2[3],param_2[4]);
    if (lVar2 == 0) {
      lVar2 = FUN_00322b30(&local_78,"env_id",6,param_2[6],param_2[7]);
      if (lVar2 == 0) {
        lVar2 = FUN_00322b30(&local_78,&DAT_001597e8,8,param_2[9],param_2[10]);
        if (lVar2 == 0) {
          lVar2 = FUN_00322b30(&local_78,"proxy_sha256",0xc,param_2[0xc],param_2[0xd]);
          if (lVar2 == 0) {
            lVar2 = FUN_00322940(&local_78,*(undefined1 *)((long)param_2 + 0xd1));
            if (lVar2 == 0) {
              lVar2 = FUN_00322b30(&local_78,"proxy_endpoint",0xe,param_2[0xf],param_2[0x10]);
              if (lVar2 == 0) {
                lVar2 = FUN_00322b30(&local_78,"probe_target",0xc,param_2[0x12],param_2[0x13]);
                if (lVar2 == 0) {
                  lVar2 = FUN_00322840(&local_78,"latency_ms",10,*param_2,param_2[1]);
                  if (lVar2 == 0) {
                    lVar2 = FUN_003223a0(&local_78,"calibrated_at",0xd,param_2 + 0x14);
                    if (lVar2 == 0) {
                      lVar2 = FUN_003223a0(&local_78,&DAT_0017c9b0,5,param_2 + 0x17);
                      if (lVar2 == 0) {
                        local_28 = local_58;
                        uStack_24 = uStack_54;
                        uStack_20 = (undefined4)uStack_50;
                        uStack_1c = uStack_50._4_4_;
                        local_38 = local_68;
                        uStack_34 = uStack_64;
                        uStack_30 = (undefined4)uStack_60;
                        uStack_2c = uStack_60._4_4_;
                        local_48 = (undefined4)local_78;
                        uStack_44 = local_78._4_4_;
                        uStack_40 = uStack_70;
                        uStack_3c = uStack_6c;
                        FUN_00688320(param_1,&local_48);
                        return;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  lVar1 = local_78;
  *(long *)(param_1 + 8) = lVar2;
  *param_1 = 0xff;
  if (local_78 == -2) {
    if ((char)uStack_70 != -1) {
      FUN_00281130(&uStack_70);
    }
  }
  else {
                    /* try { // try from 00242aa3 to 00242aac has its CatchHandler @ 00242af7 */
    FUN_00259310(&uStack_60);
    if (0 < lVar1) {
      (*(code *)PTR_free_00713af8)(CONCAT44(uStack_6c,uStack_70));
      return;
    }
  }
  return;
}

