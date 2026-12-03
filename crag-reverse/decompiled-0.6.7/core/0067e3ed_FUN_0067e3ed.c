// FUN_0067e3ed

ulong FUN_0067e3ed(long *param_1,char param_2)

{
  undefined8 *puVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  undefined8 uVar6;
  uint uVar8;
  char *pcVar7;
  undefined8 *unaff_R14;
  undefined7 uVar9;
  byte bVar10;
  bool bVar11;
  bool bVar12;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  lVar3 = *param_1;
  if (lVar3 == 0) {
LAB_0067e951:
    if (param_1[4] != 0) {
      uVar4 = FUN_00658b40(param_1[4],"?",1);
      return uVar4;
    }
  }
  else {
    uVar5 = (int)param_1[3] + 1;
    *(uint *)(param_1 + 3) = uVar5;
    uVar9 = (undefined7)((ulong)unaff_R14 >> 8);
    if (uVar5 < 0x1f5) {
      uVar4 = param_1[2];
      if (uVar4 < (ulong)param_1[1]) {
        bVar10 = *(byte *)(lVar3 + uVar4);
        param_1[2] = uVar4 + 1;
        if (bVar10 < 0x4d) {
          if (bVar10 != 0x42) {
            if (bVar10 == 0x43) {
              unaff_R14 = &local_50;
              FUN_0067ebc6(unaff_R14,param_1,0x73);
              if ((char)local_50 != '\x01') {
                if (*param_1 == 0) goto LAB_0067e951;
                lVar3 = CONCAT44(uStack_44,uStack_48);
                FUN_0067ec37(unaff_R14,param_1);
                if (local_50 != 0) {
                  local_88 = local_40;
                  uStack_84 = uStack_3c;
                  uStack_80 = uStack_38;
                  uStack_7c = uStack_34;
                  local_98 = (undefined4)local_50;
                  uStack_94 = local_50._4_4_;
                  uStack_90 = uStack_48;
                  uStack_8c = uStack_44;
                  if (param_1[4] != 0) {
                    cVar2 = FUN_0067edee(&local_98);
                    unaff_R14 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
                    if (cVar2 != '\0') goto LAB_0067e97c;
                    puVar1 = (undefined8 *)param_1[4];
                    if (((puVar1 != (undefined8 *)0x0) && (lVar3 != 0)) &&
                       ((*(uint *)(puVar1 + 2) & 0x800000) == 0)) {
                      cVar2 = (**(code **)(puVar1[1] + 0x18))(*puVar1,"[",1);
                      if ((cVar2 != '\0') || (cVar2 = FUN_006602a0(lVar3,param_1[4]), cVar2 != '\0')
                         ) goto LAB_0067e97c;
                      cVar2 = (**(code **)(((undefined8 *)param_1[4])[1] + 0x18))
                                        (*(undefined8 *)param_1[4],"]",1);
                      goto LAB_0067e708;
                    }
                  }
                  goto LAB_0067e710;
                }
LAB_0067e920:
                goto LAB_0067e62e;
              }
              lVar3 = param_1[4];
              bVar10 = local_50._1_1_;
              if (lVar3 != 0) {
                pcVar7 = &DAT_00153c80;
                if (local_50._1_1_ != 0) {
                  pcVar7 = "{recursion limit reached}";
                }
                goto LAB_0067e76a;
              }
LAB_0067e77a:
              *param_1 = 0;
              *(byte *)(param_1 + 1) = bVar10;
              goto LAB_0067e979;
            }
            if (bVar10 != 0x49) goto LAB_0067e5db;
            cVar2 = FUN_0067e3ed(param_1,param_2);
            unaff_R14 = (undefined8 *)CONCAT71(uVar9,1);
            if ((cVar2 != '\0') ||
               ((((param_2 != '\0' && (param_1[4] != 0)) &&
                 (cVar2 = FUN_00658b40(param_1[4],"::",2), cVar2 != '\0')) ||
                (((param_1[4] != 0 && (cVar2 = FUN_00658b40(param_1[4],"<",1), cVar2 != '\0')) ||
                 (lVar3 = FUN_0067f7cf(param_1), lVar3 != 0)))))) goto LAB_0067e97c;
            goto LAB_0067e6ee;
          }
          cVar2 = FUN_0067eada(param_1,param_2);
          unaff_R14 = (undefined8 *)CONCAT71(uVar9,1);
LAB_0067e708:
          if (cVar2 != '\0') goto LAB_0067e97c;
        }
        else if (bVar10 < 0x58) {
          if (bVar10 == 0x4d) {
LAB_0067e610:
            unaff_R14 = &local_50;
            FUN_0067ebc6(unaff_R14,param_1,0x73);
            if ((char)local_50 == '\x01') {
LAB_0067e62a:
              uStack_48._0_1_ = local_50._1_1_;
LAB_0067e62e:
              lVar3 = param_1[4];
              bVar10 = (byte)uStack_48;
              if (lVar3 != 0) {
                pcVar7 = &DAT_00153c80;
                if ((byte)uStack_48 != 0) {
                  pcVar7 = "{recursion limit reached}";
                }
LAB_0067e76a:
                cVar2 = FUN_00658b40(lVar3,pcVar7,(ulong)bVar10 * 9 + 0x10);
                unaff_R14 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
                if (cVar2 != '\0') goto LAB_0067e97c;
              }
              goto LAB_0067e77a;
            }
            FUN_0067f1d8(param_1);
            goto LAB_0067e67c;
          }
          if (bVar10 != 0x4e) goto LAB_0067e5db;
          if ((ulong)param_1[1] <= uVar4 + 1) {
LAB_0067e4e5:
            if (param_1[4] != 0) {
              cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
              unaff_R14 = (undefined8 *)0x1;
              if (cVar2 != '\0') goto LAB_0067e97c;
            }
            *param_1 = 0;
            *(undefined1 *)(param_1 + 1) = 0;
            goto LAB_0067e979;
          }
          bVar10 = *(byte *)(lVar3 + 1 + uVar4);
          param_1[2] = uVar4 + 2;
          bVar11 = (byte)(bVar10 + 0x85) < 0xe6;
          uVar5 = 0xffffffff;
          if (bVar11) {
            uVar5 = 0;
          }
          bVar12 = 0x19 < (byte)(bVar10 + 0xbf);
          uVar8 = (uint)bVar10;
          if (bVar12) {
            uVar8 = uVar5;
          }
          if (bVar12 && bVar11) goto LAB_0067e4e5;
          cVar2 = FUN_0067e3ed(param_1,param_2);
          unaff_R14 = (undefined8 *)CONCAT71(uVar9,1);
          if (cVar2 != '\0') goto LAB_0067e97c;
          if (*param_1 == 0) {
            if (param_1[4] == 0) goto LAB_0067e979;
            cVar2 = FUN_00658b40(param_1[4],"::",2);
            if (cVar2 != '\0') goto LAB_0067e97c;
            if (*param_1 == 0) goto LAB_0067e951;
          }
          FUN_0067ebc6(&local_50,param_1,0x73);
          if ((char)local_50 == '\x01') goto LAB_0067e62a;
          if (*param_1 == 0) goto LAB_0067e951;
          FUN_0067ec37(&local_50,param_1);
          if (local_50 == 0) goto LAB_0067e920;
          local_68 = local_40;
          uStack_64 = uStack_3c;
          uStack_60 = uStack_38;
          uStack_5c = uStack_34;
          local_78 = (undefined4)local_50;
          uStack_74 = local_50._4_4_;
          uStack_70 = uStack_48;
          uStack_6c = uStack_44;
          if (uVar8 == 0xffffffff) {
            if ((CONCAT44(uStack_34,uStack_38) != 0 || CONCAT44(uStack_44,uStack_48) != 0) &&
               (param_1[4] != 0)) {
              cVar2 = FUN_00658b40(param_1[4],"::",2);
              if (cVar2 != '\0') goto LAB_0067e97c;
              if (param_1[4] != 0) {
                cVar2 = FUN_0067edee(&local_78);
                goto LAB_0067e708;
              }
            }
            goto LAB_0067e710;
          }
          if ((param_1[4] != 0) && (cVar2 = FUN_00658b40(param_1[4],"::{",3), cVar2 != '\0'))
          goto LAB_0067e97c;
          if (uVar8 == 0x43) {
            lVar3 = param_1[4];
            if (lVar3 != 0) {
              pcVar7 = "closure";
              uVar6 = 7;
LAB_0067e9e8:
              cVar2 = FUN_00658b40(lVar3,pcVar7,uVar6);
LAB_0067ea05:
              if (cVar2 != '\0') goto LAB_0067e97c;
            }
          }
          else if (uVar8 == 0x53) {
            lVar3 = param_1[4];
            if (lVar3 != 0) {
              pcVar7 = &DAT_00158b10;
              uVar6 = 4;
              goto LAB_0067e9e8;
            }
          }
          else {
            local_50 = CONCAT44(local_50._4_4_,uVar8);
            if (param_1[4] != 0) {
              cVar2 = FUN_00660c50(&local_50);
              goto LAB_0067ea05;
            }
          }
          lVar3 = param_1[4];
          if (CONCAT44(uStack_5c,uStack_60) == 0 && CONCAT44(uStack_6c,uStack_70) == 0) {
LAB_0067ea1b:
            if (lVar3 == 0) goto LAB_0067e710;
            cVar2 = FUN_00658b40(lVar3,"#",1);
            if (cVar2 != '\0') goto LAB_0067e97c;
            if (param_1[4] == 0) goto LAB_0067e710;
            cVar2 = FUN_00660b60(&local_50);
            if (cVar2 != '\0') goto LAB_0067e97c;
            lVar3 = param_1[4];
            if (lVar3 == 0) goto LAB_0067e710;
            pcVar7 = "}";
            goto LAB_0067e6fe;
          }
          if (lVar3 != 0) {
            cVar2 = FUN_00658b40(lVar3,":",1);
            if (cVar2 != '\0') goto LAB_0067e97c;
            if (param_1[4] != 0) {
              cVar2 = FUN_0067edee(&local_78);
              if (cVar2 != '\0') goto LAB_0067e97c;
              lVar3 = param_1[4];
              goto LAB_0067ea1b;
            }
          }
        }
        else {
          if (bVar10 == 0x58) goto LAB_0067e610;
          if (bVar10 != 0x59) goto LAB_0067e5db;
LAB_0067e67c:
          if (param_1[4] != 0) {
            cVar2 = FUN_00658b40(param_1[4],"<",1);
            unaff_R14 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
            if (cVar2 != '\0') goto LAB_0067e97c;
          }
          cVar2 = FUN_0067f22d(param_1);
          unaff_R14 = (undefined8 *)CONCAT71((int7)((ulong)unaff_R14 >> 8),1);
          if ((cVar2 != '\0') ||
             ((bVar10 != 0x4d &&
              (((param_1[4] != 0 &&
                (cVar2 = FUN_00658b40(param_1[4],&DAT_00158b94,4), cVar2 != '\0')) ||
               (cVar2 = FUN_0067e3ed(param_1,0), cVar2 != '\0')))))) goto LAB_0067e97c;
LAB_0067e6ee:
          lVar3 = param_1[4];
          if (lVar3 != 0) {
            pcVar7 = ">";
LAB_0067e6fe:
            cVar2 = FUN_00658b40(lVar3,pcVar7,1);
            goto LAB_0067e708;
          }
        }
LAB_0067e710:
        if (*param_1 != 0) {
          *(int *)(param_1 + 3) = (int)param_1[3] + -1;
        }
      }
      else {
LAB_0067e5db:
        if (param_1[4] != 0) {
          cVar2 = FUN_00658b40(param_1[4],&DAT_00153c80,0x10);
          unaff_R14 = (undefined8 *)CONCAT71(uVar9,1);
          if (cVar2 != '\0') goto LAB_0067e97c;
        }
        *param_1 = 0;
        *(undefined1 *)(param_1 + 1) = 0;
      }
    }
    else {
      if (param_1[4] != 0) {
        cVar2 = FUN_00658b40(param_1[4],"{recursion limit reached}",0x19);
        unaff_R14 = (undefined8 *)CONCAT71(uVar9,1);
        if (cVar2 != '\0') goto LAB_0067e97c;
      }
      *param_1 = 0;
      *(undefined1 *)(param_1 + 1) = 1;
    }
  }
LAB_0067e979:
  unaff_R14 = (undefined8 *)0x0;
LAB_0067e97c:
  return (ulong)unaff_R14 & 0xffffffff;
}

