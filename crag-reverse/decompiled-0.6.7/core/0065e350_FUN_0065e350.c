// FUN_0065e350

ulong FUN_0065e350(undefined8 param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  byte bVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  char cVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  long lVar8;
  undefined8 unaff_R12;
  ulong uVar9;
  byte *pbVar10;
  byte bVar11;
  ulong uVar12;
  byte *local_d8;
  byte *local_d0;
  long local_c8;
  long local_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  long local_a8;
  byte *local_a0;
  long local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  uint local_74;
  code *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  byte *local_50;
  byte *local_48;
  undefined8 local_40;
  byte *local_38;
  
  local_70 = *(code **)(param_4 + 0x20);
  local_40 = param_3;
  cVar4 = (*local_70)(param_3,0x22);
  uVar9 = CONCAT71((int7)((ulong)unaff_R12 >> 8),1);
  if (cVar4 == '\0') {
    local_b8 = param_1;
    local_b0 = param_2;
    while( true ) {
      FUN_0065e730(&local_d8,&local_b8);
      local_38 = local_d8;
      if (local_d8 == (byte *)0x0) break;
      local_a8 = local_c8;
      local_80 = local_c0;
      local_48 = local_d0;
      if (local_d0 == (byte *)0x0) {
LAB_0065e640:
        pbVar6 = (byte *)0x0;
      }
      else {
        local_a0 = local_d0 + (long)local_d8;
        pbVar7 = (byte *)0x0;
        pbVar10 = (byte *)0x0;
        pbVar6 = local_d8;
        local_98 = param_4;
        do {
          bVar1 = *pbVar6;
          local_74 = (uint)bVar1;
          if ((char)bVar1 < '\0') {
            uVar5 = bVar1 & 0x1f;
            if (bVar1 < 0xe0) {
              local_50 = pbVar6 + 2;
              local_74 = uVar5 << 6 | pbVar6[1] & 0x3f;
            }
            else {
              local_74 = pbVar6[2] & 0x3f | (pbVar6[1] & 0x3f) << 6;
              if (bVar1 < 0xf0) {
                local_50 = pbVar6 + 3;
                uVar5 = uVar5 << 0xc;
              }
              else {
                local_50 = pbVar6 + 4;
                uVar5 = (bVar1 & 7) << 0x12;
                local_74 = pbVar6[3] & 0x3f | local_74 << 6;
              }
              local_74 = local_74 | uVar5;
            }
          }
          else {
            local_50 = pbVar6 + 1;
          }
          FUN_00659fb0(&local_90,local_74,0x10001);
          if ((char)(uStack_84._1_1_ - (char)uStack_84) == '\x01') {
          }
          else {
            if (((local_48 < pbVar10) || (pbVar10 < pbVar7)) ||
               ((pbVar7 != local_48 &&
                (((pbVar7 != (byte *)0x0 && ((char)local_38[(long)pbVar7] < -0x40)) ||
                 ((pbVar10 != local_48 && ((char)local_38[(long)pbVar10] < -0x40)))))))) {
                    /* WARNING: Subroutine does not return */
              FUN_0065c2e0(local_38,local_48,pbVar7,pbVar10,
                           &PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec48);
            }
            cVar4 = (**(code **)(param_4 + 0x18))
                              (local_40,pbVar7 + (long)local_38,(long)pbVar10 - (long)pbVar7);
            uVar2 = local_90;
            if (cVar4 != '\0') {
LAB_0065e6e7:
              uVar9 = CONCAT71((int7)((ulong)pbVar10 >> 8),1);
              goto LAB_0065e6ea;
            }
            local_68 = (undefined4 *)CONCAT44(uStack_8c,local_90);
            uStack_60 = (undefined1 *)CONCAT44(uStack_84,uStack_88);
            puVar3 = uStack_60;
            uStack_60._5_1_ = (byte)((uint)uStack_84 >> 8);
            bVar1 = uStack_60._5_1_;
            uVar9 = (ulong)uStack_60._5_1_;
            uStack_60._4_1_ = (byte)uStack_84;
            uVar12 = (ulong)uStack_60._4_1_;
            if (uVar9 < 0x81) {
              while (uStack_60 = puVar3, uVar12 < uVar9) {
                puVar3 = (undefined1 *)((long)&local_68 + uVar12);
                uVar12 = uVar12 + 1;
                cVar4 = (*local_70)(local_40,*puVar3);
                puVar3 = uStack_60;
                if (cVar4 != '\0') goto LAB_0065e6e7;
              }
            }
            else {
              bVar11 = uStack_60._4_1_ - 1;
              uStack_60 = puVar3;
              while (bVar11 = bVar11 + 1, bVar11 < bVar1) {
                cVar4 = (*local_70)(local_40,uVar2);
                if (cVar4 != '\0') goto LAB_0065e6e7;
              }
            }
            lVar8 = 1;
            if ((0x7f < local_74) && (lVar8 = 2, 0x7ff < local_74)) {
              lVar8 = 4 - (ulong)(local_74 < 0x10000);
            }
            pbVar7 = pbVar10 + lVar8;
            param_4 = local_98;
          }
          pbVar10 = local_50 + ((long)pbVar10 - (long)pbVar6);
          pbVar6 = local_50;
        } while (local_50 != local_a0);
        uVar9 = CONCAT71((int7)((ulong)pbVar10 >> 8),1);
        if (pbVar7 == (byte *)0x0) goto LAB_0065e640;
        if (pbVar7 < local_48) {
          if ((char)local_38[(long)pbVar7] < -0x40) goto LAB_0065e6cd;
          pbVar6 = pbVar7;
        }
        else {
          pbVar6 = local_48;
          if (pbVar7 != local_48) {
LAB_0065e6cd:
                    /* WARNING: Subroutine does not return */
            FUN_0065c2e0(local_38,local_48,pbVar7,local_48,
                         &PTR_s__rustc_48a229ceaefd4985c50990b14_0070ec30);
          }
        }
      }
      cVar4 = (**(code **)(param_4 + 0x18))
                        (local_40,local_38 + (long)pbVar6,(long)local_48 - (long)pbVar6);
      if (cVar4 != '\0') goto LAB_0065e6ea;
      if (local_80 != 0) {
        lVar8 = 0;
        do {
          local_90 = CONCAT31(local_90._1_3_,*(undefined1 *)(local_a8 + lVar8));
          uStack_60 = &LAB_0065e8c0;
          local_68 = &local_90;
          cVar4 = FUN_00658980(local_40,param_4,&DAT_0017c7be,&local_68);
          if (cVar4 != '\0') goto LAB_0065e6ea;
          lVar8 = lVar8 + 1;
        } while (local_80 != lVar8);
      }
    }
    uVar5 = (*local_70)(local_40,0x22);
    uVar9 = (ulong)uVar5;
  }
LAB_0065e6ea:
  return uVar9 & 0xffffffff;
}

