// FUN_006bd840

void FUN_006bd840(void)

{
  long *plVar1;
  ulong uVar2;
  code *pcVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long *in_FS_OFFSET;
  bool bVar7;
  undefined8 local_30 [3];
  
  uVar2 = in_FS_OFFSET[-9];
  if (uVar2 < 3) {
    if (uVar2 == 2) {
      lVar6 = in_FS_OFFSET[-8];
      if (lVar6 == 0) {
        lVar4 = DAT_00715f10;
        do {
          if (lVar4 == -1) {
            FUN_006bd600();
            goto LAB_006bd90e;
          }
          lVar6 = lVar4 + 1;
          LOCK();
          bVar7 = lVar4 == DAT_00715f10;
          if (bVar7) {
            DAT_00715f10 = lVar6;
          }
          else {
            lVar4 = DAT_00715f10;
          }
          UNLOCK();
        } while (!bVar7);
        in_FS_OFFSET[-8] = lVar6;
      }
      local_30[0] = 0xffffffffffffffff;
      lVar6 = FUN_006bda80(lVar6,local_30);
    }
    else {
      lVar6 = FUN_006bd950(uVar2);
    }
  }
  else {
    LOCK();
    plVar1 = (long *)(uVar2 - 0x10);
    lVar6 = *plVar1;
    *plVar1 = *plVar1 + 1;
    UNLOCK();
    if (*plVar1 == 0 || SCARRY8(lVar6,1) != *plVar1 < 0) {
                    /* WARNING: Does not return */
      pcVar3 = (code *)invalidInstructionException();
      (*pcVar3)();
    }
    lVar6 = uVar2 - 0x10;
  }
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x30);
  if (puVar5 != (undefined8 *)0x0) {
    lVar4 = *in_FS_OFFSET;
    *puVar5 = 1;
    puVar5[1] = 1;
    puVar5[2] = lVar6;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = lVar4 + -0xa8;
    return;
  }
LAB_006bd90e:
                    /* try { // try from 006bd90e to 006bd91c has its CatchHandler @ 006bd929 */
                    /* WARNING: Subroutine does not return */
  FUN_006517b2(8,0x30);
}

