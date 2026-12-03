// FUN_0069c450

void FUN_0069c450(char *param_1,undefined8 *param_2)

{
  byte bVar1;
  byte bVar2;
  char *pcVar3;
  byte bVar4;
  ulong uVar5;
  ulong uVar6;
  char cVar7;
  ulong uVar8;
  ulong local_70;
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
  
  bVar1 = *(byte *)(param_2 + 7);
  bVar4 = *(byte *)((long)param_2 + 0x39);
  cVar7 = -1;
  if (bVar4 < bVar1 || (bVar4 == 3 || bVar1 == 3)) goto LAB_0069c818;
  bVar2 = *(byte *)((long)param_2 + 0x3a);
  uVar8 = (ulong)(bVar1 < 2 & bVar2);
  pcVar3 = (char *)*param_2;
  uVar6 = param_2[1];
  if (bVar1 < 2) {
    if ((bVar2 & 1) == 0) {
      while (bVar4 != 1) {
        if (bVar4 != 2) goto LAB_0069c82a;
        uVar8 = 0;
        if (uVar6 != 0) {
          if (uVar6 == 1) {
            if (*pcVar3 == '.') goto LAB_0069c661;
          }
          else if ((*pcVar3 == '.') && (pcVar3[1] == '/')) {
LAB_0069c661:
            uVar8 = 1;
            goto LAB_0069c66a;
          }
          uVar8 = 0;
        }
LAB_0069c66a:
        if (uVar8 < uVar6) {
          FUN_006b8880(&local_70,param_2);
          *(undefined8 *)(param_1 + 0x30) = local_38;
          *(undefined4 *)(param_1 + 0x20) = local_48;
          *(undefined4 *)(param_1 + 0x24) = uStack_44;
          *(undefined4 *)(param_1 + 0x28) = uStack_40;
          *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
          *(undefined4 *)(param_1 + 0x10) = local_58;
          *(undefined4 *)(param_1 + 0x14) = uStack_54;
          *(undefined4 *)(param_1 + 0x18) = uStack_50;
          *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
          *(undefined4 *)param_1 = local_68;
          *(undefined4 *)(param_1 + 4) = uStack_64;
          *(undefined4 *)(param_1 + 8) = uStack_60;
          *(undefined4 *)(param_1 + 0xc) = uStack_5c;
          uVar8 = uVar6 - local_70;
          if (uVar6 < local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar8,uVar6,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119f0);
          }
          param_2[1] = uVar8;
          bVar4 = 2;
          if (*param_1 != -1) {
            return;
          }
          uVar6 = uVar8;
        }
        else {
          *(undefined1 *)((long)param_2 + 0x39) = 1;
          bVar4 = 1;
        }
      }
      *(undefined1 *)((long)param_2 + 0x39) = 3;
      cVar7 = -1;
      if (uVar6 == 0) goto LAB_0069c818;
      if (uVar6 == 1) {
        if (*pcVar3 != '.') goto LAB_0069c818;
      }
      else if ((*pcVar3 != '.') || (pcVar3[1] != '/')) goto LAB_0069c818;
      if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,0xffffffffffffffff,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119c0);
      }
