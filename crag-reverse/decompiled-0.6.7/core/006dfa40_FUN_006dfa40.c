// FUN_006dfa40

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_006dfa40(long *param_1,ulong *param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  uint uVar11;
  ulong uVar12;
  uint uVar13;
  ulong extraout_RDX;
  ulong uVar14;
  int *piVar15;
  uint uVar16;
  long *in_FS_OFFSET;
  bool bVar17;
  
  lVar3 = *param_1;
  piVar15 = (int *)(lVar3 + 0x18);
  if (*(int *)(lVar3 + 0x10) == 1) {
    if (*(char *)(lVar3 + 0x394) != '\0') {
      LOCK();
      uVar12 = *param_2;
      *param_2 = *param_2 - 0x40;
      UNLOCK();
      if (uVar12 < 0x40) {
                    /* try { // try from 006dfa7b to 006dfa92 has its CatchHandler @ 006e026a */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
      }
      goto LAB_006dfe28;
    }
    if ((char)in_FS_OFFSET[-0x16] == '\0') {
      if ((*(byte *)(in_FS_OFFSET + -0x18) & 1) != 0) goto LAB_006dfb4b;
LAB_006dfd74:
      uVar11 = FUN_006daae0();
      uVar12 = extraout_RDX;
    }
    else {
      if ((char)in_FS_OFFSET[-0x16] != '\x01') {
                    /* try { // try from 006e0106 to 006e0111 has its CatchHandler @ 006e0234 */
        FUN_006c3be0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711be0);
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
                    /* try { // try from 006dfd3c to 006dfd78 has its CatchHandler @ 006e0234 */
      FUN_006bb7e0(*in_FS_OFFSET + -0xf8,&LAB_006d6cd0);
      *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
      if ((*(byte *)(in_FS_OFFSET + -0x18) & 1) == 0) goto LAB_006dfd74;
LAB_006dfb4b:
      uVar12 = (ulong)*(uint *)(in_FS_OFFSET + -0x17);
      uVar11 = *(uint *)((long)in_FS_OFFSET + -0xbc);
    }
    uVar11 = uVar11 << 0x11 ^ uVar11;
    uVar13 = (uint)uVar12;
    uVar11 = uVar11 >> 7 ^ (uint)(uVar12 >> 0x10) & 0xffff ^ uVar13 ^ uVar11;
    uVar16 = uVar11 + uVar13;
    *(undefined4 *)(in_FS_OFFSET + -0x18) = 1;
    *(uint *)((long)in_FS_OFFSET + -0xbc) = uVar13;
    *(uint *)(in_FS_OFFSET + -0x17) = uVar11;
    uVar12 = (ulong)((uVar16 >> 0x1c) * 0x30);
    piVar1 = (int *)((long)piVar15 + uVar12);
    piVar15 = (int *)((long)piVar15 + uVar12);
    LOCK();
    bVar17 = *piVar15 == 0;
    if (bVar17) {
      *piVar15 = 1;
    }
    UNLOCK();
    if (bVar17) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dfddf;
LAB_006dfe5f:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
      cVar6 = (char)piVar1[10];
    }
    else {
      FUN_00694de0(piVar1);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006dfe5f;
LAB_006dfddf:
      bVar5 = 0;
      cVar6 = (char)piVar1[10];
    }
    if (cVar6 != '\0') {
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)(piVar1 + 1) = 1;
      }
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
        LOCK();
        uVar12 = *param_2;
        *param_2 = *param_2 - 0x40;
        UNLOCK();
      }
      else {
        LOCK();
        uVar12 = *param_2;
        *param_2 = *param_2 - 0x40;
        UNLOCK();
      }
      if (uVar12 < 0x40) {
                    /* try { // try from 006dffca to 006dffe1 has its CatchHandler @ 006e0246 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
      }
      goto LAB_006dfe28;
    }
    uVar12 = *(ulong *)(piVar1 + 2);
    uVar7 = *(ulong *)(piVar1 + 8);
    if (uVar7 == uVar12) {
                    /* try { // try from 006dfe90 to 006dfe98 has its CatchHandler @ 006e01e7 */
      FUN_006e0330(piVar1 + 2);
      uVar12 = *(ulong *)(piVar1 + 2);
      uVar7 = *(ulong *)(piVar1 + 8);
    }
    *(ulong *)(piVar1 + 8) = uVar7 + 1;
    uVar14 = 0;
    if (uVar12 <= uVar7 + *(long *)(piVar1 + 6)) {
      uVar14 = uVar12;
    }
    lVar8 = *(long *)(piVar1 + 4);
    lVar9 = ((uVar7 + *(long *)(piVar1 + 6)) - uVar14) * 0x10;
    *(ulong **)(lVar8 + lVar9) = param_2;
    *(undefined1 *)(lVar8 + 8 + lVar9) = 1;
    LOCK();
    *(long *)(lVar3 + 0x408) = *(long *)(lVar3 + 0x408) + 1;
    UNLOCK();
    if (*(long *)(piVar1 + 8) == 1) {
      LOCK();
      *(ulong *)(lVar3 + 0x388) = *(ulong *)(lVar3 + 0x388) | 1L << (byte)(uVar16 >> 0x1c);
      UNLOCK();
    }
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)(piVar1 + 1) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    }
    piVar15 = (int *)(lVar3 + 0x318);
    LOCK();
    bVar17 = *(int *)(lVar3 + 0x318) == 0;
    if (bVar17) {
      *(int *)(lVar3 + 0x318) = 1;
    }
    UNLOCK();
    if (bVar17) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dff4f;
