// FUN_004fe5f0

ulong FUN_004fe5f0(long param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  undefined *puVar4;
  char cVar5;
  long lVar6;
  int *piVar7;
  ulong uVar8;
  undefined1 local_89;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 **local_58;
  undefined8 uStack_50;
  undefined8 *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  local_88._0_4_ = *(undefined4 *)(param_1 + 0x30);
  local_88._4_4_ = *(undefined4 *)(param_1 + 0x34);
  uStack_80 = *(undefined4 *)(param_1 + 0x38);
  uStack_7c = *(undefined4 *)(param_1 + 0x3c);
  uVar1 = *(undefined4 *)(param_1 + 0x40);
  local_89 = 0xa6;
  local_78 = &local_89;
  local_70 = 1;
  local_48 = (undefined8 *)(*(code *)PTR_calloc_00713b38)(0x28,1);
  if (local_48 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,0x28);
  }
  local_68 = 0;
  uStack_60 = 0;
  local_38 = 0;
  local_58 = &local_78;
  uStack_50 = 1;
  local_48[1] = 0x100000001;
  *local_48 = 0x24;
  *(undefined4 *)(local_48 + 2) = (undefined4)local_88;
  *(undefined4 *)((long)local_48 + 0x14) = local_88._4_4_;
  *(undefined4 *)(local_48 + 3) = uStack_80;
  *(undefined4 *)((long)local_48 + 0x1c) = uStack_7c;
  *(undefined4 *)(local_48 + 4) = uVar1;
  puVar4 = PTR_sendmsg_00713cc8;
  puVar3 = PTR___errno_location_00713b48;
  uStack_40 = 0x24;
  local_88 = local_48;
  while( true ) {
    lVar6 = (*(code *)puVar4)(param_2,&local_68,0x4000);
    if (lVar6 == 1) {
      uVar8 = 0;
      goto LAB_004fe738;
    }
    if (-1 < lVar6) break;
    piVar7 = (int *)(*(code *)puVar3)();
    iVar2 = *piVar7;
    if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
      PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
    }
                    /* try { // try from 004fe6f1 to 004fe6f6 has its CatchHandler @ 004fe761 */
    cVar5 = (**(code **)(PTR_PTR_00715df0 + 8))(iVar2);
    if (cVar5 != '#') {
      uVar8 = (long)iVar2 << 0x20 | 2;
LAB_004fe738:
      (*(code *)PTR_free_00713af8)(local_88);
      return uVar8;
    }
  }
                    /* try { // try from 004fe710 to 004fe725 has its CatchHandler @ 004fe75f */
  uVar8 = FUN_006ba2c0(0x29,"short write during SCM_RIGHTS transfer",0x26);
  goto LAB_004fe738;
}