LAB_0069c811:
      param_2[1] = uVar6 - 1;
      cVar7 = '\a';
      goto LAB_0069c818;
    }
    while (bVar4 != 1) {
      if (bVar4 != 2) goto LAB_0069c82a;
      if (uVar8 < uVar6) {
        FUN_006b8880(&local_70,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_38;
        *(undefined4 *)(param_1 + 0x20) = local_48;
        *(undefined4 *)(param_1 + 0x24) = uStack_44;
        *(undefined4 *)(param_1 + 0x28) = uStack_40;
        *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
        *(undefined4 *)(param_1 + 0x10) = local_58;
        *(undefined4 *)(param_1 + 0x14) = uStack_54;
        *(undefined4 *)(param_1 + 0x18) = uStack_50;
        *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
        *(undefined4 *)param_1 = local_68;
        *(undefined4 *)(param_1 + 4) = uStack_64;
        *(undefined4 *)(param_1 + 8) = uStack_60;
        *(undefined4 *)(param_1 + 0xc) = uStack_5c;
        uVar5 = uVar6 - local_70;
        if (uVar6 < local_70) goto LAB_0069c86c;
        param_2[1] = uVar5;
        bVar4 = 2;
        uVar6 = uVar5;
        if (*param_1 != -1) {
          return;
        }
      }
      else {
        *(undefined1 *)((long)param_2 + 0x39) = 1;
        bVar4 = 1;
      }
    }
LAB_0069c608:
    *(undefined1 *)((long)param_2 + 0x39) = 3;
    if (uVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,0xffffffffffffffff,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119d8);
    }
    param_2[1] = uVar6 - 1;
    cVar7 = '\x06';
  }
  else {
    if ((bVar2 & 1) == 0) {
      if (bVar4 == 1) {
        *(undefined1 *)((long)param_2 + 0x39) = 3;
        if (uVar6 == 0) goto LAB_0069c818;
        if (uVar6 == 1) {
          uVar6 = 1;
          if (*pcVar3 != '.') goto LAB_0069c818;
        }
        else if ((*pcVar3 != '.') || (pcVar3[1] != '/')) goto LAB_0069c818;
        goto LAB_0069c811;
      }
      if (bVar4 != 2) goto LAB_0069c82a;
      if (uVar8 < uVar6) {
        FUN_006b8880(&local_70,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_38;
        *(undefined4 *)(param_1 + 0x20) = local_48;
        *(undefined4 *)(param_1 + 0x24) = uStack_44;
        *(undefined4 *)(param_1 + 0x28) = uStack_40;
        *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
        *(undefined4 *)(param_1 + 0x10) = local_58;
        *(undefined4 *)(param_1 + 0x14) = uStack_54;
        *(undefined4 *)(param_1 + 0x18) = uStack_50;
        *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
        *(undefined4 *)param_1 = local_68;
        *(undefined4 *)(param_1 + 4) = uStack_64;
        *(undefined4 *)(param_1 + 8) = uStack_60;
        *(undefined4 *)(param_1 + 0xc) = uStack_5c;
        uVar5 = uVar6 - local_70;
        if (uVar6 < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar5,uVar6,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119f0);
        }
        param_2[1] = uVar5;
        if (*param_1 != -1) {
          return;
        }
        while (uVar8 < uVar5) {
          FUN_006b8880(&local_70,param_2);
          *(undefined8 *)(param_1 + 0x30) = local_38;
          *(undefined4 *)(param_1 + 0x20) = local_48;
          *(undefined4 *)(param_1 + 0x24) = uStack_44;
          *(undefined4 *)(param_1 + 0x28) = uStack_40;
          *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
          *(undefined4 *)(param_1 + 0x10) = local_58;
          *(undefined4 *)(param_1 + 0x14) = uStack_54;
          *(undefined4 *)(param_1 + 0x18) = uStack_50;
          *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
          *(undefined4 *)param_1 = local_68;
          *(undefined4 *)(param_1 + 4) = uStack_64;
          *(undefined4 *)(param_1 + 8) = uStack_60;
          *(undefined4 *)(param_1 + 0xc) = uStack_5c;
          uVar6 = uVar5 - local_70;
          if (uVar5 < local_70) {
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar6,uVar5,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119f0);
          }
          param_2[1] = uVar6;
          uVar5 = uVar6;
          if (*param_1 != -1) {
            return;
          }
        }
      }
    }
    else {
      if (bVar4 == 1) goto LAB_0069c608;
      if (bVar4 != 2) {
LAB_0069c82a:
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018dbc2,0x28,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711a08);
      }
      if (uVar8 < uVar6) {
        FUN_006b8880(&local_70,param_2);
        *(undefined8 *)(param_1 + 0x30) = local_38;
        *(undefined4 *)(param_1 + 0x20) = local_48;
        *(undefined4 *)(param_1 + 0x24) = uStack_44;
        *(undefined4 *)(param_1 + 0x28) = uStack_40;
        *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
        *(undefined4 *)(param_1 + 0x10) = local_58;
        *(undefined4 *)(param_1 + 0x14) = uStack_54;
        *(undefined4 *)(param_1 + 0x18) = uStack_50;
        *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
        *(undefined4 *)param_1 = local_68;
        *(undefined4 *)(param_1 + 4) = uStack_64;
        *(undefined4 *)(param_1 + 8) = uStack_60;
        *(undefined4 *)(param_1 + 0xc) = uStack_5c;
        uVar5 = uVar6 - local_70;
        if (uVar6 < local_70) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a8a0(0,uVar5,uVar6,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119f0);
        }
        param_2[1] = uVar5;
        if (*param_1 != -1) {
          return;
        }
        uVar6 = uVar5;
        while (uVar8 < uVar6) {
          FUN_006b8880(&local_70,param_2);
          *(undefined8 *)(param_1 + 0x30) = local_38;
          *(undefined4 *)(param_1 + 0x20) = local_48;
          *(undefined4 *)(param_1 + 0x24) = uStack_44;
          *(undefined4 *)(param_1 + 0x28) = uStack_40;
          *(undefined4 *)(param_1 + 0x2c) = uStack_3c;
          *(undefined4 *)(param_1 + 0x10) = local_58;
          *(undefined4 *)(param_1 + 0x14) = uStack_54;
          *(undefined4 *)(param_1 + 0x18) = uStack_50;
          *(undefined4 *)(param_1 + 0x1c) = uStack_4c;
          *(undefined4 *)param_1 = local_68;
          *(undefined4 *)(param_1 + 4) = uStack_64;
          *(undefined4 *)(param_1 + 8) = uStack_60;
          *(undefined4 *)(param_1 + 0xc) = uStack_5c;
          uVar5 = uVar6 - local_70;
          if (uVar6 < local_70) {
LAB_0069c86c:
                    /* WARNING: Subroutine does not return */
            FUN_0065a8a0(0,uVar5,uVar6,&PTR_s__rustc_48a229ceaefd4985c50990b14_007119f0);
          }
          param_2[1] = uVar5;
          uVar6 = uVar5;
          if (*param_1 != -1) {
            return;
          }
        }
      }
    }
    *(undefined1 *)((long)param_2 + 0x39) = 1;
    cVar7 = -1;
  }
LAB_0069c818:
  *param_1 = cVar7;
  return;
}

