// FUN_002133f0

void FUN_002133f0(long *param_1,long *param_2,long *param_3)

{
  int *piVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  bool bVar10;
  undefined1 *local_40;
  
  if (*param_2 != -1) {
    param_1[2] = param_2[2];
    lVar4 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar4;
    return;
  }
  plVar3 = (long *)*param_3;
  if (*plVar3 != -1) {
    lVar4 = plVar3[2];
    if (lVar4 == 0) {
      lVar7 = 1;
LAB_002134f2:
      *param_1 = lVar4;
      param_1[1] = lVar7;
      param_1[2] = lVar4;
      return;
    }
    lVar9 = plVar3[1];
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (lVar7 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar7,lVar9,lVar4);
    if (lVar4 != -1) goto LAB_002134f2;
  }
  plVar3 = (long *)param_3[2];
  lVar4 = *(long *)param_3[1];
  piVar1 = (int *)(lVar4 + 0x170);
  LOCK();
  bVar10 = *(int *)(lVar4 + 0x170) == 0;
  if (bVar10) {
    *(int *)(lVar4 + 0x170) = 1;
  }
  UNLOCK();
  if (!bVar10) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    if (*(char *)(lVar4 + 0x174) == '\0') {
      bVar5 = 0;
      if (*plVar3 == -1) {
LAB_0021358d:
        if (*(long *)(lVar4 + 0x208) == -1) {
          *param_1 = -1;
          goto LAB_0021360c;
        }
        lVar9 = *(long *)(lVar4 + 0x218);
        if (lVar9 < 0) {
          uVar8 = 0;
          goto LAB_002135a5;
        }
        if (lVar9 == 0) goto LAB_002135fb;
        uVar8 = *(undefined8 *)(lVar4 + 0x210);
        lVar7 = FUN_0064f820(lVar9,1);
        if (lVar7 == 0) goto LAB_0021373e;
        (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar8,lVar9);
      }
      else {
LAB_0021350f:
        lVar7 = FUN_004db810(*(undefined8 *)(lVar4 + 0x1b0),*(undefined8 *)(lVar4 + 0x1b8),plVar3[1]
                             ,plVar3[2]);
        if ((lVar7 == 0) || (*(long *)(lVar7 + 0x128) == -1)) goto LAB_0021358d;
        lVar9 = *(long *)(lVar7 + 0x138);
        if (lVar9 == 0) {
LAB_002135fb:
          lVar7 = 1;
        }
        else {
          uVar8 = *(undefined8 *)(lVar7 + 0x130);
          lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar9);
          if (lVar7 == 0) {
LAB_0021373e:
            uVar8 = 1;
LAB_002135a5:
                    /* try { // try from 002135af to 002135b6 has its CatchHandler @ 00213748 */
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(uVar8,lVar9);
          }
          (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar8,lVar9);
          if (lVar9 == -1) goto LAB_0021358d;
        }
      }
      *param_1 = lVar9;
      param_1[1] = lVar7;
      param_1[2] = lVar9;
LAB_0021360c:
      local_40 = (undefined1 *)(lVar4 + 0x174);
      if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
        *local_40 = 1;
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
  }
  else {
    bVar5 = FUN_00694c00();
    if (*(char *)(lVar4 + 0x174) == '\0') {
      bVar5 = bVar5 ^ 1;
      if (*plVar3 != -1) goto LAB_0021350f;
      goto LAB_0021358d;
    }
    if (bVar5 == 0) goto LAB_002134d3;
  }
  if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(lVar4 + 0x174) = 1;
  }
LAB_002134d3:
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  *param_1 = -1;
  return;
}

