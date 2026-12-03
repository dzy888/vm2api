// FUN_006769c0

void FUN_006769c0(ulong *param_1)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  undefined8 uVar11;
  bool bVar12;
  ulong local_b0;
  undefined1 local_78 [16];
  char local_68;
  ulong local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  
  uVar8 = *param_1;
  uVar6 = param_1[1];
  uVar2 = param_1[3];
  uVar3 = param_1[5];
  uVar4 = param_1[4];
  uVar5 = param_1[6];
  local_b0 = param_1[2];
  do {
    if (uVar8 == 1) {
      FUN_00673f40(local_78,uVar4,uVar3,uVar5,uVar6);
      if (local_68 != '\0') {
        param_1[1] = local_60;
        uVar6 = local_60;
      }
      else {
      }
      uVar8 = (ulong)(local_68 != '\0');
      *param_1 = uVar8;
      uVar7 = local_48;
      uVar9 = local_50;
      lVar10 = local_58;
      uVar11 = local_40;
    }
    else {
      if (local_b0 == uVar2) {
        return;
      }
      param_1[2] = local_b0 + 1;
      if (uVar3 <= local_b0) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(local_b0,uVar3,&PTR_s__work_vendor_http_1_5_0_src_head_0070f878);
      }
      uVar6 = local_b0 * 0x68;
      lVar1 = uVar4 + uVar6;
      bVar12 = (*(byte *)(uVar4 + uVar6) & 1) == 0;
      if (!bVar12) {
        uVar6 = *(ulong *)(lVar1 + 8);
      }
      uVar8 = (ulong)!bVar12;
      *param_1 = uVar8;
      param_1[1] = uVar6;
      lVar10 = *(long *)(lVar1 + 0x18);
      uVar9 = *(undefined8 *)(lVar1 + 0x20);
      uVar7 = *(undefined8 *)(lVar1 + 0x28);
      uVar11 = *(undefined8 *)(lVar1 + 0x30);
      if (*(long *)(lVar1 + 0x40) != 0) {
                    /* try { // try from 00676af3 to 00676af5 has its CatchHandler @ 00676b28 */
        (**(code **)(*(long *)(lVar1 + 0x40) + 0x20))
                  (*(undefined8 *)(lVar1 + 0x58),*(undefined8 *)(lVar1 + 0x48),
                   *(undefined8 *)(lVar1 + 0x50));
      }
      local_b0 = local_b0 + 1;
    }
    (**(code **)(lVar10 + 0x20))(uVar11,uVar9,uVar7);
  } while( true );
}

