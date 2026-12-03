// FUN_006d7fe0

void FUN_006d7fe0(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  
  uVar1 = param_1[3];
  if (uVar1 == 0) {
    uVar7 = param_1[1];
    lVar9 = 0;
  }
  else {
    uVar2 = *param_1;
    uVar7 = param_1[1];
    uVar6 = uVar2;
    if (param_1[2] < uVar2) {
      uVar6 = 0;
    }
    uVar6 = param_1[2] - uVar6;
    uVar4 = uVar2 - uVar6;
    lVar9 = uVar1 - uVar4;
    bVar11 = lVar9 != 0;
    if (uVar1 < uVar4) {
      lVar9 = 0;
    }
    uVar5 = uVar1 + uVar6;
    if (uVar1 >= uVar4 && bVar11) {
      uVar5 = uVar2;
    }
    if (uVar5 != uVar6) {
      puVar8 = (undefined8 *)(uVar6 * 0x10 + uVar7);
      lVar10 = 1;
      do {
        puVar3 = (ulong *)*puVar8;
        LOCK();
        uVar1 = *puVar3;
        *puVar3 = *puVar3 - 0x80;
        UNLOCK();
        if (uVar1 < 0x80) {
                    /* try { // try from 006d80e2 to 006d80f9 has its CatchHandler @ 006d810a */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e12f,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_007124b8);
        }
        if (uVar1 < 0xc0) {
                    /* try { // try from 006d8096 to 006d8098 has its CatchHandler @ 006d8108 */
          (**(code **)(puVar3[2] + 0x10))();
        }
        puVar8 = puVar8 + 2;
        bVar11 = lVar10 != uVar5 - uVar6;
        lVar10 = lVar10 + 1;
      } while (bVar11);
    }
  }
                    /* try { // try from 006d80ad to 006d80b4 has its CatchHandler @ 006d80ff */
  FUN_006d8490(uVar7,lVar9);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

