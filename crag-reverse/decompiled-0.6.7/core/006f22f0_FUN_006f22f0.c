// FUN_006f22f0

int * FUN_006f22f0(int *param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte bVar6;
  char cVar7;
  ulong uVar8;
  ulong *puVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  bool bVar13;
  
  *(undefined1 *)(param_2 + 0xe8) = 1;
  uVar11 = *(ulong *)(param_2 + 0xd8);
  if (uVar11 != 0xffffffffffffffff) {
    uVar12 = 0;
LAB_006f2347:
    do {
      uVar8 = *(ulong *)(param_2 + 0xd8) & uVar12;
      piVar1 = (int *)(*(long *)(param_2 + 0xb8) + uVar8 * 0x18);
      piVar2 = (int *)(*(long *)(param_2 + 0xb8) + uVar8 * 0x18);
      LOCK();
      bVar13 = *piVar2 == 0;
      if (bVar13) {
        *piVar2 = 1;
      }
      UNLOCK();
      if (bVar13) {
        if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006f237d;
LAB_006f243c:
        bVar6 = FUN_00694c00();
        bVar6 = bVar6 ^ 1;
        lVar4 = *(long *)(piVar1 + 4);
      }
      else {
        FUN_00694de0(piVar1);
        if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006f243c;
LAB_006f237d:
        bVar6 = 0;
        lVar4 = *(long *)(piVar1 + 4);
      }
      if (lVar4 != 0) {
        lVar10 = *(long *)(*(long *)(lVar4 + 0x10) + 0x38);
        lVar5 = *(long *)(lVar4 + lVar10);
        *(long *)(piVar1 + 4) = lVar5;
        if (lVar5 == 0) {
          piVar1[2] = 0;
          piVar1[3] = 0;
        }
        else {
          *(undefined8 *)(lVar5 + 8 + *(long *)(*(long *)(lVar5 + 0x10) + 0x38)) = 0;
          lVar10 = *(long *)(*(long *)(lVar4 + 0x10) + 0x38);
        }
        *(undefined8 *)(lVar4 + lVar10) = 0;
        *(undefined8 *)(lVar4 + 8 + *(long *)(*(long *)(lVar4 + 0x10) + 0x38)) = 0;
        LOCK();
        *(long *)(param_2 + 0xd0) = *(long *)(param_2 + 0xd0) + -1;
        UNLOCK();
      }
      if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
         (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
        *(undefined1 *)(piVar1 + 1) = 1;
      }
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = 0;
      UNLOCK();
      if (iVar3 == 2) {
        (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
      }
      if (lVar4 != 0) {
                    /* try { // try from 006f2344 to 006f2346 has its CatchHandler @ 006f26c8 */
        (**(code **)(*(long *)(lVar4 + 0x10) + 0x30))();
        goto LAB_006f2347;
      }
      bVar13 = uVar12 != uVar11;
      uVar12 = uVar12 + 1;
    } while (bVar13);
  }
  lVar4 = *(long *)(param_1 + 0x1c);
  while (lVar4 != 0) {
    lVar5 = *(long *)(param_1 + 0x1a);
    uVar11 = *(ulong *)(param_1 + 0x16);
    if (lVar5 + 1U < uVar11) {
      uVar11 = 0;
    }
    *(ulong *)(param_1 + 0x1a) = (lVar5 - uVar11) + 1;
    *(long *)(param_1 + 0x1c) = lVar4 + -1;
    puVar9 = *(ulong **)(*(long *)(param_1 + 0x18) + lVar5 * 8);
    *(long *)(param_2 + 0x18) = lVar4 + -1;
    LOCK();
    uVar11 = *puVar9;
    *puVar9 = *puVar9 - 0x40;
    UNLOCK();
    if (uVar11 >> 6 == 1) {
                    /* try { // try from 006f24c4 to 006f24c6 has its CatchHandler @ 006f26c4 */
      (**(code **)(puVar9[2] + 0x10))();
    }
    else if (uVar11 >> 6 == 0) goto LAB_006f25e2;
    lVar4 = *(long *)(param_1 + 0x1c);
  }
  *(undefined8 *)(param_2 + 0x18) = 0;
  piVar1 = (int *)(param_2 + 0x90);
  LOCK();
  bVar13 = *(int *)(param_2 + 0x90) == 0;
  if (bVar13) {
    *(int *)(param_2 + 0x90) = 1;
  }
  UNLOCK();
  if (!bVar13) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar6 = 0;
    cVar7 = *(char *)(param_2 + 0xa8);
  }
  else {
    bVar6 = FUN_00694c00();
    bVar6 = bVar6 ^ 1;
    cVar7 = *(char *)(param_2 + 0xa8);
  }
  if (cVar7 == '\0') {
    *(undefined1 *)(param_2 + 0xa8) = 1;
  }
  if (((bVar6 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar7 = FUN_00694c00(), cVar7 == '\0')) {
    *(undefined1 *)(param_2 + 0x94) = 1;
  }
  LOCK();
  iVar3 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar3 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  do {
    while( true ) {
      puVar9 = (ulong *)FUN_006f2a40(piVar1);
      if (puVar9 == (ulong *)0x0) {
        if (*(long *)(param_2 + 0xd0) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0065a970("assertion failed: handle.shared.owned.is_empty()",0x30,
                       &PTR_s__work_vendor_tokio_1_54_1_src_ru_00712f50);
        }
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x1e);
        *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(param_1 + 0x22);
        if (*param_1 != -1) {
          FUN_006ef5a0(param_1,param_2 + 0x1c0);
        }
        return param_1;
      }
      LOCK();
      uVar11 = *puVar9;
      *puVar9 = *puVar9 - 0x40;
      UNLOCK();
      if (uVar11 >> 6 != 1) break;
                    /* try { // try from 006f25b4 to 006f25b9 has its CatchHandler @ 006f26c6 */
      (**(code **)(puVar9[2] + 0x10))(puVar9);
    }
  } while (uVar11 >> 6 != 0);
LAB_006f25e2:
                    /* try { // try from 006f25e2 to 006f26a7 has its CatchHandler @ 006f26ca */
                    /* WARNING: Subroutine does not return */
  FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
}

