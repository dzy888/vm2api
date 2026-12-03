// FUN_006e2ac0

void FUN_006e2ac0(int *param_1,long *param_2,undefined8 param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  bool bVar12;
  undefined8 *local_38;
  
  LOCK();
  iVar1 = *param_1;
  if (iVar1 == 0) {
    *param_1 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006e2afb;
LAB_006e2d66:
    bVar4 = FUN_00694c00();
    bVar4 = bVar4 ^ 1;
    lVar11 = param_4[3];
  }
  else {
    FUN_00694de0(param_1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e2d66;
LAB_006e2afb:
    bVar4 = 0;
    lVar11 = param_4[3];
  }
  if (lVar11 != -1) {
                    /* try { // try from 006e2b0f to 006e2c45 has its CatchHandler @ 006e2e58 */
    FUN_006e30d0(param_1 + 2,param_4);
  }
  if ((char)param_1[0xc] == '\0') {
    param_4[3] = param_3;
    param_4[2] = param_3;
    uVar9 = param_4[3];
    if (uVar9 == 0xffffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e49b,0x13,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712b80);
    }
    param_4[2] = uVar9;
    if (*(ulong *)(param_1 + 4) < uVar9) {
      uVar7 = *(ulong *)(param_1 + 4) ^ uVar9;
      uVar10 = 5;
      if (uVar7 >> 0x24 == 0) {
        uVar7 = uVar7 | 0x3f;
        lVar11 = 0x3f;
        if (uVar7 != 0) {
          for (; uVar7 >> lVar11 == 0; lVar11 = lVar11 + -1) {
          }
        }
        uVar10 = (ulong)((uint)(byte)((byte)lVar11 ^ 1) * 0x2b >> 8);
      }
      lVar11 = *(long *)(param_1 + 2) + uVar10 * 0x410;
      uVar6 = (uint)((ulong)param_4[2] >>
                    ((char)*(undefined4 *)(*(long *)(param_1 + 2) + 0x400 + uVar10 * 0x410) * '\x06'
                    & 0x3fU)) & 0x3f;
      uVar7 = (ulong)(uVar6 << 4);
      puVar8 = (undefined8 *)(lVar11 + uVar7);
      puVar2 = *(undefined8 **)(uVar7 + lVar11);
      local_38 = param_4;
      if (puVar2 == param_4) {
        FUN_006d5b33(puVar8,&local_38);
                    /* WARNING: Does not return */
        pcVar3 = (code *)invalidInstructionException();
        (*pcVar3)();
      }
      param_4[1] = puVar2;
      *param_4 = 0;
      if (puVar2 != (undefined8 *)0x0) {
        *puVar2 = param_4;
      }
      *puVar8 = param_4;
      if (puVar8[1] == 0) {
        puVar8[1] = param_4;
      }
      *(ulong *)(lVar11 + 0x408) = *(ulong *)(lVar11 + 0x408) | 1L << (sbyte)uVar6;
      if (uVar9 <= *(long *)(param_1 + 10) - 1U) {
        if (*(int *)((long)param_2 + 0x44) == -1) {
                    /* try { // try from 006e2d15 to 006e2e18 has its CatchHandler @ 006e2e58 */
          FUN_006e2840(*param_2 + 0x10);
        }
        else {
          puVar8 = (undefined8 *)FUN_0067d2d0((long)param_2 + 0x44);
          if (puVar8 != (undefined8 *)0x0) {
            local_38 = puVar8;
                    /* try { // try from 006e2c53 to 006e2c74 has its CatchHandler @ 006e2e31 */
                    /* WARNING: Subroutine does not return */
            FUN_0065c9e0(&DAT_0018e393,0x19,&local_38,&PTR_LAB_00712150,
                         &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
          }
        }
      }
      if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
        *(undefined1 *)(param_1 + 1) = 1;
      }
      LOCK();
      iVar1 = *param_1;
      *param_1 = 0;
      UNLOCK();
      if (iVar1 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
        return;
      }
      return;
    }
    if (param_4[3] != -1) {
      *(undefined1 *)(param_4 + 7) = 0;
      param_4[3] = 0xffffffffffffffff;
      uVar9 = param_4[6];
      do {
        LOCK();
        uVar7 = param_4[6];
        bVar12 = uVar9 == uVar7;
        if (bVar12) {
          param_4[6] = uVar9 | 2;
        }
        else {
          uVar9 = uVar7;
        }
        UNLOCK();
      } while (!bVar12);
      goto LAB_006e2caf;
    }
  }
  else if (param_4[3] != -1) {
    *(undefined1 *)(param_4 + 7) = 1;
    param_4[3] = 0xffffffffffffffff;
    uVar9 = param_4[6];
    do {
      LOCK();
      uVar7 = param_4[6];
      bVar12 = uVar9 == uVar7;
      if (bVar12) {
        param_4[6] = uVar9 | 2;
      }
      else {
        uVar9 = uVar7;
      }
      UNLOCK();
    } while (!bVar12);
LAB_006e2caf:
    if (uVar9 == 0) {
      lVar11 = param_4[4];
      param_2 = (long *)param_4[5];
      param_4[4] = 0;
      LOCK();
      param_4[6] = 0;
      UNLOCK();
      goto joined_r0x006e2cb9;
    }
  }
  lVar11 = 0;
joined_r0x006e2cb9:
  if (((bVar4 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar5 = FUN_00694c00(), cVar5 == '\0')) {
    *(undefined1 *)(param_1 + 1) = 1;
  }
  LOCK();
  iVar1 = *param_1;
  *param_1 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_1,0x81,1);
  }
  if (lVar11 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x006e2d0b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar11 + 8))(param_2);
  return;
}

