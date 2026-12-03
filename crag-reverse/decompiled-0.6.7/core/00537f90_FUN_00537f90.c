// FUN_00537f90

undefined8 FUN_00537f90(long param_1,undefined8 param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  long local_48;
  ulong local_40;
  ulong local_38;
  undefined8 uStack_30;
  
  *(undefined1 *)(param_1 + 0xb9) = 0;
  uVar6 = *(ulong *)(param_1 + 0x88);
  uVar5 = *(ulong *)(param_1 + 0xa0);
  uVar3 = uVar6;
  if (*(char *)(param_1 + 0x80) == '\0') {
    uVar3 = *(ulong *)(param_1 + 0x90);
  }
  uVar4 = 0;
  if (uVar5 <= uVar3) {
    uVar4 = uVar3 - uVar5;
  }
  if (uVar6 <= uVar4) {
    uVar4 = uVar6;
  }
  uVar6 = *(ulong *)(param_1 + 0xa8);
  if (uVar6 - uVar5 < uVar4) {
    FUN_00656d50(param_1 + 0x98);
    uVar5 = *(ulong *)(param_1 + 0xa0);
    uVar6 = *(ulong *)(param_1 + 0xa8);
  }
  if (uVar6 == uVar5) {
    FUN_00656d50(param_1 + 0x98,0x40);
    uVar5 = *(ulong *)(param_1 + 0xa0);
    uVar6 = *(ulong *)(param_1 + 0xa8);
  }
  local_48 = *(long *)(param_1 + 0x98) + uVar5;
  uVar6 = uVar6 - uVar5;
  local_38 = 0;
  uStack_30 = 0;
  local_40 = uVar6;
  auVar7 = FUN_006f65d0(param_1,param_2,&local_48);
  if (auVar7._8_8_ == 0 && (auVar7._0_8_ & 1) == 0) {
    if (local_40 < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,local_38,local_40,&PTR_s__work_vendor_tokio_1_54_1_src_io_00703ba0);
    }
    if (uVar6 < local_38) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,local_38,uVar6,&PTR_s__work_vendor_hyper_1_12_0_src_rt_0070c088);
    }
    *(ulong *)(param_1 + 0xa0) = uVar5 + local_38;
    cVar1 = *(char *)(param_1 + 0x80);
  }
  else {
    if ((auVar7._0_8_ & 1) != 0) {
      *(undefined1 *)(param_1 + 0xb9) = 1;
      return 2;
    }
    if (auVar7._8_8_ != 0) {
      return 1;
    }
    local_38 = 0;
    *(ulong *)(param_1 + 0xa0) = uVar5;
    cVar1 = *(char *)(param_1 + 0x80);
  }
  if (cVar1 == '\0') {
    uVar6 = *(ulong *)(param_1 + 0x88);
    if (local_38 < uVar6) {
      lVar2 = 0x3f;
      if (uVar6 != 0) {
        for (; uVar6 >> lVar2 == 0; lVar2 = lVar2 + -1) {
        }
      }
      uVar6 = (0xffffffffffffffffU >> (~(byte)lVar2 + 2 & 0x3f)) + 1;
      if (local_38 < uVar6) {
        if (*(char *)(param_1 + 0x81) == '\0') {
          *(undefined1 *)(param_1 + 0x81) = 1;
          return 0;
        }
        uVar3 = 0x2000;
        if (0x2000 < uVar6) {
          uVar3 = uVar6;
        }
        *(ulong *)(param_1 + 0x88) = uVar3;
      }
    }
    else {
      if ((long)uVar6 < 0) {
        uVar6 = 0xffffffffffffffff;
      }
      else {
        uVar6 = uVar6 * 2;
      }
      if (*(ulong *)(param_1 + 0x90) < uVar6) {
        uVar6 = *(ulong *)(param_1 + 0x90);
      }
      *(ulong *)(param_1 + 0x88) = uVar6;
    }
    *(undefined1 *)(param_1 + 0x81) = 0;
  }
  return 0;
}

