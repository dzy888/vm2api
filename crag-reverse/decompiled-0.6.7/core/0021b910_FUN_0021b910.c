// FUN_0021b910

void FUN_0021b910(undefined8 *param_1,long *param_2,long *param_3)

{
  ushort uVar1;
  ushort uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  char cVar9;
  ushort uVar10;
  int iVar11;
  code *UNRECOVERED_JUMPTABLE;
  ulong uVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  long lVar17;
  ulong uVar18;
  
                    /* try { // try from 0021b927 to 0021b92e has its CatchHandler @ 0021bb7b */
  cVar9 = FUN_004b1280(param_2);
  if (cVar9 == '\0') {
    uVar10 = FUN_00290710(param_2,param_3);
    uVar1 = *(ushort *)(param_2 + 0xb);
    uVar18 = (ulong)(uVar10 & uVar1);
    uVar3 = param_2[10];
    lVar17 = param_2[9];
    lVar4 = param_2[4];
    uVar5 = param_2[5];
    lVar6 = *param_3;
    lVar16 = param_3[1];
    lVar8 = param_3[1];
    lVar14 = param_3[2];
    uVar15 = 0;
    do {
      do {
        uVar12 = uVar18;
        uVar18 = 0;
      } while (uVar3 <= uVar12);
      uVar18 = (ulong)*(ushort *)(lVar17 + uVar12 * 4);
      if ((uVar18 == 0xffff) ||
         (uVar2 = *(ushort *)(lVar17 + 2 + uVar12 * 4),
         ((int)uVar12 - (uint)(uVar2 & uVar1) & (uint)uVar1) < uVar15)) {
        lVar14 = *param_2;
        lVar17 = param_3[2];
        lVar4 = param_3[3];
        *param_1 = param_2;
        param_1[1] = lVar6;
        param_1[2] = lVar16;
        param_1[3] = lVar17;
        param_1[4] = lVar4;
        param_1[5] = uVar12;
        *(ushort *)(param_1 + 6) = uVar10;
        *(bool *)((long)param_1 + 0x32) = lVar14 != 2 && 0x1ff < uVar15;
        return;
      }
      if (uVar2 == uVar10) {
        if (uVar5 <= uVar18) {
                    /* try { // try from 0021bb62 to 0021bb78 has its CatchHandler @ 0021bb7b */
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(uVar18,uVar5,&PTR_s__work_vendor_http_1_5_0_src_head_00703d28);
        }
        lVar7 = *(long *)(lVar4 + 0x40 + uVar18 * 0x68);
        if ((lVar7 != 0) != (lVar6 == 0)) {
          lVar13 = uVar18 * 0x68 + lVar4;
          if (lVar7 == 0) {
            if (*(char *)(lVar13 + 0x48) == (char)lVar8) {
              *param_1 = param_2;
              param_1[1] = uVar12;
              param_1[2] = uVar18;
              *(undefined1 *)((long)param_1 + 0x32) = 2;
              return;
            }
          }
          else if (*(long *)(lVar13 + 0x50) == lVar14) {
            iVar11 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar13 + 0x48));
            if (iVar11 == 0) goto code_r0x0021babf;
          }
        }
      }
      uVar15 = uVar15 + 1;
      uVar18 = uVar12 + 1;
    } while( true );
  }
  *(undefined1 *)((long)param_1 + 0x32) = 0xff;
  if (*param_3 == 0) {
    return;
  }
  lVar17 = param_3[3];
  UNRECOVERED_JUMPTABLE = *(code **)(*param_3 + 0x20);
  lVar16 = param_3[1];
  lVar14 = param_3[2];
LAB_0021b957:
                    /* WARNING: Could not recover jumptable at 0x0021b965. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(lVar17,lVar16,lVar14);
  return;
code_r0x0021babf:
  *param_1 = param_2;
  param_1[1] = uVar12;
  param_1[2] = uVar18;
  *(undefined1 *)((long)param_1 + 0x32) = 2;
  lVar17 = param_3[3];
  UNRECOVERED_JUMPTABLE = *(code **)(lVar6 + 0x20);
  goto LAB_0021b957;
}

