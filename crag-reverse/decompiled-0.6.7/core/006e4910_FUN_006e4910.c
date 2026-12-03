// FUN_006e4910

void FUN_006e4910(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  bool bVar10;
  
  uVar1 = param_1[3];
  if (uVar1 == 0) {
    uVar6 = param_1[1];
    lVar8 = 0;
  }
  else {
    uVar2 = *param_1;
    uVar4 = uVar2;
    if (param_1[2] < uVar2) {
      uVar4 = 0;
    }
    uVar6 = param_1[1];
    uVar4 = param_1[2] - uVar4;
    uVar5 = uVar2 - uVar4;
    lVar8 = uVar1 - uVar5;
    bVar10 = lVar8 != 0;
    if (uVar1 < uVar5) {
      lVar8 = 0;
    }
    uVar9 = uVar4 + uVar1;
    if (uVar1 >= uVar5 && bVar10) {
      uVar9 = uVar2;
    }
    if (uVar9 != uVar4) {
      lVar7 = 1;
      do {
        puVar3 = *(ulong **)(uVar6 + uVar4 * 8 + -8 + lVar7 * 8);
        LOCK();
        uVar1 = *puVar3;
        *puVar3 = *puVar3 - 0x40;
        UNLOCK();
        if (uVar1 >> 6 == 1) {
                    /* try { // try from 006e4984 to 006e4986 has its CatchHandler @ 006e4a1b */
          (**(code **)(puVar3[2] + 0x10))();
        }
        else if (uVar1 >> 6 == 0) {
                    /* try { // try from 006e49b7 to 006e49ce has its CatchHandler @ 006e4a1d */
                    /* WARNING: Subroutine does not return */
          FUN_0065a970(&DAT_0018e1ec,0x27,&PTR_s__work_vendor_tokio_1_54_1_src_ru_00712548);
        }
        bVar10 = lVar7 != uVar9 - uVar4;
        lVar7 = lVar7 + 1;
      } while (bVar10);
    }
  }
                    /* try { // try from 006e49e1 to 006e49e8 has its CatchHandler @ 006e4a16 */
  FUN_006e5fe0(uVar6,lVar8);
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(param_1[1]);
  return;
}

