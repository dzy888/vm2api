// FUN_005681d0

void FUN_005681d0(undefined8 *param_1,long param_2,ulong param_3,undefined1 (*param_4) [16],
                 ulong param_5)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  uint uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined1 auVar10 [16];
  ulong local_b0;
  undefined8 *puStack_a8;
  ulong local_a0;
  ulong local_98;
  int local_90;
  undefined4 uStack_8c;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_b0 = 0;
  puStack_a8 = (undefined8 *)&DAT_00000008;
  local_a0 = 0;
  if (param_2 != 0) {
                    /* try { // try from 0056820d to 00568232 has its CatchHandler @ 005686e6 */
    FUN_00567d50(&local_90,param_2);
    if (local_90 != 2) {
      param_1[10] = local_40;
      param_1[0xb] = uStack_38;
      param_1[8] = local_50;
      param_1[9] = uStack_48;
      param_1[6] = local_60;
      param_1[7] = uStack_58;
      param_1[4] = local_70;
      param_1[5] = uStack_68;
      param_1[2] = local_80;
      param_1[3] = uStack_78;
      *param_1 = CONCAT44(uStack_8c,local_90);
      param_1[1] = uStack_88;
      puVar9 = (undefined8 *)&DAT_00000008;
      goto LAB_0056860c;
    }
    if ((long)param_3 < 0) {
      uVar8 = 0;
      goto LAB_0056822b;
    }
    local_98 = param_5;
    if (param_3 == 0) {
      lVar4 = 1;
LAB_005682c4:
                    /* try { // try from 005682c4 to 005682cd has its CatchHandler @ 005686d3 */
      FUN_004ea400(&local_b0);
      *puStack_a8 = "TZ";
      puStack_a8[1] = 2;
      puStack_a8[2] = param_3;
      puStack_a8[3] = lVar4;
      puStack_a8[4] = param_3;
      local_a0 = 1;
      uVar7 = 1;
      param_3 = local_98;
      puVar9 = puStack_a8;
      goto joined_r0x00568240;
    }
    lVar4 = (*(code *)PTR_malloc_00713ae0)(param_3);
    if (lVar4 != 0) {
      (*(code *)PTR_memcpy_00713ae8)(lVar4,param_2,param_3);
      goto LAB_005682c4;
    }
LAB_005686b6:
    uVar8 = 1;
LAB_0056822b:
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(uVar8,param_3);
  }
  uVar7 = 0;
  param_3 = param_5;
  puVar9 = puStack_a8;
