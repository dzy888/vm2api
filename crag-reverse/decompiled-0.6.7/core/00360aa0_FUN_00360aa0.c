// FUN_00360aa0

/* WARNING: Instruction at (ram,0x0036107d) overlaps instruction at (ram,0x0036107a)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

void FUN_00360aa0(undefined **param_1,long *param_2,long *param_3)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long *plVar7;
  undefined8 *puVar8;
  code *pcVar9;
  char cVar10;
  byte bVar11;
  undefined1 uVar12;
  uint uVar13;
  char *pcVar14;
  undefined *puVar15;
  undefined1 uVar16;
  uint uVar17;
  long *plVar18;
  ushort uVar19;
  uint uVar20;
  long unaff_RBP;
  uint uVar21;
  bool bVar22;
  undefined2 in_FPUStatusWord;
  undefined1 auVar23 [16];
  long *local_58;
  long *local_38;
  
  pcVar14 = (char *)((long)&switchD_00360acd::switchdataD_001589d8 +
                    (long)(int)(&switchD_00360acd::switchdataD_001589d8)[*(byte *)(param_2 + 0xd)]);
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
  switch(*(byte *)(param_2 + 0xd)) {
  case 0:
    pcVar14 = (char *)param_2[1];
    plVar18 = (long *)(*(long *)(*param_2 + 0x10) + 0x80);
    param_2[2] = (long)plVar18;
    param_2[3] = (long)pcVar14;
    local_58 = param_2 + 0xc;
    *(undefined1 *)(param_2 + 0xc) = 0;
    param_2[4] = (long)plVar18;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    break;
  case 2:
    FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007076a0);
  case 1:
    param_1 = &PTR_s__work_vendor_tokio_1_54_1_src_ru_007076a0;
    goto code_r0x0036107a;
  case 3:
    pcVar14 = (char *)(ulong)*(byte *)(param_2 + 0xc);
  case 4:
                    /* WARNING: Could not recover jumptable at 0x00360b22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)((long)&UINT_001589e8 + (long)(int)(&UINT_001589e8)[(long)pcVar14]))();
    return;
  case 5:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 6:
    *(undefined2 *)((long)param_1 + unaff_RBP + 0x3d8d4800) = in_FPUStatusWord;
code_r0x0036107a:
    FUN_0065cd30(param_1);
                    /* try { // try from 0036107f to 00361098 has its CatchHandler @ 003610bf */
    FUN_0065cd50(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00707b68);
