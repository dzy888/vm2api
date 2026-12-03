// FUN_006f7100

/* WARNING: Type propagation algorithm not settling */

void FUN_006f7100(long *param_1,ulong *param_2)

{
  int iVar1;
  int *piVar2;
  long lVar3;
  code *pcVar4;
  byte bVar5;
  char cVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  long *in_FS_OFFSET;
  bool bVar12;
  long local_30;
  
  if ((char)in_FS_OFFSET[-0x16] == '\0') {
    cVar6 = *(char *)((long)in_FS_OFFSET + -0xb2);
joined_r0x006f7258:
    if ((cVar6 != '\x02') &&
       (piVar2 = *(int **)((long)in_FS_OFFSET + 0xffffffffffffff30), piVar2 != (int *)0x0)) {
      lVar11 = *param_1;
      if ((*piVar2 != 1) && (lVar11 == *(long *)(piVar2 + 2))) {
        if (*(long *)(piVar2 + 4) != 0) {
                    /* try { // try from 006f741d to 006f7428 has its CatchHandler @ 006f7447 */
          FUN_0065c900(&PTR_s__work_vendor_tokio_1_54_1_src_ru_007120a0);
                    /* WARNING: Does not return */
          pcVar4 = (code *)invalidInstructionException();
          (*pcVar4)();
        }
        piVar2[4] = -1;
        piVar2[5] = -1;
        lVar3 = *(long *)(piVar2 + 6);
        if (lVar3 != 0) {
          uVar9 = *(ulong *)(lVar3 + 0x58);
          uVar7 = *(ulong *)(lVar3 + 0x70);
          if (uVar7 == uVar9) {
                    /* try { // try from 006f7189 to 006f7191 has its CatchHandler @ 006f742b */
            FUN_006f5a70(lVar3 + 0x58);
            uVar9 = *(ulong *)(lVar3 + 0x58);
            uVar7 = *(ulong *)(lVar3 + 0x70);
          }
          *(ulong *)(lVar3 + 0x70) = uVar7 + 1;
          uVar8 = uVar7 + *(long *)(lVar3 + 0x68);
          uVar10 = 0;
          if (uVar9 <= uVar8) {
            uVar10 = uVar9;
          }
          *(ulong **)(*(long *)(lVar3 + 0x60) + (uVar8 - uVar10) * 8) = param_2;
          *(ulong *)(lVar11 + 0x98) = uVar7 + 1;
          *(long *)(piVar2 + 4) = *(long *)(piVar2 + 4) + 1;
          return;
        }
        piVar2[4] = 0;
        piVar2[5] = 0;
        LOCK();
        uVar9 = *param_2;
        *param_2 = *param_2 - 0x40;
        UNLOCK();
        if (uVar9 >> 6 == 1) {
          (**(code **)(param_2[2] + 0x10))(param_2);
          return;
        }
        if (uVar9 >> 6 == 0) {
                    /* try { // try from 006f71f6 to 006f7245 has its CatchHandler @ 006f7442 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
        return;
      }
      goto LAB_006f7261;
    }
  }
  else if ((char)in_FS_OFFSET[-0x16] == '\x01') {
    FUN_006bb7e0(*in_FS_OFFSET + -0xf8);
    *(undefined1 *)(in_FS_OFFSET + -0x16) = 0;
    cVar6 = *(char *)((long)in_FS_OFFSET + -0xb2);
    goto joined_r0x006f7258;
  }
  lVar11 = *param_1;
LAB_006f7261:
  piVar2 = (int *)(lVar11 + 0x110);
  LOCK();
  bVar12 = *(int *)(lVar11 + 0x110) == 0;
  if (bVar12) {
    *(int *)(lVar11 + 0x110) = 1;
  }
  UNLOCK();
  if (!bVar12) {
    FUN_00694de0(piVar2);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar5 = 0;
    cVar6 = *(char *)(lVar11 + 0x128);
  }
  else {
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(lVar11 + 0x128);
  }
  if (cVar6 == '\0') {
    lVar3 = *(long *)(lVar11 + 0x130);
    if (*(long *)(lVar11 + 0x120) == 0) {
      *(ulong **)(lVar11 + 0x118) = param_2;
    }
    else {
      *(ulong **)(*(long *)(lVar11 + 0x120) + 8) = param_2;
    }
    *(ulong **)(lVar11 + 0x120) = param_2;
    *(long *)(lVar11 + 0x130) = lVar3 + 1;
  }
  else {
    LOCK();
    uVar9 = *param_2;
    *param_2 = *param_2 - 0x40;
    UNLOCK();
    if (uVar9 >> 6 == 1) {
      (**(code **)(param_2[2] + 0x10))(param_2);
    }
    else if (uVar9 >> 6 == 0) {
                    /* try { // try from 006f72bc to 006f72e2 has its CatchHandler @ 006f7459 */
                    /* WARNING: Subroutine does not return */
      FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
    }
  }
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar11 + 0x114) = 1;
  }
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar2,0x81,1);
    iVar1 = *(int *)(lVar11 + 0x284);
  }
  else {
    iVar1 = *(int *)(lVar11 + 0x284);
  }
  if (iVar1 == -1) {
                    /* try { // try from 006f73f1 to 006f73f5 has its CatchHandler @ 006f7442 */
    FUN_006e2840(*(long *)(lVar11 + 0x240) + 0x10);
  }
  else {
                    /* try { // try from 006f7387 to 006f738e has its CatchHandler @ 006f7442 */
    local_30 = FUN_0067d2d0(lVar11 + 0x284);
    if (local_30 != 0) {
                    /* try { // try from 006f7399 to 006f73bc has its CatchHandler @ 006f746d */
                    /* WARNING: Subroutine does not return */
      FUN_0065c9e0(&DAT_0018e393,0x19,&local_30,&PTR_LAB_00712150,
                   &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712710);
    }
  }
  return;
}

