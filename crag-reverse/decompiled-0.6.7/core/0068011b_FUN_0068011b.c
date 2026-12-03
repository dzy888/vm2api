// FUN_0068011b

ulong FUN_0068011b(long *param_1,undefined1 param_2)

{
  long lVar1;
  char cVar2;
  ulong uVar3;
  char *pcVar4;
  long lVar5;
  undefined7 uVar6;
  undefined1 auVar7 [16];
  long local_40;
  byte local_38;
  undefined7 uStack_37;
  
  if (*param_1 == 0) {
    lVar5 = param_1[4];
    if (lVar5 != 0) {
      auVar7._8_8_ = 1;
      auVar7._0_8_ = "?";
      goto LAB_006801a5;
    }
  }
  else {
    FUN_0068035e(&local_40,param_1);
    lVar1 = local_40;
    uVar6 = (undefined7)((ulong)&local_40 >> 8);
    if (local_40 == 0) {
      if (param_1[4] != 0) {
        pcVar4 = &DAT_00153c80;
        if (local_38 != 0) {
          pcVar4 = "{recursion limit reached}";
        }
        cVar2 = FUN_00658b40(param_1[4],pcVar4,(ulong)local_38 * 9 + 0x10);
        uVar3 = CONCAT71(uVar6,1);
        if (cVar2 != '\0') goto LAB_00680254;
      }
      *param_1 = 0;
      *(byte *)(param_1 + 1) = local_38;
    }
    else {
      auVar7 = FUN_006803e9(local_40,CONCAT71(uStack_37,local_38));
      if (auVar7._0_8_ == 1) {
        lVar5 = param_1[4];
        if (lVar5 != 0) {
          local_40 = auVar7._8_8_;
          cVar2 = FUN_00660b60(&local_40,lVar5);
          goto LAB_0068022e;
        }
      }
      else {
        lVar5 = param_1[4];
        if (lVar5 != 0) {
          cVar2 = FUN_00658b40(lVar5,"0x",2);
          uVar3 = CONCAT71(uVar6,1);
          if (cVar2 != '\0') goto LAB_00680254;
          cVar2 = FUN_00658b40(lVar5,lVar1,CONCAT71(uStack_37,local_38));
LAB_0068022e:
          uVar3 = CONCAT71(uVar6,1);
          if (cVar2 != '\0') goto LAB_00680254;
          if ((*(byte *)(lVar5 + 0x12) & 0x80) == 0) {
            auVar7 = FUN_0068125c(param_2);
            if (auVar7._0_8_ == 0) {
                    /* WARNING: Subroutine does not return */
              FUN_0065c8e0(&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fea8);
            }
LAB_006801a5:
            uVar3 = FUN_00658b40(lVar5,auVar7._0_8_,auVar7._8_8_);
            return uVar3;
          }
        }
      }
    }
  }
  uVar3 = 0;
LAB_00680254:
  return uVar3 & 0xffffffff;
}