LAB_00361099:
                    /* WARNING: Does not return */
    pcVar9 = (code *)invalidInstructionException();
    (*pcVar9)();
  case 7:
    *pcVar14 = *pcVar14 + (char)pcVar14;
    plVar18 = param_3;
  }
  param_2[9] = (long)pcVar14;
  *(undefined1 *)(param_2 + 10) = 0;
  *(undefined1 *)(param_2 + 0xb) = 0;
  plVar1 = param_2 + 5;
  plVar2 = plVar18 + 3;
  cVar10 = (char)param_2[0xb];
  do {
    if (cVar10 == '\0') {
      uVar21 = (uint)plVar18[2];
      uVar4 = param_2[9];
      uVar13 = -((uint)uVar4 & 1) & 5;
      uVar17 = uVar13 + 10;
      if ((uVar4 & 2) == 0) {
        uVar17 = uVar13;
      }
      uVar13 = uVar17 | 0x14;
      if ((uVar4 & 0x10) == 0) {
        uVar13 = uVar17;
      }
      uVar13 = (uint)uVar4 & 0x20 | uVar13;
      puVar15 = (undefined *)(ulong)(uVar13 & uVar21);
      if ((uVar21 & (uVar13 | 0x80000000)) != 0) {
        uVar19 = (ushort)((ulong)plVar18[2] >> 0x10) & 0x7fff;
        *(undefined1 *)(param_2 + 0xb) = 2;
        uVar21 = uVar21 >> 0x1f;
        goto LAB_00360f6a;
      }
      LOCK();
      bVar22 = (int)plVar18[3] == 0;
      if (bVar22) {
        *(int *)(plVar18 + 3) = 1;
      }
      UNLOCK();
      if (bVar22) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360e0e;
LAB_00360ce0:
        bVar11 = 0;
      }
      else {
        FUN_00694de0(plVar18 + 3);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360ce0;
LAB_00360e0e:
        bVar11 = FUN_00694c00();
        bVar11 = bVar11 ^ 1;
      }
      uVar20 = (uint)plVar18[2];
      uVar21 = -((int)uVar20 >> 0x1f);
      uVar17 = 0x3f;
      if (uVar21 == 0) {
        uVar17 = uVar20;
      }
      puVar15 = (undefined *)(ulong)(uVar13 & uVar17);
      if ((uVar13 & uVar17) != 0 || uVar21 != 0) {
        uVar19 = (ushort)((ulong)plVar18[2] >> 0x10) & 0x7fff;
        *(undefined1 *)(param_2 + 0xb) = 2;
        if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
          *(undefined1 *)((long)plVar18 + 0x1c) = 1;
        }
        LOCK();
        lVar5 = *plVar2;
        *(int *)plVar2 = 0;
        UNLOCK();
        if ((int)lVar5 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar2,0x81,1);
        }
        goto LAB_00360f6a;
      }
                    /* try { // try from 00360d15 to 00360d7f has its CatchHandler @ 003610c4 */
      auVar23 = (**(code **)*param_3)(param_3[1]);
      lVar5 = param_2[7];
      lVar6 = param_2[8];
      *(undefined1 (*) [16])(param_2 + 7) = auVar23;
      plVar7 = (long *)plVar18[4];
      local_38 = plVar1;
      if (plVar7 == plVar1) {
                    /* try { // try from 00360fd4 to 00360fe2 has its CatchHandler @ 003610d2 */
        FUN_006d5afb(plVar18 + 4,&local_38);
        goto LAB_00361099;
      }
      param_2[6] = (long)plVar7;
      param_2[5] = 0;
      if (plVar7 != (long *)0x0) {
        *plVar7 = (long)plVar1;
      }
      plVar18[4] = (long)plVar1;
      if (plVar18[5] == 0) {
        plVar18[5] = (long)plVar1;
        *(undefined1 *)(param_2 + 0xb) = 1;
      }
      else {
        *(undefined1 *)(param_2 + 0xb) = 1;
      }
      if (lVar5 != 0) {
        (**(code **)(lVar5 + 0x18))(lVar6);
      }
      if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
        *(undefined1 *)((long)plVar18 + 0x1c) = 1;
      }
      LOCK();
      iVar3 = (int)plVar18[3];
      *(int *)(plVar18 + 3) = 0;
      UNLOCK();
    }
    else {
      if (cVar10 != '\x01') {
        uVar21 = (uint)plVar18[2];
        uVar19 = (ushort)((ulong)plVar18[2] >> 0x10) & 0x7fff;
        uVar4 = param_2[9];
        uVar13 = -((uint)uVar4 & 1) & 5;
        uVar17 = uVar13 + 10;
        if ((uVar4 & 2) == 0) {
          uVar17 = uVar13;
        }
        uVar13 = uVar17 | 0x14;
        if ((uVar4 & 0x10) == 0) {
          uVar13 = uVar17;
        }
        puVar15 = (undefined *)(ulong)((uVar13 | (uint)uVar4 & 0x20) & uVar21);
        uVar21 = uVar21 >> 0x1f;
LAB_00360f6a:
        FUN_006f74b0(param_2 + 4);
        if (param_2[7] != 0) {
                    /* try { // try from 00360f85 to 00360f87 has its CatchHandler @ 003610ba */
          (**(code **)(param_2[7] + 0x18))(param_2[8]);
        }
        *(undefined1 *)local_58 = 1;
        if ((char)uVar21 == '\0') {
          uVar12 = 0;
        }
        else {
                    /* try { // try from 00360f95 to 00360faa has its CatchHandler @ 003610ab */
          puVar15 = (undefined *)FUN_006ba2c0(0x29,&DAT_0018e0f7,0x38);
          uVar12 = 2;
        }
        *param_1 = puVar15;
        *(ushort *)(param_1 + 1) = uVar19;
        uVar16 = 1;
        goto LAB_00360fbe;
      }
      LOCK();
      bVar22 = (int)plVar18[3] == 0;
      if (bVar22) {
        *(int *)(plVar18 + 3) = 1;
      }
      UNLOCK();
      if (bVar22) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00360c3c;
LAB_00360bcd:
        bVar11 = 0;
        cVar10 = (char)param_2[10];
      }
      else {
        FUN_00694de0(plVar18 + 3);
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00360bcd;
LAB_00360c3c:
        bVar11 = FUN_00694c00();
        bVar11 = bVar11 ^ 1;
        cVar10 = (char)param_2[10];
      }
      if (cVar10 == '\0') {
        puVar8 = (undefined8 *)param_2[7];
        if (puVar8 == (undefined8 *)0x0) {
                    /* try { // try from 00360fe8 to 00360ff3 has its CatchHandler @ 003610c9 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_ru_00713040);
        }
        lVar5 = param_2[8];
        if (puVar8 != (undefined8 *)*param_3 || lVar5 != param_3[1]) {
                    /* try { // try from 00360ecb to 00360ecc has its CatchHandler @ 003610c9 */
          auVar23 = (**(code **)*param_3)();
                    /* try { // try from 00360ecd to 00360ed9 has its CatchHandler @ 0036109b */
          (*(code *)puVar8[3])(lVar5);
          *(undefined1 (*) [16])(param_2 + 7) = auVar23;
        }
        if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
           (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
          *(undefined1 *)((long)plVar18 + 0x1c) = 1;
        }
        LOCK();
        lVar5 = *plVar2;
        *(int *)plVar2 = 0;
        UNLOCK();
        if ((int)lVar5 == 2) {
          (*(code *)PTR_syscall_00713b00)(0xca,plVar2,0x81,1);
        }
        *(undefined1 *)local_58 = 3;
        uVar16 = 3;
        uVar12 = 0xff;
LAB_00360fbe:
        *(undefined1 *)((long)param_1 + 10) = uVar12;
        *(undefined1 *)(param_2 + 0xd) = uVar16;
        return;
      }
      *(undefined1 *)(param_2 + 0xb) = 2;
      if (((bVar11 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar10 = FUN_00694c00(), cVar10 == '\0')) {
        *(undefined1 *)((long)plVar18 + 0x1c) = 1;
      }
      LOCK();
      iVar3 = (int)plVar18[3];
      *(int *)(plVar18 + 3) = 0;
      UNLOCK();
    }
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,plVar18 + 3,0x81,1);
      cVar10 = (char)param_2[0xb];
    }
    else {
      cVar10 = (char)param_2[0xb];
    }
  } while( true );
}

