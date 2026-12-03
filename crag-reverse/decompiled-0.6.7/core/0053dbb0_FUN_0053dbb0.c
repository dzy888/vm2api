// FUN_0053dbb0

void FUN_0053dbb0(long *param_1,long param_2,long param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  bool bVar10;
  
  piVar1 = (int *)(param_2 + 0x80);
  LOCK();
  bVar10 = *(int *)(param_2 + 0x80) == 0;
  if (bVar10) {
    *(int *)(param_2 + 0x80) = 1;
  }
  UNLOCK();
  if (bVar10) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0053dbf1;
LAB_0053dc94:
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    bVar4 = bVar5;
    if (*(long *)(param_2 + 0xa0) == 0) goto LAB_0053dcc7;
LAB_0053dc13:
    bVar5 = bVar4;
    uVar8 = 0;
    if (*(ulong *)(param_2 + 0x88) <= *(ulong *)(param_2 + 0x98)) {
      uVar8 = *(ulong *)(param_2 + 0x88);
    }
    lVar7 = *(ulong *)(param_2 + 0x98) - uVar8;
    lVar9 = *(long *)(*(long *)(param_2 + 0x90) + 0x10 + lVar7 * 0x18);
    if (lVar9 == 0) {
      lVar7 = 1;
      goto LAB_0053dd1a;
    }
    uVar3 = *(undefined8 *)(*(long *)(param_2 + 0x90) + 8 + lVar7 * 0x18);
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
  }
  else {
    FUN_00694de0(piVar1);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0053dc94;
LAB_0053dbf1:
    bVar5 = 0;
    bVar4 = 0;
    if (*(long *)(param_2 + 0xa0) != 0) goto LAB_0053dc13;
LAB_0053dcc7:
    if (*(long *)(param_3 + 0x1b0) == -1) {
      lVar9 = *(long *)(param_4 + 0x60);
      if (lVar9 == 0) goto LAB_0053dd7c;
      uVar3 = *(undefined8 *)(param_4 + 0x58);
      lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    }
    else {
      lVar9 = *(long *)(param_3 + 0x1c0);
      if (lVar9 == 0) {
LAB_0053dd7c:
        lVar7 = 1;
        lVar9 = 0;
        goto LAB_0053dd1a;
      }
      uVar3 = *(undefined8 *)(param_3 + 0x1b8);
      lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
    }
  }
  if (lVar7 == 0) {
                    /* try { // try from 0053dd6d to 0053dd79 has its CatchHandler @ 0053ddc9 */
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,lVar9);
  }
  (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar3,lVar9);
LAB_0053dd1a:
  *param_1 = lVar9;
  param_1[1] = lVar7;
  param_1[2] = lVar9;
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(param_2 + 0x84) = 1;
  }
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
    return;
  }
  return;
}

