// FUN_006ef5a0

/* WARNING: Type propagation algorithm not settling */

void FUN_006ef5a0(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined8 *puVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  byte bVar7;
  char cVar8;
  undefined8 *puVar9;
  int *piVar10;
  long lVar11;
  long lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  bool bVar15;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *local_48;
  undefined8 *local_40;
  long local_38;
  
  lVar12 = param_1[1];
  lVar2 = param_1[2];
  if (*param_1 == 0) {
    if (*(int *)(param_2 + 0x90) == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0065c9a0(&DAT_0018e532,0x73,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712310);
    }
    if (*(char *)(param_2 + 0x80) != '\0') {
      return;
    }
    LOCK();
    *(undefined1 *)(param_2 + 0x80) = 1;
    UNLOCK();
    FUN_006eff10(param_2 + 0x50,0xffffffffffffffff);
  }
  if (lVar12 == -1) {
    LOCK();
    piVar10 = (int *)(lVar2 + 0x20);
    *piVar10 = *piVar10 + 1;
    UNLOCK();
    (*(code *)PTR_syscall_00713b00)(0xca,lVar2 + 0x20,0x81,0x7fffffff);
    return;
  }
  if (*(int *)(param_2 + 0x44) == -1) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9a0(&DAT_0018e4ca,0x68,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712488);
  }
  LOCK();
  bVar15 = *(int *)(param_2 + 8) == 0;
  if (bVar15) {
    *(int *)(param_2 + 8) = 1;
  }
  UNLOCK();
  if (bVar15) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_006ef6cd;
LAB_006ef5fe:
    bVar7 = 0;
    cVar8 = *(char *)(param_2 + 0x38);
  }
  else {
    FUN_00694de0(param_2 + 8);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_006ef5fe;
LAB_006ef6cd:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)(param_2 + 0x38);
  }
  if (cVar8 == '\0') {
    *(undefined1 *)(param_2 + 0x38) = 1;
    lVar12 = *(long *)(param_2 + 0x18);
    lVar2 = *(long *)(param_2 + 0x20);
    *(undefined8 *)(param_2 + 0x20) = 0;
    if (lVar2 != 0) {
      lVar11 = 1;
      do {
        plVar4 = *(long **)(lVar12 + -8 + lVar11 * 8);
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 006ef730 to 006ef734 has its CatchHandler @ 006ef92a */
          FUN_006d8690(*(undefined8 *)(lVar12 + -8 + lVar11 * 8));
        }
        bVar15 = lVar11 != lVar2;
        lVar11 = lVar11 + 1;
      } while (bVar15);
    }
    local_58 = (undefined8 *)0x0;
    local_50 = (undefined8 *)&DAT_00000008;
    local_48 = (undefined8 *)0x0;
    if (*(undefined8 **)(param_2 + 0x30) != (undefined8 *)0x0) {
      puVar9 = (undefined8 *)&DAT_00000008;
      puVar13 = *(undefined8 **)(param_2 + 0x30);
      local_38 = param_2 + 8;
      do {
        puVar5 = local_48;
        puVar3 = (undefined8 *)*puVar13;
        *(undefined8 **)(param_2 + 0x30) = puVar3;
        if (puVar3 == (undefined8 *)0x0) {
          *(undefined8 *)(param_2 + 0x28) = 0;
        }
        else {
          puVar3[1] = 0;
        }
        *puVar13 = 0;
        puVar13[1] = 0;
        if (local_48 == local_58) {
                    /* try { // try from 006ef7ca to 006ef7d1 has its CatchHandler @ 006ef903 */
          FUN_006df3d0(&local_58);
          puVar9 = local_50;
        }
        local_48 = (undefined8 *)((long)puVar5 + 1);
        puVar9[(long)puVar5] = puVar13 + -0x10;
        puVar13 = puVar3;
        puVar5 = local_48;
        puVar6 = local_58;
        puVar14 = local_50;
      } while (puVar3 != (undefined8 *)0x0);
      goto joined_r0x006ef7ed;
    }
  }
  puVar5 = (undefined8 *)0x0;
  puVar6 = (undefined8 *)0x0;
  puVar14 = (undefined8 *)&DAT_00000008;
joined_r0x006ef7ed:
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_2 + 0xc) = 1;
  }
  piVar10 = (int *)(param_2 + 8);
  LOCK();
  iVar1 = *piVar10;
  *piVar10 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar10,0x81,1);
  }
  local_40 = puVar14 + (long)puVar5;
  local_58 = puVar14;
  local_50 = puVar14;
  local_48 = puVar6;
  if (puVar5 != (undefined8 *)0x0) {
    lVar12 = (long)puVar5 << 3;
    do {
      plVar4 = (long *)*puVar14;
      LOCK();
      plVar4[0x12] = plVar4[0x12] | 0x80000000;
      UNLOCK();
      local_50 = puVar14 + 1;
                    /* try { // try from 006ef882 to 006ef88b has its CatchHandler @ 006ef975 */
      FUN_006d8750(plVar4 + 0x10,0x3f);
      LOCK();
      *plVar4 = *plVar4 + -1;
      UNLOCK();
      if (*plVar4 == 0) {
                    /* try { // try from 006ef892 to 006ef899 has its CatchHandler @ 006ef970 */
        FUN_006d8690(plVar4);
      }
      lVar12 = lVar12 + -8;
      puVar14 = puVar14 + 1;
    } while (lVar12 != 0);
  }
  FUN_006f08f0(&local_58);
  return;
}

