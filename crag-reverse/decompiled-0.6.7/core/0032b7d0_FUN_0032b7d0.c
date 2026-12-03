// FUN_0032b7d0

void FUN_0032b7d0(ulong *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  ulong *puVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong local_918;
  ulong uStack_910;
  ulong local_908;
  ulong local_900;
  undefined4 local_8f8;
  undefined4 uStack_8f4;
  undefined4 uStack_8f0;
  undefined4 uStack_8ec;
  long local_8e8;
  undefined4 uStack_8e0;
  undefined4 uStack_8dc;
  ulong local_8d8;
  undefined4 local_8c8;
  undefined4 uStack_8c4;
  undefined4 uStack_8c0;
  undefined4 uStack_8bc;
  long local_8b8;
  undefined8 uStack_8b0;
  ulong local_8a8;
  ulong *local_8a0;
  long local_898;
  long local_890;
  long local_888;
  undefined1 local_880 [2128];
  
  uVar9 = param_2[4];
  local_8f8 = *(undefined4 *)param_2;
  uStack_8f4 = *(undefined4 *)((long)param_2 + 4);
  puVar3 = (ulong *)*param_2;
  uStack_8f0 = *(undefined4 *)(param_2 + 1);
  uStack_8ec = *(undefined4 *)((long)param_2 + 0xc);
  local_8e8 = param_2[2];
  uStack_8e0 = *(undefined4 *)(param_2 + 3);
  uStack_8dc = *(undefined4 *)((long)param_2 + 0x1c);
  local_8d8 = uVar9;
  if (uVar9 != 0) {
    uVar7 = puVar3[2] + local_8e8;
    uVar5 = 0;
    if (*puVar3 <= uVar7) {
      uVar5 = *puVar3;
    }
    local_8e8 = local_8e8 + 1;
    local_8d8 = uVar9 - 1;
    lVar6 = (uVar7 - uVar5) * 0x858;
    local_888 = *(long *)(puVar3[1] + lVar6);
    if (local_888 != 2) {
      (*(code *)PTR_memcpy_00713ae8)(local_880,puVar3[1] + lVar6 + 8,0x850);
      lVar6 = uVar9 * 0x858;
      if (0xf57403d5d00f5 < uVar9) {
        uVar10 = 0;
LAB_0032b8b7:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0032b8b7 to 0032b8bb has its CatchHandler @ 0032bad5 */
        FUN_006516ab(uVar10,lVar6);
      }
      if (lVar6 == 0) {
        uVar5 = 8;
        uVar9 = 0;
      }
      else {
        uVar5 = (*(code *)PTR_malloc_00713ae0)(lVar6);
        if (uVar5 == 0) {
          uVar10 = 8;
          goto LAB_0032b8b7;
        }
      }
      lVar6 = 0x858;
      (*(code *)PTR_memmove_00713b20)(uVar5,&local_888,0x858);
      local_908 = 1;
      local_8a8 = local_8d8;
      uStack_8b0 = CONCAT44(uStack_8dc,uStack_8e0);
      local_8b8 = local_8e8;
      local_8c8 = local_8f8;
      uStack_8c4 = uStack_8f4;
      uStack_8c0 = uStack_8f0;
      uStack_8bc = uStack_8ec;
      local_918 = uVar9;
      uStack_910 = uVar5;
      if (local_8d8 != 0) {
        puVar3 = (ulong *)CONCAT44(uStack_8f4,local_8f8);
        local_890 = local_8e8;
        local_898 = -local_8d8;
        uVar9 = local_8d8;
        local_8a0 = param_1;
        do {
          uVar4 = local_908;
          lVar1 = local_890 + local_908;
          uVar7 = *puVar3;
          if ((puVar3[2] + lVar1) - 1 < uVar7) {
            uVar7 = 0;
          }
          lVar8 = ((puVar3[2] - uVar7) + lVar1) * 0x858;
          lVar2 = *(long *)(lVar8 + -0x858 + puVar3[1]);
          if (lVar2 == 2) {
            local_8a8 = uVar9 - 1;
            goto LAB_0032ba68;
          }
          local_900 = uVar9 - 1;
          local_888 = lVar2;
          (*(code *)PTR_memcpy_00713ae8)(local_880,lVar8 + puVar3[1] + -0x850,0x850);
          if (uVar4 == local_918) {
                    /* try { // try from 0032ba3d to 0032ba55 has its CatchHandler @ 0032ba9d */
            FUN_002ca600(&local_918,uVar4,uVar9,8,0x858);
            uVar5 = uStack_910;
          }
          (*(code *)PTR_memcpy_00713ae8)(uVar5 + lVar6,&local_888,0x858);
          local_908 = uVar4 + 1;
          lVar6 = lVar6 + 0x858;
          uVar9 = local_900;
        } while (local_898 + uVar4 != 0);
        local_8a8 = 0;
LAB_0032ba68:
        param_1 = local_8a0;
        local_8b8 = lVar1;
      }
                    /* try { // try from 0032ba77 to 0032ba80 has its CatchHandler @ 0032ba98 */
      FUN_002596a0(&local_8c8);
      param_1[2] = local_908;
      *param_1 = local_918;
      param_1[1] = uStack_910;
      return;
    }
  }
  *param_1 = 0;
  param_1[1] = 8;
  param_1[2] = 0;
  FUN_002596a0(&local_8f8);
  return;
}

