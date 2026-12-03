// FUN_006fc4e0

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006fc4e0(ulong *param_1)

{
  int iVar1;
  code *pcVar2;
  ulong uVar3;
  int *piVar4;
  code *pcVar5;
  ulong *puVar6;
  ulong uVar7;
  bool bVar8;
  int local_4c;
  ulong local_48;
  ulong uStack_40;
  int *local_38;
  undefined1 *local_30;
  
  local_48 = 0;
  uStack_40 = 0;
  pcVar5 = DAT_00715f70;
  pcVar2 = (code *)PTR___errno_location_00713b48;
  if (DAT_00715f70 == (code *)0x0) {
    pcVar5 = (code *)FUN_00668970();
    pcVar2 = (code *)PTR___errno_location_00713b48;
  }
  PTR___errno_location_00713b48 = pcVar2;
  DAT_00715f70 = pcVar5;
  if (pcVar5 == (code *)0xffffffffffffffff) {
    local_4c = FUN_00668720(&local_48);
    if (local_4c != 0) {
LAB_006fc5d8:
      local_38 = &local_4c;
      local_30 = &LAB_006689c0;
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_00166a78,&local_38,&PTR_s__work_vendor_uuid_1_29_3_src_rng_00713420);
    }
  }
  else {
    uVar7 = 0x10;
    puVar6 = &local_48;
    do {
      uVar3 = (*pcVar5)(puVar6,uVar7,0);
      if ((long)uVar3 < 1) {
        if (uVar3 != 0xffffffffffffffff) goto LAB_006fc5d3;
        piVar4 = (int *)(*pcVar2)();
        iVar1 = *piVar4;
        if (iVar1 != 4) {
          local_4c = 0x10001;
          if (0 < iVar1) {
            local_4c = -iVar1;
          }
          goto LAB_006fc5d8;
        }
      }
      else {
        bVar8 = uVar7 < uVar3;
        uVar7 = uVar7 - uVar3;
        if (bVar8) {
LAB_006fc5d3:
          local_4c = 0x10002;
          goto LAB_006fc5d8;
        }
        puVar6 = (ulong *)((long)puVar6 + uVar3);
      }
    } while (uVar7 != 0);
  }
  uVar7 = local_48 & _DAT_001557f0 | _DAT_00154a90;
  uVar3 = uStack_40 & _UNK_001557f8 | _UNK_00154a98;
  param_1[1] = uVar7 >> 0x38 | (uVar7 & 0xff000000000000) >> 0x28 | (uVar7 & 0xff0000000000) >> 0x18
               | (uVar7 & 0xff00000000) >> 8 | (uVar7 & 0xff000000) << 8 |
               (uVar7 & 0xff0000) << 0x18 | (uVar7 & 0xff00) << 0x28 | uVar7 << 0x38;
  *param_1 = uVar3 >> 0x38 | (uVar3 & 0xff000000000000) >> 0x28 | (uVar3 & 0xff0000000000) >> 0x18 |
             (uVar3 & 0xff00000000) >> 8 | (uVar3 & 0xff000000) << 8 | (uVar3 & 0xff0000) << 0x18 |
             (uVar3 & 0xff00) << 0x28 | uVar3 << 0x38;
  return;
}

