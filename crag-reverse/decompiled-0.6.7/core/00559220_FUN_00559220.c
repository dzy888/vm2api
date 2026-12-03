// FUN_00559220

void FUN_00559220(ulong *param_1,byte *param_2,ulong param_3)

{
  byte *pbVar1;
  byte bVar2;
  ulong uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  ulong uVar7;
  byte *pbVar8;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  
  uVar7 = 0x40;
  if (param_3 < 0x40) {
    uVar7 = param_3;
  }
  if (param_3 == 0) {
    uVar3 = 1;
  }
  else {
    uVar3 = (*(code *)PTR_malloc_00713ae0)(uVar7);
    if (uVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,uVar7);
    }
  }
  local_38 = 0;
  pbVar8 = param_2 + param_3;
  local_48 = uVar7;
  uStack_40 = uVar3;
  do {
    uVar7 = local_38;
    if (param_2 == pbVar8) {
      if (local_38 == 0) {
        puVar4 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(7);
        if (puVar4 == (undefined4 *)0x0) {
                    /* try { // try from 00559446 to 00559454 has its CatchHandler @ 00559459 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,7);
        }
        *(undefined4 *)((long)puVar4 + 3) = 0x6e776f6e;
        *puVar4 = 0x6e6b6e75;
        *param_1 = 7;
        param_1[1] = (ulong)puVar4;
        param_1[2] = 7;
        if (local_48 == 0) {
          return;
        }
        (*(code *)PTR_free_00713af8)(uStack_40);
        return;
      }
      break;
    }
    bVar2 = *param_2;
    if ((char)bVar2 < '\0') {
      uVar5 = bVar2 & 0x1f;
      pbVar1 = param_2 + 1;
      if (bVar2 < 0xe0) {
        param_2 = param_2 + 2;
        uVar6 = uVar5 << 6 | *pbVar1 & 0x3f;
        goto joined_r0x0055930a;
      }
      uVar6 = param_2[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
      if (0xef < bVar2) {
        pbVar1 = param_2 + 3;
        param_2 = param_2 + 4;
        uVar6 = *pbVar1 & 0x3f | uVar6 << 6 | (bVar2 & 7) << 0x12;
        goto joined_r0x0055930a;
      }
      param_2 = param_2 + 3;
      uVar6 = uVar6 | uVar5 << 0xc;
      if (9 < uVar6 - 0x30) goto LAB_00559340;
LAB_0055935d:
      if (local_38 == local_48) {
                    /* try { // try from 0055938d to 005593c7 has its CatchHandler @ 00559457 */
        FUN_002ca600(&local_48,local_38,1,1,1);
      }
      *(char *)(uStack_40 + uVar7) = (char)uVar6;
      uVar3 = uStack_40;
    }
    else {
      param_2 = param_2 + 1;
      uVar6 = (uint)bVar2;
joined_r0x0055930a:
      if (uVar6 - 0x30 < 10) goto LAB_0055935d;
LAB_00559340:
      if (((uVar6 & 0xffffffdf) - 0x41 < 0x1a) ||
         ((uVar6 - 0x2d < 0x33 && ((0x4000000002003U >> ((ulong)(uVar6 - 0x2d) & 0x3f) & 1) != 0))))
      goto LAB_0055935d;
      if (local_38 == local_48) {
        FUN_002ca600(&local_48,local_38,1,1,1);
        uVar3 = uStack_40;
      }
      *(undefined1 *)(uVar3 + uVar7) = 0x5f;
    }
    local_38 = uVar7 + 1;
  } while (local_38 != 0x40);
  param_1[2] = local_38;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  return;
}

