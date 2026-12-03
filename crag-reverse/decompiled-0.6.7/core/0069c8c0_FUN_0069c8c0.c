// FUN_0069c8c0

undefined1  [16] FUN_0069c8c0(undefined8 *param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  char *pcVar6;
  undefined1 auVar7 [16];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined7 uStack_98;
  char *local_70;
  ulong local_68;
  char local_60;
  undefined4 local_5f;
  undefined4 uStack_5b;
  undefined4 uStack_57;
  undefined4 uStack_53;
  undefined4 local_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined7 uStack_3f;
  byte local_38;
  char local_37;
  byte local_36;
  
  pcVar6 = (char *)*param_1;
  local_68 = param_1[1];
  local_60 = *(char *)(param_1 + 2);
  if (local_60 != -1) {
    uStack_98 = (undefined7)((ulong)param_1[6] >> 8);
    local_b8 = *(ulong *)((long)param_1 + 0x11);
    uStack_b0 = *(undefined8 *)((long)param_1 + 0x19);
    local_a8 = *(undefined8 *)((long)param_1 + 0x21);
    uStack_a0 = (undefined4)*(undefined8 *)((long)param_1 + 0x29);
    uStack_9c = (undefined4)((ulong)*(undefined8 *)((long)param_1 + 0x29) >> 0x20);
  }
  local_36 = *(byte *)((long)param_1 + 0x3a);
  local_38 = *(byte *)(param_1 + 7);
  local_37 = *(char *)((long)param_1 + 0x39);
  local_5f = (undefined4)local_b8;
  uStack_5b = local_b8._4_4_;
  uStack_57 = (undefined4)uStack_b0;
  uStack_53 = uStack_b0._4_4_;
  local_4f = (undefined4)local_a8;
  uStack_4b = local_a8._4_4_;
  uStack_47 = uStack_a0;
  uStack_43 = uStack_9c;
  uStack_3f = uStack_98;
  local_70 = pcVar6;
  if (local_38 == 2) {
    uVar1 = local_68;
    if (local_68 == 0) {
      uVar1 = 0;
      goto LAB_0069ca87;
    }
    do {
      uVar2 = 0;
      do {
        if (local_70[uVar2] == '/') {
          lVar5 = 1;
          lVar3 = 0;
          if (uVar2 == 0) goto LAB_0069c9a6;
          goto LAB_0069c99a;
        }
        uVar2 = uVar2 + 1;
      } while (uVar1 != uVar2);
      lVar5 = 0;
      uVar2 = uVar1;
      if (uVar1 == 0) {
        lVar3 = 0;
      }
      else {
LAB_0069c99a:
        if ((uVar2 != 1) || (lVar3 = 1, *local_70 != '.')) goto LAB_0069c9bc;
      }
LAB_0069c9a6:
      uVar2 = lVar5 + lVar3;
      if (uVar1 < uVar2) {
        local_70 = pcVar6;
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(uVar2,uVar1,uVar1,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711150);
      }
      local_70 = local_70 + uVar2;
      uVar1 = uVar1 - uVar2;
    } while (uVar1 != 0);
    uVar1 = 0;
LAB_0069c9bc:
    local_68 = uVar1;
  }
  pcVar6 = local_70;
  uVar1 = local_68;
  if (local_37 != '\x02') goto LAB_0069ca87;
  uVar2 = (ulong)(local_38 < 2 & local_36);
  if (local_38 < 2) {
    if (local_36 == 0) {
      local_37 = 2;
      if (local_68 == 0) goto joined_r0x0069caf2;
      while( true ) {
        if (local_68 == 1) {
          if (*pcVar6 != '.') goto joined_r0x0069caf2;
        }
        else {
          if (*pcVar6 != '.') goto joined_r0x0069caf2;
          if (pcVar6[1] != '/') goto joined_r0x0069caf2;
        }
        uVar1 = local_68;
        if (local_68 < 2) break;
        while( true ) {
          uVar1 = local_68;
          FUN_006b8880(&local_b8,&local_70);
          if ((char)uStack_b0 != -1) goto LAB_0069ca87;
          uVar4 = uVar1 - local_b8;
          if (uVar1 < local_b8) goto LAB_0069cb52;
          local_68 = uVar4;
          if (uVar4 != 0) break;
joined_r0x0069caf2:
          uVar1 = local_68;
          if (local_68 == 0) goto LAB_0069ca87;
        }
      }
      goto LAB_0069ca87;
    }
    if (local_68 <= uVar2) goto LAB_0069ca87;
    local_37 = 2;
    do {
      uVar1 = local_68;
      FUN_006b8880(&local_b8,&local_70);
      if ((char)uStack_b0 != -1) goto LAB_0069ca87;
      uVar4 = uVar1 - local_b8;
      if (uVar1 < local_b8) {
LAB_0069cb52:
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,uVar4,uVar1,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711108);
      }
      local_68 = uVar4;
    } while (uVar2 < uVar4);
  }
  else {
    if (local_68 <= uVar2) goto LAB_0069ca87;
    local_37 = 2;
    do {
      uVar1 = local_68;
      FUN_006b8880(&local_b8,&local_70);
      if ((char)uStack_b0 != -1) goto LAB_0069ca87;
      uVar4 = uVar1 - local_b8;
      if (uVar1 < local_b8) goto LAB_0069cb52;
      local_68 = uVar4;
    } while (uVar2 < uVar4);
  }
  uVar1 = uVar4;
LAB_0069ca87:
  auVar7._8_8_ = uVar1;
  auVar7._0_8_ = pcVar6;
  return auVar7;
}

