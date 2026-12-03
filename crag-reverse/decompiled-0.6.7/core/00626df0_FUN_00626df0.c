// FUN_00626df0

void FUN_00626df0(long *param_1,ulong *param_2)

{
  ushort *puVar1;
  int *piVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong *puVar10;
  ulong uVar11;
  long lVar12;
  long local_58;
  undefined8 *local_50;
  long local_48;
  ulong local_40;
  long *local_38;
  
  do {
    lVar3 = FUN_00649cd0(param_2);
    if (lVar3 == 0) {
      *param_1 = 0;
      param_1[1] = 8;
      param_1[2] = 0;
      return;
    }
    piVar2 = *(int **)(lVar3 + 8);
    lVar3 = *(long *)(lVar3 + 0x10);
    if (lVar3 != 4) goto LAB_00626e45;
  } while ((*piVar2 == 0x65646f6d) || (*piVar2 == 0x74786574));
  lVar3 = 4;
LAB_00626e45:
  local_38 = param_1;
  puVar4 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x40);
  if (puVar4 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(8,0x40);
  }
  *puVar4 = piVar2;
  puVar4[1] = lVar3;
  local_58 = 4;
  local_48 = 1;
  uVar11 = param_2[8];
  local_50 = puVar4;
  if (uVar11 == 0) {
LAB_0062713d:
    local_38[2] = local_48;
    *local_38 = local_58;
    local_38[1] = (long)local_50;
    return;
  }
  local_40 = *param_2;
  uVar8 = param_2[1];
  uVar5 = param_2[2];
  uVar9 = param_2[3];
LAB_00626f01:
  lVar3 = local_48;
  uVar6 = local_40;
  do {
    if ((uVar6 & 1) == 0) {
                    /* try { // try from 00627178 to 00627183 has its CatchHandler @ 00627197 */
                    /* WARNING: Subroutine does not return */
      FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_007104a0);
    }
    if (uVar8 == 0) {
      local_40 = 1;
      if (uVar9 == 0) {
        uVar8 = uVar5;
      }
      else {
        uVar6 = uVar9;
        if ((uVar9 & 7) != 0) {
          uVar8 = 0;
          do {
            uVar5 = *(ulong *)(uVar5 + 0x278);
            uVar8 = uVar8 + 1;
          } while ((uVar9 & 7) != uVar8);
          uVar6 = uVar9 - uVar8;
        }
        uVar8 = uVar5;
        if (7 < uVar9) {
          do {
            uVar5 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)
                                                  (uVar5 + 0x278) + 0x278) + 0x278) + 0x278) + 0x278
                                                  ) + 0x278) + 0x278) + 0x278);
            uVar6 = uVar6 - 8;
            uVar8 = uVar5;
          } while (uVar6 != 0);
        }
      }
      uVar6 = 0;
      uVar5 = 0;
      if (*(short *)(uVar8 + 0x272) == 0) goto LAB_00627000;
LAB_00626f3e:
      uVar7 = uVar8;
    }
    else {
      uVar6 = uVar9;
      if (uVar9 < *(ushort *)(uVar8 + 0x272)) goto LAB_00626f3e;
LAB_00627000:
      do {
        uVar7 = *(ulong *)(uVar8 + 0x160);
        if (uVar7 == 0) {
                    /* try { // try from 0062716a to 00627175 has its CatchHandler @ 006271b4 */
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b88);
        }
        uVar5 = uVar5 + 1;
        puVar1 = (ushort *)(uVar8 + 0x270);
        uVar6 = (ulong)*puVar1;
        uVar8 = uVar7;
      } while (*(ushort *)(uVar7 + 0x272) <= *puVar1);
    }
    uVar8 = uVar7;
    if (uVar5 == 0) {
      uVar9 = uVar6 + 1;
    }
    else {
      puVar10 = (ulong *)(uVar7 + uVar6 * 8 + 0x280);
      uVar9 = uVar5;
      if ((uVar5 & 7) != 0) {
        uVar9 = 0;
        do {
          uVar8 = *puVar10;
          puVar10 = (ulong *)(uVar8 + 0x278);
          uVar9 = uVar9 + 1;
        } while ((uVar5 & 7) != uVar9);
        uVar9 = uVar5 - uVar9;
      }
      if (7 < uVar5) {
        do {
          uVar8 = *(ulong *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*puVar10 +
                                                                                        0x278) +
                                                                              0x278) + 0x278) +
                                                          0x278) + 0x278) + 0x278) + 0x278);
          puVar10 = (ulong *)(uVar8 + 0x278);
          uVar9 = uVar9 - 8;
        } while (uVar9 != 0);
      }
      uVar9 = 0;
    }
    uVar11 = uVar11 - 1;
    piVar2 = *(int **)(uVar7 + 0x170 + uVar6 * 0x18);
    lVar12 = *(long *)(uVar7 + 0x178 + uVar6 * 0x18);
    if (lVar12 != 4) goto LAB_00627116;
    if ((*piVar2 != 0x65646f6d) && (*piVar2 != 0x74786574)) break;
    uVar6 = 1;
    uVar5 = 0;
    if (uVar11 == 0) goto LAB_0062713d;
  } while( true );
  lVar12 = 4;
LAB_00627116:
  if (local_48 == local_58) {
                    /* try { // try from 00627120 to 00627137 has its CatchHandler @ 00627195 */
    FUN_002ca600(&local_58,local_48,1,8);
    puVar4 = local_50;
  }
  puVar4[lVar3 * 2] = piVar2;
  puVar4[lVar3 * 2 + 1] = lVar12;
  local_48 = lVar3 + 1;
  uVar5 = 0;
  if (uVar11 == 0) goto LAB_0062713d;
  goto LAB_00626f01;
}

