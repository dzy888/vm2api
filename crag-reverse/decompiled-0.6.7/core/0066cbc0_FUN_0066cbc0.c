// FUN_0066cbc0

void FUN_0066cbc0(undefined8 *param_1,long param_2,ulong param_3)

{
  long lVar1;
  char cVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  ulong uVar6;
  ulong uVar7;
  undefined **ppuVar8;
  long *plVar9;
  long local_a8;
  ulong local_a0;
  ulong local_98;
  long *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  ulong *local_78 [7];
  ulong local_40;
  ulong local_38;
  
  if (param_3 == 0) {
LAB_0066cf49:
    *param_1 = 1;
    return;
  }
  if (0x40 < param_3) {
    if (param_3 < 0x10000) {
      local_88 = param_1;
      lVar3 = (*(code *)PTR_malloc_00713ae0)(param_3);
      if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,param_3);
      }
      lVar1 = 0x3f;
      if (param_3 >> 10 != 0) {
        for (; (param_3 >> 10) >> lVar1 == 0; lVar1 = lVar1 + -1) {
        }
      }
      local_90 = (long *)(0x101 - (ulong)(((uint)lVar1 ^ 0x3f) << 2));
      local_a0 = 0;
      uVar6 = 0;
      uVar4 = param_3;
      local_a8 = lVar3;
      local_98 = param_3;
      do {
        plVar9 = local_90;
        cVar2 = ""[*(byte *)(param_2 + uVar6)];
        if (cVar2 == '\0') {
          *local_88 = 1;
          if (((ulong)local_90 & 1) == 0) {
            LOCK();
            plVar5 = local_90 + 4;
            *plVar5 = *plVar5 + -1;
            UNLOCK();
            if (*plVar5 != 0) {
              return;
            }
            if (*local_90 != 0) {
              (*(code *)PTR_free_00713af8)(local_90[1]);
            }
            (*(code *)PTR_free_00713af8)(plVar9);
            return;
          }
          if (local_98 + ((ulong)local_90 >> 5) == 0) {
            return;
          }
          (*(code *)PTR_free_00713af8)(local_a8 - ((ulong)local_90 >> 5));
          return;
        }
        if (uVar4 == local_a0) {
                    /* try { // try from 0066cc9e to 0066ccaa has its CatchHandler @ 0066d045 */
          FUN_00656d50(&local_a8,1);
          *(char *)(local_a8 + local_a0) = cVar2;
          lVar3 = local_a8;
          uVar4 = local_98;
          if (local_98 == local_a0) {
            local_80 = (ulong *)0x1;
            local_78[0] = (ulong *)0x0;
                    /* try { // try from 0066ccd3 to 0066ccdc has its CatchHandler @ 0066d07d */
                    /* WARNING: Subroutine does not return */
            FUN_006568e0(&local_80);
          }
        }
        else {
          *(char *)(lVar3 + local_a0) = cVar2;
        }
        uVar7 = local_a0 + 1;
        uVar6 = uVar6 + 1;
        local_a0 = uVar7;
      } while (param_3 != uVar6);
      if (((ulong)local_90 & 1) == 0) {
        ppuVar8 = &PTR_FUN_0070f3a0;
        plVar5 = local_90;
      }
      else {
        uVar6 = (ulong)local_90 >> 5;
        plVar9 = (long *)(local_a8 - uVar6);
        uVar4 = uVar6 + uVar7;
        if (uVar7 == local_98) {
          if (uVar4 == 0) {
            ppuVar8 = &PTR_LAB_0070e640;
            plVar9 = (long *)0x1;
            plVar5 = (long *)0x0;
            uVar4 = 0;
          }
          else if (((ulong)plVar9 & 1) == 0) {
            ppuVar8 = &PTR_LAB_0070ed68;
            plVar5 = (long *)((ulong)plVar9 | 1);
          }
          else {
            ppuVar8 = &PTR_LAB_0070ed90;
            plVar5 = plVar9;
          }
        }
        else {
          lVar3 = local_98 + uVar6;
          plVar5 = (long *)(*(code *)PTR_malloc_00713ae0)(0x18);
          if (plVar5 == (long *)0x0) {
                    /* try { // try from 0066d027 to 0066d035 has its CatchHandler @ 0066d047 */
                    /* WARNING: Subroutine does not return */
            FUN_006517b2(8,0x18);
          }
          *plVar5 = (long)plVar9;
          plVar5[1] = lVar3;
          plVar5[2] = 1;
          ppuVar8 = &PTR_LAB_0070e730;
        }
        uVar7 = uVar4 - uVar6;
        if (uVar4 < uVar6) {
          local_80 = &local_40;
          local_78[0] = (ulong *)&LAB_00633290;
          local_78[1] = &local_38;
          local_78[2] = (ulong *)&LAB_00633290;
                    /* try { // try from 0066d00d to 0066d024 has its CatchHandler @ 0066d060 */
          local_40 = uVar6;
          local_38 = uVar4;
                    /* WARNING: Subroutine does not return */
          FUN_00658950(&DAT_00165659,&local_80,&PTR_s__work_vendor_bytes_1_12_1_src_by_0070f5a0);
        }
        local_a8 = (long)plVar9 + uVar6;
      }
      local_88[1] = ppuVar8;
      local_88[2] = local_a8;
      local_88[3] = uVar7;
      local_88[4] = plVar5;
      *local_88 = 0;
      return;
    }
    goto LAB_0066cf49;
  }
  uVar4 = (ulong)((uint)param_3 & 3);
  if (param_3 < 4) {
    uVar6 = 0;
LAB_0066cd49:
    uVar7 = 0;
    do {
      *(char *)((long)&local_80 + uVar7 + uVar6) = ""[*(byte *)(param_2 + uVar6 + uVar7)];
      uVar7 = uVar7 + 1;
    } while (uVar4 != uVar7);
  }
  else {
    uVar6 = 0;
    do {
      *(char *)((long)&local_80 + uVar6) = ""[*(byte *)(param_2 + uVar6)];
      *(char *)((long)&local_80 + uVar6 + 1) = ""[*(byte *)(param_2 + 1 + uVar6)];
      *(char *)((long)&local_80 + uVar6 + 2) = ""[*(byte *)(param_2 + 2 + uVar6)];
      *(char *)((long)&local_80 + uVar6 + 3) = ""[*(byte *)(param_2 + 3 + uVar6)];
      uVar6 = uVar6 + 4;
    } while (((uint)param_3 & 0x7c) != uVar6);
    if (uVar4 != 0) goto LAB_0066cd49;
  }
  cVar2 = FUN_0066a130(&local_80,param_3);
  if (cVar2 != -1) {
    *(char *)(param_1 + 2) = cVar2;
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  if (param_3 < 0x10) {
    uVar4 = 0;
    do {
      if (*(char *)((long)&local_80 + uVar4) == '\0') goto LAB_0066cf49;
      uVar4 = uVar4 + 1;
    } while (param_3 != uVar4);
LAB_0066cf2f:
    FUN_00656920(param_1 + 1,&local_80,param_3);
    *param_1 = 0;
    return;
  }
  uVar4 = (long)&local_80 - (long)&local_80;
  if (uVar4 == 0) {
    uVar4 = 0;
  }
  else {
    uVar6 = 0;
    do {
      if (*(char *)((long)&local_80 + uVar6) == '\0') goto LAB_0066cf49;
      uVar6 = uVar6 + 1;
    } while (uVar4 != uVar6);
    if (param_3 - 0x10 < uVar4) goto LAB_0066cf2a;
  }
  do {
    if (((0x101010101010100 - *(ulong *)((long)&local_80 + uVar4) |
         *(ulong *)((long)&local_80 + uVar4)) & 0x8080808080808080 &
        (0x101010101010100 - *(ulong *)((long)local_78 + uVar4) | *(ulong *)((long)local_78 + uVar4)
        )) != 0x8080808080808080) break;
    uVar4 = uVar4 + 0x10;
  } while (uVar4 <= param_3 - 0x10);
LAB_0066cf2a:
  do {
    if (param_3 == uVar4) goto LAB_0066cf2f;
    if (*(char *)((long)&local_80 + uVar4) == '\0') goto LAB_0066cf49;
    uVar4 = uVar4 + 1;
  } while( true );
}