LAB_006e0028:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
      cVar6 = *(char *)(lVar3 + 0x378);
    }
    else {
      FUN_00694de0(piVar15);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006e0028;
LAB_006dff4f:
      bVar5 = 0;
      cVar6 = *(char *)(lVar3 + 0x378);
    }
    if (cVar6 == '\x01') {
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)(lVar3 + 0x31c) = 1;
      }
      LOCK();
      iVar2 = *piVar15;
      *piVar15 = 0;
      UNLOCK();
      if (iVar2 != 2) {
        return 0;
      }
    }
    else {
      if (*(long *)(lVar3 + 0x400) == 0) {
                    /* try { // try from 006e00c4 to 006e00d2 has its CatchHandler @ 006e01d0 */
        uVar10 = FUN_006e03d0(param_1,param_3,lVar3 + 800);
        FUN_00693880(piVar15,bVar5);
        return uVar10;
      }
      LOCK();
      *(long *)(lVar3 + 0x400) = *(long *)(lVar3 + 0x400) + -1;
      UNLOCK();
      *(int *)(lVar3 + 0x380) = *(int *)(lVar3 + 0x380) + 1;
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)(lVar3 + 0x31c) = 1;
      }
      LOCK();
      iVar2 = *piVar15;
      *piVar15 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar15,0x81,1);
      }
      LOCK();
      *(int *)(lVar3 + 0x390) = *(int *)(lVar3 + 0x390) + 1;
      UNLOCK();
      piVar15 = (int *)(lVar3 + 0x390);
    }
    goto LAB_006e00a4;
  }
  LOCK();
  iVar2 = *piVar15;
  if (iVar2 == 0) {
    *piVar15 = 1;
  }
  UNLOCK();
  if (iVar2 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006dfabe;
LAB_006dfb7b:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(lVar3 + 0x98);
  }
  else {
    FUN_00694de0(piVar15);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006dfb7b;
LAB_006dfabe:
    bVar5 = 0;
    cVar6 = *(char *)(lVar3 + 0x98);
  }
  if (cVar6 != '\0') {
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)(lVar3 + 0x1c) = 1;
    }
    LOCK();
    iVar2 = *piVar15;
    *piVar15 = 0;
    UNLOCK();
    if (iVar2 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,piVar15,0x81,1);
      LOCK();
      uVar12 = *param_2;
      *param_2 = *param_2 - 0x40;
      UNLOCK();
    }
    else {
      LOCK();
      uVar12 = *param_2;
      *param_2 = *param_2 - 0x40;
      UNLOCK();
    }
    if (uVar12 < 0x40) {
                    /* try { // try from 006dfb0a to 006dfb21 has its CatchHandler @ 006e0258 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
LAB_006dfe28:
    (**(code **)(param_2[2] + 0x30))(param_2);
    return 1;
  }
  uVar12 = *(ulong *)(lVar3 + 0x20);
  uVar7 = *(ulong *)(lVar3 + 0x38);
  if (uVar7 == uVar12) {
                    /* try { // try from 006dfbae to 006dfbb6 has its CatchHandler @ 006e0210 */
    FUN_006e0330(lVar3 + 0x20);
    uVar12 = *(ulong *)(lVar3 + 0x20);
    uVar7 = *(ulong *)(lVar3 + 0x38);
  }
  *(ulong *)(lVar3 + 0x38) = uVar7 + 1;
  uVar7 = uVar7 + *(long *)(lVar3 + 0x30);
  uVar14 = 0;
  if (uVar12 <= uVar7) {
    uVar14 = uVar12;
  }
  lVar8 = *(long *)(lVar3 + 0x28);
  lVar9 = (uVar7 - uVar14) * 0x10;
  *(ulong **)(lVar8 + lVar9) = param_2;
  *(undefined1 *)(lVar8 + 8 + lVar9) = 1;
  LOCK();
  *(long *)(lVar3 + 0x408) = *(long *)(lVar3 + 0x408) + 1;
  UNLOCK();
  if (*(long *)(lVar3 + 0x400) == 0) {
                    /* try { // try from 006dfc68 to 006dfc72 has its CatchHandler @ 006e020b */
    lVar8 = FUN_006e03d0(param_1,param_3,lVar3 + 0x40);
    if (lVar8 == 1) {
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *(undefined1 *)(lVar3 + 0x1c) = 1;
      }
      LOCK();
      iVar2 = *piVar15;
      *piVar15 = 0;
      UNLOCK();
      if (iVar2 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar15,0x81,1);
        return 1;
      }
      return 1;
    }
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)(lVar3 + 0x1c) = 1;
    }
    LOCK();
    iVar2 = *piVar15;
    *piVar15 = 0;
    UNLOCK();
    if (iVar2 != 2) {
      return 0;
    }
  }
  else {
    LOCK();
    *(long *)(lVar3 + 0x400) = *(long *)(lVar3 + 0x400) + -1;
    UNLOCK();
    *(int *)(lVar3 + 0xa0) = *(int *)(lVar3 + 0xa0) + 1;
    LOCK();
    *(int *)(lVar3 + 0xa8) = *(int *)(lVar3 + 0xa8) + 1;
    UNLOCK();
    (*(code *)PTR_syscall_00713b00)(0xca,lVar3 + 0xa8,0x81,1);
    if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
      *(undefined1 *)(lVar3 + 0x1c) = 1;
    }
    LOCK();
    iVar2 = *piVar15;
    *piVar15 = 0;
    UNLOCK();
    if (iVar2 != 2) {
      return 0;
    }
  }
LAB_006e00a4:
  (*(code *)PTR_syscall_00713b00)(0xca,piVar15,0x81,1);
  return 0;
}

