// FUN_004a3690

long * FUN_004a3690(long param_1)

{
  int *piVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  code *pcVar5;
  long *plVar6;
  byte bVar7;
  char cVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  bool bVar12;
  long *local_328 [2];
  uint local_318;
  undefined4 uStack_314;
  undefined4 uStack_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  int *local_300;
  undefined8 local_2f8;
  long local_280;
  undefined8 local_278;
  undefined8 local_200;
  undefined8 local_1f0;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  long local_158;
  undefined8 local_150;
  undefined1 local_148;
  undefined4 local_140;
  undefined1 local_13c;
  uint local_13b;
  undefined4 uStack_137;
  undefined4 uStack_133;
  undefined4 uStack_12f;
  undefined4 local_12b;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  
  local_318 = (uint)(uint3)local_318;
  uStack_314 = 0;
  uStack_310 = 0;
  uStack_30c = 0;
  uStack_308 = 0;
  local_280 = (*(code *)PTR_malloc_00713ae0)(0xd20);
  if (local_280 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0xd20);
  }
  *(undefined8 *)(local_280 + 0xd10) = 0;
  *(undefined8 *)(local_280 + 0xd18) = 0;
  *(undefined8 *)(local_280 + 0xd00) = 0;
  *(undefined8 *)(local_280 + 0xd08) = 0;
  local_278 = 0;
  local_140 = 0;
  local_13c = 0;
  local_13b = local_318;
  uStack_137 = uStack_314;
  uStack_133 = uStack_310;
  uStack_12f = uStack_30c;
  local_12b = uStack_308;
  local_120 = 0x80;
  local_118 = 0x40;
  local_150 = 0;
  local_300 = (int *)0x1;
  local_2f8 = 1;
  local_200 = 0;
  local_1f0 = 0;
  local_180 = 0;
  uStack_178 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_148 = 0;
  local_110 = 1;
  local_108 = 0;
  local_328[0] = (long *)0x0;
  local_160 = local_280;
  local_158 = local_280;
  iVar9 = (*(code *)PTR_posix_memalign_00713b28)(local_328,0x80,0x200);
  plVar6 = local_328[0];
  if ((iVar9 != 0) || (local_328[0] == (long *)0x0)) {
                    /* try { // try from 004a393a to 004a3950 has its CatchHandler @ 004a3a78 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(0x80,0x200);
  }
  (*(code *)PTR_memcpy_00713ae8)(local_328[0],&local_300,0x200);
  LOCK();
  lVar10 = *plVar6;
  *plVar6 = *plVar6 + 1;
  UNLOCK();
  if (*plVar6 == 0 || SCARRY8(lVar10,1) != *plVar6 < 0) {
                    /* WARNING: Does not return */
    pcVar5 = (code *)invalidInstructionException();
    (*pcVar5)();
  }
  local_318 = (uint)plVar6;
  uStack_314 = (undefined4)((ulong)plVar6 >> 0x20);
  piVar1 = (int *)(param_1 + 0x60);
  LOCK();
  bVar12 = *(int *)(param_1 + 0x60) == 0;
  if (bVar12) {
    *(int *)(param_1 + 0x60) = 1;
  }
  UNLOCK();
  local_328[0] = plVar6;
  if (!bVar12) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar7 = 0;
    cVar8 = *(char *)(param_1 + 100);
  }
  else {
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
    cVar8 = *(char *)(param_1 + 100);
  }
  if (cVar8 != '\0') {
    uVar11 = (ulong)local_2f8 >> 8;
    local_2f8 = CONCAT71((int7)uVar11,bVar7);
                    /* try { // try from 004a39a7 to 004a39cd has its CatchHandler @ 004a3a48 */
    local_300 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0(&DAT_0016cb20,0x18,&local_300,&PTR_FUN_0070a2c8,&PTR_s_src_mcp_rs_0070a708);
  }
  plVar4 = *(long **)(param_1 + 0x98);
  if (plVar4 != (long *)0x0) {
    LOCK();
    plVar2 = plVar4 + 0x3e;
    *plVar2 = *plVar2 + -1;
    UNLOCK();
    if (*plVar2 == 0) {
      LOCK();
      plVar2 = plVar4 + 0x11;
      lVar10 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
                    /* try { // try from 004a387c to 004a38e0 has its CatchHandler @ 004a3a0c */
      lVar10 = FUN_00497740(plVar4 + 0x10,lVar10);
      LOCK();
      *(ulong *)(lVar10 + 0xd10) = *(ulong *)(lVar10 + 0xd10) | 0x200000000;
      UNLOCK();
      uVar11 = plVar4[0x22];
      do {
        LOCK();
        uVar3 = plVar4[0x22];
        bVar12 = uVar11 == uVar3;
        if (bVar12) {
          plVar4[0x22] = uVar11 | 2;
        }
        else {
          uVar11 = uVar3;
        }
        UNLOCK();
      } while (!bVar12);
      if (uVar11 == 0) {
        lVar10 = plVar4[0x20];
        plVar4[0x20] = 0;
        LOCK();
        plVar4[0x22] = 0;
        UNLOCK();
        if (lVar10 != 0) {
          (**(code **)(lVar10 + 8))(plVar4[0x21]);
        }
      }
    }
    LOCK();
    *plVar4 = *plVar4 + -1;
    UNLOCK();
    if (*plVar4 == 0) {
                    /* try { // try from 004a38ee to 004a38f2 has its CatchHandler @ 004a3a05 */
      FUN_00554610(*(undefined8 *)(param_1 + 0x98));
    }
  }
  *(long **)(param_1 + 0x98) = plVar6;
  if (((bVar7 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
     (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
    *(undefined1 *)(param_1 + 100) = 1;
  }
  LOCK();
  iVar9 = *piVar1;
  *piVar1 = 0;
  UNLOCK();
  if (iVar9 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,piVar1,0x81,1);
  }
  return plVar6;
}

