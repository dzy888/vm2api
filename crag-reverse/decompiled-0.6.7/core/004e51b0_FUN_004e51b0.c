// FUN_004e51b0

void FUN_004e51b0(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  undefined *puVar5;
  char *pcVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  char *pcVar16;
  ulong uVar17;
  ulong uVar18;
  ulong local_208;
  undefined1 local_1d8 [208];
  long local_108;
  undefined1 local_100 [208];
  
  puVar5 = PTR_memcpy_00713ae8;
  uVar11 = *(ulong *)(param_1 + 0x28);
  uVar2 = *(ulong *)(param_1 + 0x30);
  if (uVar2 < uVar11) {
    lVar3 = *(long *)(param_1 + 0x20);
    uVar18 = uVar11 * 0xd8;
    local_208 = uVar18;
    do {
      local_208 = local_208 - 0xd8;
      lVar13 = uVar11 * 0xd8 + lVar3;
      uVar7 = uVar18;
      lVar1 = lVar3;
      uVar14 = local_208;
      uVar12 = 0xffffffffffffffff;
      pcVar6 = (char *)(lVar3 + 0x285);
      do {
        pcVar16 = pcVar6;
        uVar15 = uVar12;
        uVar10 = uVar14;
        lVar9 = lVar1;
        if (uVar7 == 0) {
          return;
        }
        lVar1 = lVar9 + 0xd8;
        uVar12 = uVar15 + 1;
        uVar7 = uVar7 - 0xd8;
        uVar14 = uVar10 - 0xd8;
        pcVar6 = pcVar16 + 0xd8;
      } while (*(char *)(lVar9 + 0xd5) == '\0');
      if (lVar1 != lVar13) {
        uVar15 = uVar15 + 2;
        uVar14 = lVar13 - lVar1;
        uVar7 = *(ulong *)(lVar9 + 200);
        if (uVar14 - 0xd8 < 0xd8) {
          lVar13 = 0;
          uVar8 = uVar15;
        }
        else {
          uVar10 = uVar10 / 0x1b0;
          uVar8 = uVar15 + uVar10 * 2;
          lVar13 = 0;
          do {
            uVar17 = uVar7;
            if (pcVar16[-0xd8] != '\0') {
              uVar4 = *(ulong *)(pcVar16 + -0xe5);
              if (uVar4 <= uVar7) {
                uVar17 = uVar4;
              }
              if (uVar4 < uVar7) {
                uVar12 = uVar15;
              }
            }
            uVar7 = uVar17;
            if (*pcVar16 != '\0') {
              uVar4 = *(ulong *)(pcVar16 + -0xd);
              if (uVar4 <= uVar17) {
                uVar7 = uVar4;
              }
              if (uVar4 < uVar17) {
                uVar12 = uVar15 + 1;
              }
            }
            uVar15 = uVar15 + 2;
            lVar13 = lVar13 + 2;
            pcVar16 = pcVar16 + 0x1b0;
          } while (uVar10 * 2 != lVar13);
          if ((uVar14 / 0xd8 & 1) == 0) goto LAB_004e5357;
        }
        if ((*(char *)(lVar9 + 0x1ad + lVar13 * 0xd8) != '\0') &&
           (*(ulong *)(lVar1 + lVar13 * 0xd8 + 200) < uVar7)) {
          uVar12 = uVar8;
        }
      }
LAB_004e5357:
      if (uVar11 <= uVar12) {
LAB_004e5432:
                    /* WARNING: Subroutine does not return */
        FUN_00651c28(uVar12,uVar11,&PTR_s_src_resume_rs_0070b8f8);
      }
      lVar13 = uVar12 * 0xd8;
      lVar1 = *(long *)(lVar3 + lVar13);
      (*(code *)puVar5)(local_1d8,lVar3 + lVar13 + 8,0xd0);
      (*(code *)PTR_memmove_00713b20)
                (lVar3 + lVar13,lVar3 + lVar13 + 0xd8,(~uVar12 + uVar11) * 0xd8);
      uVar11 = uVar11 - 1;
      *(ulong *)(param_1 + 0x28) = uVar11;
      if (lVar1 == -1) goto LAB_004e5432;
      local_108 = lVar1;
      (*(code *)puVar5)(local_100,local_1d8,0xd0);
      FUN_0027e190(&local_108);
      uVar18 = uVar18 - 0xd8;
    } while (uVar2 < uVar11);
  }
  return;
}