joined_r0x00568240:
  puStack_a8 = puVar9;
  if (param_4 == (undefined1 (*) [16])0x0) goto LAB_00568574;
  if (0xffffffffffffffbf < param_3 - 0x41) {
    if (param_3 < 0x40) {
      uVar5 = param_3 & 0x38;
      if (((uVar5 == 0) ||
          (((*(ulong *)*param_4 & 0x8080808080808080) == 0 &&
           ((iVar3 = (int)uVar5, iVar3 == 8 ||
            (((*(ulong *)(*param_4 + 8) & 0x8080808080808080) == 0 &&
             ((iVar3 == 0x10 ||
              (((*(ulong *)param_4[1] & 0x8080808080808080) == 0 &&
               ((iVar3 == 0x18 ||
                (((*(ulong *)(param_4[1] + 8) & 0x8080808080808080) == 0 &&
                 ((iVar3 == 0x20 ||
                  (((*(ulong *)param_4[2] & 0x8080808080808080) == 0 &&
                   ((iVar3 == 0x28 ||
                    (((*(ulong *)(param_4[2] + 8) & 0x8080808080808080) == 0 &&
                     ((iVar3 == 0x30 ||
                      (uVar5 == 0x38 && (*(ulong *)param_4[3] & 0x8080808080808080) == 0))))))))))))
                )))))))))))))) &&
         ((uVar6 = (uint)param_3 & 7, (param_3 & 7) == 0 ||
          ((-1 < (char)(*param_4)[uVar5] &&
           ((uVar6 == 1 ||
            ((-1 < (char)(*param_4)[uVar5 + 1] &&
             ((uVar6 == 2 ||
              ((-1 < (char)(*param_4)[uVar5 + 2] &&
               ((uVar6 == 3 ||
                ((-1 < (char)(*param_4)[uVar5 + 3] &&
                 ((uVar6 == 4 ||
                  ((-1 < (char)(*param_4)[uVar5 + 4] &&
                   ((uVar6 == 5 ||
                    ((-1 < (char)(*param_4)[uVar5 + 5] &&
                     ((uVar6 == 6 || (-1 < (char)(*param_4)[uVar5 + 6])))))))))))))))))))))))))))) {
        bVar1 = (*param_4)[0];
        goto joined_r0x0056840e;
      }
    }
    else {
      auVar10 = param_4[3] | *param_4 | param_4[2] | param_4[1];
      if ((((((((((((((((SUB161(auVar10 >> 7,0) & 1) == 0 && (SUB161(auVar10 >> 0xf,0) & 1) == 0) &&
                      (SUB161(auVar10 >> 0x17,0) & 1) == 0) && (SUB161(auVar10 >> 0x1f,0) & 1) == 0)
                    && (SUB161(auVar10 >> 0x27,0) & 1) == 0) && (SUB161(auVar10 >> 0x2f,0) & 1) == 0
                   ) && (SUB161(auVar10 >> 0x37,0) & 1) == 0) &&
                 (SUB161(auVar10 >> 0x3f,0) & 1) == 0) && (SUB161(auVar10 >> 0x47,0) & 1) == 0) &&
               (SUB161(auVar10 >> 0x4f,0) & 1) == 0) && (SUB161(auVar10 >> 0x57,0) & 1) == 0) &&
             (SUB161(auVar10 >> 0x5f,0) & 1) == 0) && (SUB161(auVar10 >> 0x67,0) & 1) == 0) &&
           (SUB161(auVar10 >> 0x6f,0) & 1) == 0) && (SUB161(auVar10 >> 0x77,0) & 1) == 0) &&
          -1 < auVar10[0xf]) {
        bVar1 = SUB161(*param_4,0);
joined_r0x0056840e:
        if ((byte)((bVar1 & 0xdf) + 0xbf) < 0x1a) {
                    /* try { // try from 00568414 to 0056842a has its CatchHandler @ 005686e6 */
          cVar2 = FUN_0064c760(&DAT_0017c7bc,2,param_4,param_3);
          if (cVar2 == '\0') {
            uVar5 = 0;
            do {
              bVar1 = (*param_4)[uVar5];
              if ((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) {
                if ((0x32 < bVar1 - 0x2d) ||
                   ((0x4000000080003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))
                goto LAB_0056859e;
              }
              uVar5 = uVar5 + 1;
            } while (param_3 != uVar5);
            lVar4 = FUN_0064f820(param_3,1);
            if (lVar4 != 0) {
              (*(code *)PTR_memcpy_00713ae8)(lVar4,param_4,param_3);
              if (uVar7 == local_b0) {
                    /* try { // try from 005684bc to 005684c5 has its CatchHandler @ 005686c5 */
                FUN_004ea400(&local_b0);
                puVar9 = puStack_a8;
              }
              puVar9[uVar7 * 5] = "LANG";
              puVar9[uVar7 * 5 + 1] = 4;
              puVar9[uVar7 * 5 + 2] = param_3;
              puVar9[uVar7 * 5 + 3] = lVar4;
              puVar9[uVar7 * 5 + 4] = param_3;
              uVar5 = uVar7 + 1;
              local_a0 = uVar5;
              lVar4 = FUN_0064f820(param_3,1);
              if (lVar4 != 0) {
                (*(code *)PTR_memcpy_00713ae8)(lVar4,param_4);
                if (uVar5 == local_b0) {
                    /* try { // try from 00568535 to 0056853e has its CatchHandler @ 005686c0 */
                  FUN_004ea400(&local_b0);
                }
                puStack_a8[uVar5 * 5] = "LC_ALL";
                puStack_a8[uVar5 * 5 + 1] = 6;
                puStack_a8[uVar5 * 5 + 2] = param_3;
                puStack_a8[uVar5 * 5 + 3] = lVar4;
                puStack_a8[uVar5 * 5 + 4] = param_3;
                local_a0 = uVar7 | 2;
LAB_00568574:
                param_1[3] = local_a0;
                param_1[1] = local_b0;
                param_1[2] = puStack_a8;
                *param_1 = 2;
                return;
              }
            }
            goto LAB_005686b6;
          }
        }
      }
    }
  }
LAB_0056859e:
  *param_1 = 0;
  param_1[2] = 0;
  param_1[4] = 0xffffffffffffffff;
  param_1[5] = "invalid_locale";
  param_1[6] = 0xe;
  param_1[7] = 0xffffffffffffffff;
  param_1[8] = "locale must be a valid POSIX/BCP-47 identifier (e.g. en_US.UTF-8)";
  param_1[9] = 0x41;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0x2020190;
  *(undefined1 *)((long)param_1 + 0x5c) = 6;
  if ((param_2 != 0) && (puVar9[2] != 0)) {
    (*(code *)PTR_free_00713af8)(puVar9[3]);
  }
LAB_0056860c:
  if (local_b0 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(puVar9);
  return;
}

