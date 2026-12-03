// FUN_0024c060

void FUN_0024c060(long param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong *puVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar3 = *(ulong *)(param_1 + 0x58);
  uVar4 = *(ulong *)(param_1 + 0x70);
  if (uVar4 != 0) {
    lVar5 = *(long *)(param_1 + 0x60);
    uVar8 = uVar3;
    if (*(ulong *)(param_1 + 0x68) < uVar3) {
      uVar8 = 0;
    }
    lVar7 = *(ulong *)(param_1 + 0x68) - uVar8;
    uVar8 = uVar3 - lVar7;
    uVar10 = lVar7 + uVar4;
    if (uVar8 < uVar4) {
      uVar10 = uVar3;
    }
    if (uVar10 - lVar7 != 0) {
      lVar9 = 1;
      do {
        puVar6 = *(ulong **)(lVar5 + lVar7 * 8 + -8 + lVar9 * 8);
        LOCK();
        uVar2 = *puVar6;
        *puVar6 = *puVar6 - 0x40;
        UNLOCK();
        if (uVar2 >> 6 == 1) {
                    /* try { // try from 0024c1a4 to 0024c1a6 has its CatchHandler @ 0024c1fe */
          (**(code **)(puVar6[2] + 0x10))();
        }
        else if (uVar2 >> 6 == 0) {
                    /* try { // try from 0024c1df to 0024c1f6 has its CatchHandler @ 0024c265 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
        lVar1 = lVar9 + 1;
        lVar9 = lVar9 + 1;
      } while (lVar1 - (uVar10 - lVar7) != 1);
    }
    if (uVar8 < uVar4) {
      if (uVar4 < uVar8) {
        uVar8 = uVar4;
      }
      lVar7 = 1;
      do {
        puVar6 = *(ulong **)(lVar5 + -8 + lVar7 * 8);
        LOCK();
        uVar10 = *puVar6;
        *puVar6 = *puVar6 - 0x40;
        UNLOCK();
        if (uVar10 >> 6 == 1) {
                    /* try { // try from 0024c104 to 0024c106 has its CatchHandler @ 0024c1fc */
          (**(code **)(puVar6[2] + 0x10))();
        }
        else if (uVar10 >> 6 == 0) {
                    /* try { // try from 0024c137 to 0024c14e has its CatchHandler @ 0024c200 */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
        lVar9 = (uVar8 - uVar4) + lVar7;
        lVar7 = lVar7 + 1;
      } while (lVar9 != 0);
    }
  }
  if (uVar3 != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x60));
  }
  FUN_002458b0(param_1);
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

