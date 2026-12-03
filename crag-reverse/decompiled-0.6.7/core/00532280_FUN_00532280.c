// FUN_00532280

void FUN_00532280(undefined8 *param_1,long param_2)

{
  int *piVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined8 uVar7;
  char cVar8;
  byte bVar9;
  long lVar10;
  int *piVar11;
  ulong uVar12;
  bool bVar13;
  undefined1 auVar14 [12];
  long local_f70;
  undefined1 local_f68 [96];
  undefined8 local_f08;
  int *local_f00;
  long local_a88;
  uint local_a80;
  long *local_a78;
  int *local_a58;
  long local_a50;
  int *local_a48;
  undefined1 local_540 [1296];
  
  piVar1 = (int *)(param_2 + 800);
  LOCK();
  bVar13 = *(int *)(param_2 + 800) == 0;
  if (bVar13) {
    *(int *)(param_2 + 800) = 1;
  }
  UNLOCK();
  if (!bVar13) {
    FUN_00694de0(piVar1);
  }
  if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) {
    bVar9 = 0;
    cVar8 = *(char *)(param_2 + 0x324);
  }
  else {
    bVar9 = FUN_00694c00();
    bVar9 = bVar9 ^ 1;
    cVar8 = *(char *)(param_2 + 0x324);
  }
  if (cVar8 != '\0') {
    uVar12 = (ulong)local_a50 >> 8;
    local_a50 = CONCAT71((int7)uVar12,bVar9);
                    /* try { // try from 0053266b to 00532691 has its CatchHandler @ 00532735 */
    local_a58 = piVar1;
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("runtime registry poisoned",0x19,&local_a58,&PTR_FUN_0070a3a8,
                 &PTR_s_src_server_rs_0070bfc8);
  }
                    /* try { // try from 005322df to 005322e3 has its CatchHandler @ 005326fa */
  cVar8 = FUN_006fbff0(*(undefined8 *)(param_2 + 0x2f8));
  puVar6 = PTR_memcpy_00713ae8;
  if ((cVar8 == '\0') && (*(int *)(param_2 + 0x3f8) != 0)) {
    lVar10 = *(long *)(param_2 + 0x358);
    if (lVar10 != 0) {
      do {
        lVar3 = *(long *)(param_2 + 0x350);
        uVar12 = *(ulong *)(param_2 + 0x340);
        if (lVar3 + 1U < uVar12) {
          uVar12 = 0;
        }
        *(ulong *)(param_2 + 0x350) = (lVar3 - uVar12) + 1;
        *(long *)(param_2 + 0x358) = lVar10 + -1;
        lVar10 = *(long *)(*(long *)(param_2 + 0x348) + lVar3 * 0x518);
        (*(code *)puVar6)(local_540,*(long *)(param_2 + 0x348) + lVar3 * 0x518 + 8,0x510);
        if (lVar10 == 2) break;
        local_f70 = lVar10;
        (*(code *)puVar6)(local_f68,local_540,0x510);
                    /* try { // try from 005323dc to 005323f2 has its CatchHandler @ 0053270c */
        cVar8 = FUN_006fbff0(local_a78[3]);
        if (cVar8 == '\0') {
          auVar14 = FUN_006bd480(1);
          piVar11 = local_f00;
          uVar7 = local_f08;
          if (auVar14._0_8_ == local_a88) {
            if (local_a80 <= auVar14._8_4_) {
LAB_00532419:
              (*(code *)puVar6)(&local_a58,&local_f70,0x518);
                    /* try { // try from 0053242f to 0053243d has its CatchHandler @ 00532705 */
              FUN_004938e0(&local_a58,&DAT_00708408);
              goto LAB_00532348;
            }
          }
          else if (local_a88 <= auVar14._0_8_) goto LAB_00532419;
          if (local_f00 == (int *)0x0) {
            lVar10 = 1;
          }
          else {
            lVar10 = (*(code *)PTR_malloc_00713ae0)(local_f00);
            if (lVar10 == 0) goto LAB_005326c8;
            (*(code *)PTR_memcpy_00713ae8)(lVar10,uVar7,piVar11);
          }
          local_a58 = piVar11;
          local_a48 = piVar11;
                    /* try { // try from 00532531 to 0053253d has its CatchHandler @ 005326f8 */
          local_a50 = lVar10;
          FUN_004dc220(param_2 + 0x380,&local_a58);
          if (local_f00 == (int *)0x0) {
            lVar10 = 1;
          }
          else {
            lVar10 = (*(code *)PTR_malloc_00713ae0)(local_f00);
            piVar11 = local_f00;
            if (lVar10 == 0) {
LAB_005326c8:
                    /* try { // try from 005326c8 to 005326d4 has its CatchHandler @ 005326f8 */
                    /* WARNING: Subroutine does not return */
              FUN_006516ab(1,piVar11);
            }
            (*(code *)PTR_memcpy_00713ae8)(lVar10,local_f08,local_f00);
          }
          LOCK();
          lVar3 = *local_a78;
          *local_a78 = *local_a78 + 1;
          UNLOCK();
          if (*local_a78 == 0 || SCARRY8(lVar3,1) != *local_a78 < 0) {
                    /* WARNING: Does not return */
            pcVar5 = (code *)invalidInstructionException();
            (*pcVar5)();
          }
          if (*(long *)(param_2 + 0x3d8) != -1) {
            if (*(long *)(param_2 + 0x3d8) != 0) {
              (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_2 + 0x3e0));
            }
            plVar4 = *(long **)(param_2 + 0x3f0);
            LOCK();
            *plVar4 = *plVar4 + -1;
            UNLOCK();
            if (*plVar4 == 0) {
                    /* try { // try from 005325cc to 005325d0 has its CatchHandler @ 005326d7 */
              FUN_00554eb0(*(undefined8 *)(param_2 + 0x3f0));
            }
          }
          *(int **)(param_2 + 0x3d8) = local_f00;
          *(long *)(param_2 + 0x3e0) = lVar10;
          *(int **)(param_2 + 1000) = local_f00;
          *(long **)(param_2 + 0x3f0) = local_a78;
          (*(code *)PTR_memcpy_00713ae8)(param_1,&local_f70,0x518);
          if (bVar9 != 0) goto LAB_0053245f;
          goto LAB_0053244f;
        }
                    /* try { // try from 00532340 to 00532347 has its CatchHandler @ 00532707 */
        FUN_0027eee0(&local_f70);
LAB_00532348:
        lVar10 = *(long *)(param_2 + 0x358);
      } while (lVar10 != 0);
    }
    *param_1 = 2;
    if (((bVar9 == 0) && ((DAT_00715f68 & 0x7fffffffffffffff) != 0)) &&
       (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
      *(undefined1 *)(param_2 + 0x324) = 1;
    }
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = 0;
    UNLOCK();
  }
  else {
    *param_1 = 2;
    if (bVar9 == 0) {
LAB_0053244f:
      if (((DAT_00715f68 & 0x7fffffffffffffff) != 0) && (cVar8 = FUN_00694c00(), cVar8 == '\0')) {
        *(undefined1 *)(param_2 + 0x324) = 1;
      }
    }
LAB_0053245f:
    LOCK();
    iVar2 = *(int *)(param_2 + 800);
    *(int *)(param_2 + 800) = 0;
    UNLOCK();
  }
  if (iVar2 == 2) {
    (*(code *)PTR_syscall_00713b00)(0xca,param_2 + 800,0x81,1);
  }
  return;
}

