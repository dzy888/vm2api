// FUN_002537f0

void FUN_002537f0(ulong *param_1)

{
  long *plVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  long *plVar15;
  bool bVar16;
  ulong local_50;
  
  uVar10 = *param_1;
  local_50 = param_1[1];
  plVar1 = (long *)param_1[8];
  uVar2 = param_1[4];
  uVar3 = param_1[3];
  plVar15 = (long *)param_1[6];
  do {
    plVar14 = plVar15;
    if (uVar10 == 1) {
      if (uVar2 <= local_50) {
                    /* try { // try from 0025397b to 0025398b has its CatchHandler @ 002539c3 */
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(local_50,uVar2,&PTR_s__work_vendor_http_1_5_0_src_head_0070dda8);
      }
      uVar8 = local_50 * 9;
      lVar13 = uVar3 + local_50 * 0x48;
      bVar16 = *(char *)(uVar3 + 0x10 + local_50 * 0x48) != '\0';
      if (bVar16) {
        uVar8 = *(ulong *)(lVar13 + 0x18);
      }
      uVar10 = (ulong)bVar16;
      *param_1 = uVar10;
      param_1[1] = uVar8;
      lVar9 = *(long *)(lVar13 + 0x20);
      lVar12 = *(long *)(lVar13 + 0x28);
      lVar11 = *(long *)(lVar13 + 0x30);
      lVar13 = *(long *)(lVar13 + 0x38);
      local_50 = uVar8;
    }
    else {
      if (plVar15 == plVar1) {
LAB_00253923:
        param_1[4] = 0;
                    /* try { // try from 00253946 to 0025394d has its CatchHandler @ 0025398e */
        FUN_002848e0(plVar14,((ulong)((long)plVar1 - (long)plVar14) >> 3) * 0x4ec4ec4ec4ec4ec5);
        if (param_1[7] != 0) {
          (*(code *)PTR_free_00713af8)(param_1[5]);
        }
        FUN_00654210(param_1 + 2);
        return;
      }
      plVar14 = plVar15 + 0xd;
      param_1[6] = (ulong)plVar14;
      if (*plVar15 == 2) goto LAB_00253923;
      local_50 = plVar15[1];
      lVar9 = plVar15[3];
      lVar4 = plVar15[8];
      lVar5 = plVar15[9];
      lVar6 = plVar15[10];
      lVar7 = plVar15[0xb];
      lVar12 = plVar15[4];
      lVar11 = plVar15[5];
      lVar13 = plVar15[6];
      uVar10 = (ulong)((uint)*plVar15 & 1);
      *param_1 = uVar10;
      param_1[1] = local_50;
      if (lVar4 != 0) {
                    /* try { // try from 00253908 to 0025390a has its CatchHandler @ 002539a8 */
        (**(code **)(lVar4 + 0x20))(lVar7,lVar5,lVar6);
      }
    }
                    /* try { // try from 00253867 to 00253872 has its CatchHandler @ 002539c5 */
    (**(code **)(lVar9 + 0x20))(lVar13,lVar12,lVar11);
    plVar15 = plVar14;
  } while( true );
}

