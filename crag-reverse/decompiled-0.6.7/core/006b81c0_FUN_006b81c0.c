// FUN_006b81c0

void FUN_006b81c0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ulong local_128;
  undefined8 uStack_120;
  uint local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  ushort uStack_10c;
  undefined2 uStack_10a;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulong uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulong uStack_c0;
  undefined8 local_b8;
  ulong uStack_b0;
  ulong local_a8;
  ulong uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  cVar1 = DAT_00715f48;
  if (DAT_00715f48 == '\x02') {
LAB_006b81e3:
    *param_1 = 0xffffffffffffffff;
  }
  else {
    local_38 = 0;
    uStack_30 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    local_e8 = 0;
    uStack_e0 = 0;
    local_f8 = 0;
    uStack_f0 = 0;
    local_108 = 0;
    uStack_100 = 0;
    local_118 = 0;
    uStack_114 = 0;
    uStack_110 = 0;
    uStack_10c = 0;
    uStack_10a = 0;
    local_128 = 0;
    uStack_120 = 0;
    if (PTR_statx_00713e58 == (undefined *)0x0) {
      iVar2 = (*(code *)PTR_syscall_00713b00)(0x14c);
    }
    else {
      iVar2 = (*(code *)PTR_statx_00713e58)(param_2,param_3,param_4,0xfff,&local_128);
    }
    if (iVar2 != -1) {
      if (cVar1 == '\0') {
        DAT_00715f48 = '\x01';
      }
      param_1[0x13] = 0;
      param_1[0x14] = 0;
      param_1[0x15] = 0;
      param_1[1] = local_d8;
      param_1[2] = uStack_d0;
      *param_1 = 1;
      *(undefined4 *)(param_1 + 3) = (undefined4)local_128;
      param_1[4] = (uStack_a0 >> 0x20 & 0xffffff00) << 0xc |
                   uStack_a0 >> 0x20 & 0xff |
                   CONCAT44((int)uStack_a0,(int)uStack_a0 << 8) & 0xfffff000000fff00;
      param_1[5] = local_108;
      param_1[6] = (ulong)local_118;
      *(uint *)(param_1 + 7) = (uint)uStack_10c;
      *(ulong *)((long)param_1 + 0x3c) = CONCAT44(uStack_110,uStack_114);
      *(undefined4 *)((long)param_1 + 0x44) = 0;
      param_1[9] = (local_a8 >> 0x20 & 0xffffff00) << 0xc |
                   local_a8 >> 0x20 & 0xff |
                   CONCAT44((int)local_a8,(int)local_a8 << 8) & 0xfffff000000fff00;
      param_1[10] = uStack_100;
      param_1[0xb] = local_128 >> 0x20;
      param_1[0xc] = local_f8;
      param_1[0xd] = local_e8;
      param_1[0xe] = uStack_e0 & 0xffffffff;
      param_1[0xf] = local_b8;
      param_1[0x10] = uStack_b0 & 0xffffffff;
      param_1[0x11] = local_c8;
      param_1[0x12] = uStack_c0 & 0xffffffff;
      return;
    }
    piVar4 = (int *)(*(code *)PTR___errno_location_00713b48)();
    iVar2 = *piVar4;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
    }
    if (DAT_00715f48 != '\x01') {
      if (PTR_statx_00713e58 == (undefined *)0x0) {
        iVar3 = (*(code *)PTR_syscall_00713b00)(0x14c,0,0,0,0xfff,0);
      }
      else {
        iVar3 = (*(code *)PTR_statx_00713e58)(0,0,0,0xfff,0);
      }
      if ((iVar3 != -1) || (PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8, *piVar4 != 0xe)) {
        DAT_00715f48 = '\x02';
        goto LAB_006b81e3;
      }
      DAT_00715f48 = '\x01';
    }
    *param_1 = 2;
    param_1[1] = (long)iVar2 << 0x20 | 2;
  }
  return;
}

