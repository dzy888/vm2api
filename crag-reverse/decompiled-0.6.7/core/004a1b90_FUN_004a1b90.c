// FUN_004a1b90

bool FUN_004a1b90(undefined8 *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong *puVar5;
  bool bVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  
  lVar3 = param_1[1];
  if (lVar3 != 0) {
    lVar4 = *(long *)(lVar3 + 8);
    param_1[1] = lVar4;
    if (lVar4 == 0) {
      *param_1 = 0;
    }
    else {
      *(undefined8 *)(lVar4 + 0x10) = 0;
    }
    plVar1 = (long *)(lVar3 + -0x10);
    *(undefined8 *)(lVar3 + 8) = 0;
    *(undefined8 *)(lVar3 + 0x10) = 0;
    puVar5 = *(ulong **)(lVar3 + 0x18);
    uVar7 = *puVar5;
    do {
      if ((uVar7 & 0x22) != 0) {
        bVar6 = false;
        break;
      }
      if ((uVar7 & 1) == 0) {
        if ((uVar7 & 4) != 0) {
          uVar8 = uVar7 | 0x20;
          goto LAB_004a1c36;
        }
        if ((long)uVar7 < 0) {
                    /* try { // try from 004a1c94 to 004a1cab has its CatchHandler @ 004a1cb3 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e5dd,0x2f,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712ce0);
        }
        uVar8 = uVar7 + 100;
        bVar6 = true;
      }
      else {
        uVar8 = uVar7 | 0x24;
LAB_004a1c36:
        bVar6 = false;
      }
      LOCK();
      uVar2 = *puVar5;
      bVar9 = uVar7 == uVar2;
      if (bVar9) {
        *puVar5 = uVar8;
      }
      else {
        uVar7 = uVar2;
      }
      UNLOCK();
    } while (!bVar9);
    if (bVar6) {
                    /* try { // try from 004a1c55 to 004a1c5a has its CatchHandler @ 004a1cb3 */
      (**(code **)(puVar5[2] + 8))(puVar5);
    }
    LOCK();
    uVar7 = *puVar5;
    if (uVar7 == 0xcc) {
      *puVar5 = 0x84;
    }
    UNLOCK();
    if (uVar7 != 0xcc) {
                    /* try { // try from 004a1c70 to 004a1c75 has its CatchHandler @ 004a1cae */
      (**(code **)(puVar5[2] + 0x20))(puVar5);
    }
    LOCK();
    *plVar1 = *plVar1 + -1;
    UNLOCK();
    if (*plVar1 == 0) {
      FUN_005544f0(plVar1);
    }
  }
  return lVar3 != 0;
}

