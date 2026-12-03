// FUN_00685560

void FUN_00685560(undefined2 *param_1,long *param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  ulong uVar5;
  uint uVar6;
  long lVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 local_38 [3];
  
  uVar5 = param_2[1];
  uVar10 = param_2[2];
  if (uVar5 < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(uVar10,uVar5,uVar5,&PTR_s__work_vendor_serde_json_1_0_154__00710380);
  }
  if (uVar5 - uVar10 < 4) {
    param_2[2] = uVar5;
    local_38[0] = 4;
    lVar7 = *param_2;
                    /* try { // try from 00685606 to 0068560f has its CatchHandler @ 006856eb */
    auVar11 = (*(code *)PTR_FUN_007153e0)(10,lVar7,lVar7 + uVar5);
    if (auVar11._0_8_ == 1) {
      lVar9 = (auVar11._8_8_ - lVar7) + 1;
    }
    else {
      lVar9 = 0;
    }
                    /* try { // try from 00685669 to 00685672 has its CatchHandler @ 006856eb */
    lVar7 = (*(code *)PTR_FUN_007153e8)(10,lVar7,lVar7 + lVar9);
    lVar9 = uVar5 - lVar9;
  }
  else {
    lVar7 = *param_2;
    bVar1 = *(byte *)(lVar7 + uVar10);
    bVar2 = *(byte *)(lVar7 + 1 + uVar10);
    bVar3 = *(byte *)(lVar7 + 2 + uVar10);
    bVar4 = *(byte *)(lVar7 + 3 + uVar10);
    uVar10 = uVar10 + 4;
    param_2[2] = uVar10;
    uVar6 = (int)(short)(*(ushort *)(&DAT_0018bdd0 + (ulong)bVar2 * 2) |
                        *(ushort *)(&DAT_0018bfd0 + (ulong)bVar1 * 2)) << 8 |
            (int)*(short *)(&DAT_0018bfd0 + (ulong)bVar3 * 2) |
            (int)*(short *)(&DAT_0018bdd0 + (ulong)bVar4 * 2);
    if (-1 < (int)uVar6) {
      param_1[1] = (short)uVar6;
      *param_1 = 0;
      return;
    }
    local_38[0] = 0xc;
    if (uVar5 < uVar10) {
                    /* try { // try from 006856d5 to 006856e8 has its CatchHandler @ 006856fd */
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,uVar10,uVar5,&PTR_s__work_vendor_serde_json_1_0_154__00710290);
    }
                    /* try { // try from 00685640 to 00685649 has its CatchHandler @ 006856fd */
    auVar11 = (*(code *)PTR_FUN_007153e0)(10,lVar7,lVar7 + uVar10);
    if (auVar11._0_8_ == 1) {
      lVar9 = (auVar11._8_8_ - lVar7) + 1;
    }
    else {
      lVar9 = 0;
    }
                    /* try { // try from 00685691 to 0068569a has its CatchHandler @ 006856fd */
    lVar7 = (*(code *)PTR_FUN_007153e8)(10,lVar7,lVar7 + lVar9);
    lVar9 = uVar10 - lVar9;
  }
  uVar8 = FUN_00683a90(local_38,lVar7 + 1,lVar9);
  *(undefined8 *)(param_1 + 4) = uVar8;
  *param_1 = 1;
  return;
}

