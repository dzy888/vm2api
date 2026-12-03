// FUN_006e30d0

undefined8 FUN_006e30d0(long *param_1,long *param_2)

{
  ulong *puVar1;
  long *plVar2;
  long lVar3;
  uint uVar4;
  undefined8 in_RAX;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  
  if (param_2[2] == 0xffffffffffffffff) {
    if (*param_2 == 0) {
      if ((long *)param_1[2] != param_2) {
        return in_RAX;
      }
      plVar7 = (long *)param_2[1];
      param_1[2] = (long)plVar7;
    }
    else {
      plVar7 = (long *)param_2[1];
      *(long **)(*param_2 + 8) = plVar7;
    }
    if (plVar7 != (long *)0x0) {
      *plVar7 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      return in_RAX;
    }
    if ((long *)param_1[3] == param_2) {
      param_1[3] = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      return in_RAX;
    }
  }
  else {
    uVar5 = param_2[2] ^ param_1[1];
    uVar6 = 5;
    if (uVar5 >> 0x24 == 0) {
      uVar5 = uVar5 | 0x3f;
      lVar8 = 0x3f;
      if (uVar5 != 0) {
        for (; uVar5 >> lVar8 == 0; lVar8 = lVar8 + -1) {
        }
      }
      uVar6 = (ulong)((uint)(byte)((byte)lVar8 ^ 1) * 0x2b >> 8);
    }
    lVar8 = *param_1 + uVar6 * 0x410;
    uVar4 = (uint)((ulong)param_2[2] >>
                  ((char)*(undefined4 *)(*param_1 + 0x400 + uVar6 * 0x410) * '\x06' & 0x3fU)) & 0x3f
    ;
    plVar7 = (long *)((ulong)(uVar4 << 4) + lVar8);
    if (*param_2 == 0) {
      if ((long *)*plVar7 != param_2) goto LAB_006e3203;
      plVar2 = (long *)param_2[1];
      *plVar7 = (long)plVar2;
    }
    else {
      plVar2 = (long *)param_2[1];
      *(long **)(*param_2 + 8) = plVar2;
    }
    if (plVar2 == (long *)0x0) {
      if ((long *)plVar7[1] != param_2) {
LAB_006e3203:
                    /* WARNING: Subroutine does not return */
        FUN_00658950(&DAT_0018e35d,0x6d,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007126b0);
      }
      plVar7[1] = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      lVar3 = *plVar7;
    }
    else {
      *plVar2 = *param_2;
      *param_2 = 0;
      param_2[1] = 0;
      lVar3 = *plVar7;
    }
    if (lVar3 == 0) {
      if (plVar7[1] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018e213,0x25,&PTR_s__work_vendor_tokio_1_54_1_src_ut_00712578);
      }
      puVar1 = (ulong *)(lVar8 + 0x408);
      *puVar1 = *puVar1 ^ 1L << (sbyte)uVar4;
      return in_RAX;
    }
  }
  return in_RAX;
}

