// FUN_004956f0

void FUN_004956f0(undefined8 *param_1,uint *param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined1 local_39;
  undefined8 local_38;
  long lStack_30;
  undefined8 local_28;
  uint local_1c;
  int local_18;
  uint local_14;
  
  lStack_30 = (*(code *)PTR_malloc_00713ae0)(0x20);
  if (lStack_30 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x20);
  }
  local_38 = 0x20;
  local_28 = 0;
  uVar2 = param_2[1];
  iVar4 = (int)uVar2 / 0x15180 - (int)uVar2 / -0x57400000;
  local_18 = uVar2 + iVar4 * -0x15180;
  uVar2 = local_18 >> 0x1f;
  iVar4 = iVar4 + uVar2;
  local_1c = *param_2;
  local_14 = param_2[2];
  iVar3 = (int)local_1c >> 0xd;
  if (iVar4 == 1) {
    if (0x16d0 < (local_1c & 0x1ff8)) {
      local_1c = 0x7fffe01f;
      if (0xfff80001 < iVar3 - 0x3fffeU) {
        iVar4 = (iVar3 + 1) % 400;
        local_1c = (iVar3 + 1) * 0x2000 |
                   (uint)(byte)(&DAT_00178252)[(iVar4 >> 0x1f & 400U) + iVar4] | 0x10;
      }
      goto LAB_0049579c;
    }
    uVar5 = (local_1c & 0x1ff8) + 0x10;
    local_1c = local_1c & 0xffffe007;
  }
  else {
    if (iVar4 != -1) goto LAB_0049579c;
    if ((local_1c & 0x1ff0) < 0x11) {
      local_1c = 0x800016e7;
      if (-0x3ffff < iVar3) {
        iVar4 = iVar3 + ((iVar3 + -1) / 400) * -400 + -1;
        if (""[((byte)(&DAT_00178252)[(iVar4 >> 0x1f & 400U) + iVar4] | 0x19f0) >> 3] != 0) {
          local_1c = ((byte)(&DAT_00178252)[(iVar4 >> 0x1f & 400U) + iVar4] | 0x19f0) +
                     ""[((byte)(&DAT_00178252)[(iVar4 >> 0x1f & 400U) + iVar4] | 0x19f0) >> 3] * -8
                     | (iVar3 + -1) * 0x2000;
        }
      }
      goto LAB_0049579c;
    }
    uVar5 = (local_1c & 0x1ff0) - 0x10;
    local_1c = local_1c & 0xffffe00f;
  }
  local_1c = local_1c | uVar5;
LAB_0049579c:
  local_18 = (uVar2 & 0x15180) + local_18;
                    /* try { // try from 004957b0 to 00495906 has its CatchHandler @ 00495918 */
  cVar1 = FUN_0028a5b0(&local_38,&local_1c,4,0);
  if (cVar1 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_00170727,0x34,&local_39,&DAT_0070a508,
                 &PTR_s__work_vendor_chrono_0_4_45_src_d_0070a180);
  }
  param_1[2] = local_28;
  *param_1 = local_38;
  param_1[1] = lStack_30;
  return;
}

