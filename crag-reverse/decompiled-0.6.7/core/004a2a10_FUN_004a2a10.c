// FUN_004a2a10

void FUN_004a2a10(long *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  byte bVar5;
  char cVar6;
  long lVar7;
  long lVar8;
  int *piVar9;
  long *plVar10;
  long *plVar11;
  int *piVar12;
  long lVar13;
  bool bVar14;
  int *local_80;
  long local_78;
  int *local_70;
  long local_68;
  long local_60;
  int *local_58;
  long local_50;
  long local_48;
  long *local_40;
  int *local_38;
  
  piVar9 = (int *)(param_2 + 0x60);
  LOCK();
  bVar14 = *(int *)(param_2 + 0x60) == 0;
  if (bVar14) {
    *(int *)(param_2 + 0x60) = 1;
  }
  UNLOCK();
  if (!bVar14) {
    FUN_00694de0(piVar9);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar5 = 0;
    cVar6 = *(char *)(param_2 + 100);
  }
  else {
    bVar5 = FUN_00694c00();
    bVar5 = bVar5 ^ 1;
    cVar6 = *(char *)(param_2 + 100);
  }
  if (cVar6 != '\0') {
    uVar4 = (ulong)local_78 >> 8;
    local_78 = CONCAT71((int7)uVar4,bVar5);
                    /* try { // try from 004a2ca2 to 004a2cc5 has its CatchHandler @ 004a2db6 */
    local_80 = piVar9;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_80,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a6d8);
  }
  piVar12 = *(int **)(param_2 + 0x90);
  local_58 = piVar9;
  local_48 = param_2;
  local_40 = param_1;
  if (piVar12 == (int *)0x0) {
    local_80 = (int *)0x0;
    local_78 = 8;
  }
  else {
    lVar8 = *(long *)(param_2 + 0x88);
    local_78 = (*(code *)PTR_malloc_00713ae0)((long)piVar12 * 0x48);
    if (local_78 == 0) {
                    /* try { // try from 004a2d42 to 004a2d4e has its CatchHandler @ 004a2d51 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,(long)piVar12 * 0x48);
    }
    plVar11 = (long *)(local_78 + 0x40);
    plVar10 = (long *)(lVar8 + 0x40);
    piVar9 = (int *)0x0;
    local_80 = piVar12;
    local_38 = piVar12;
    do {
      lVar8 = plVar10[-6];
      local_60 = 1;
      lVar13 = 1;
      if (lVar8 != 0) {
        lVar2 = plVar10[-7];
        lVar13 = (*(code *)PTR_malloc_00713ae0)(lVar8);
        if (lVar13 == 0) {
                    /* try { // try from 004a2d1f to 004a2d30 has its CatchHandler @ 004a2d73 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar8);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar13,lVar2,lVar8);
      }
      lVar2 = *plVar10;
      local_50 = lVar13;
      if (lVar2 != 0) {
        lVar13 = plVar10[-1];
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar2);
        if (lVar7 == 0) {
                    /* try { // try from 004a2d0b to 004a2d1c has its CatchHandler @ 004a2d78 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar2);
        }
        local_60 = lVar7;
        (*(code *)PTR_memcpy_00713ae8)(lVar7,lVar13,lVar2);
      }
      lVar13 = plVar10[-3];
      if (lVar13 == 0) {
        lVar7 = 1;
      }
      else {
        lVar3 = plVar10[-4];
        local_68 = lVar8;
        lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar13);
        if (lVar7 == 0) {
                    /* try { // try from 004a2d33 to 004a2d3f has its CatchHandler @ 004a2d56 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar13);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar7,lVar3,lVar13);
        lVar8 = local_68;
      }
      plVar11[-8] = lVar8;
      plVar11[-7] = local_50;
      plVar11[-6] = lVar8;
      plVar11[-5] = lVar2;
      plVar11[-4] = local_60;
      plVar11[-3] = lVar2;
      plVar11[-2] = lVar13;
      plVar11[-1] = lVar7;
      *plVar11 = lVar13;
      piVar9 = (int *)((long)piVar9 + 1);
      plVar11 = plVar11 + 9;
      plVar10 = plVar10 + 10;
      piVar12 = local_38;
    } while (local_38 != piVar9);
  }
  local_40[2] = (long)piVar12;
  *local_40 = (long)local_80;
  local_40[1] = local_78;
  local_70 = piVar12;
  if (((bVar5 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar6 = FUN_00694c00(), cVar6 == '\0')) {
    *(undefined1 *)(local_48 + 100) = 1;
  }
  LOCK();
  iVar1 = *local_58;
  *local_58 = 0;
  UNLOCK();
  if (iVar1 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,local_58,0x81,1);
    return;
  }
  return;
}

