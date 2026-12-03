// FUN_005c6640

void FUN_005c6640(ulong *param_1,char *param_2)

{
  char cVar1;
  int *piVar2;
  ulong uVar3;
  char *pcVar4;
  ulong uVar5;
  undefined8 local_88;
  undefined8 uStack_80;
  ulong local_78;
  undefined1 local_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50 [16];
  char local_40 [8];
  long *local_38;
  
  if (*param_2 != '\x03') {
    FUN_005c8c50(local_70);
    local_88 = 0;
    uStack_80 = 1;
    local_78 = 0;
                    /* try { // try from 005c671e to 005c6728 has its CatchHandler @ 005c68a6 */
    FUN_005c6f80(local_70,&local_88);
    param_1[2] = local_78;
    *(undefined4 *)param_1 = (undefined4)local_88;
    *(undefined4 *)((long)param_1 + 4) = local_88._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_80;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_80._4_4_;
    pcVar4 = local_70;
LAB_005c673e:
    FUN_00281130(pcVar4);
    return;
  }
  local_70 = FUN_00212ad0(*(undefined8 *)(param_2 + 0x10),*(undefined8 *)(param_2 + 0x18));
  uVar3 = local_70._8_8_;
  piVar2 = local_70._0_8_;
  local_60 = 0;
  uStack_58 = 0;
  local_50 = local_70;
  FUN_00235020(local_40,local_70);
  if (local_40[0] != -1) {
                    /* try { // try from 005c66a0 to 005c66ae has its CatchHandler @ 005c68c7 */
    FUN_005c8c50(local_70,local_40);
    local_88 = 0;
    uStack_80 = 1;
    local_78 = 0;
                    /* try { // try from 005c66c9 to 005c66d5 has its CatchHandler @ 005c6885 */
    FUN_005c6f80(local_70,&local_88);
    param_1[2] = local_78;
    *(undefined4 *)param_1 = (undefined4)local_88;
    *(undefined4 *)((long)param_1 + 4) = local_88._4_4_;
    *(undefined4 *)(param_1 + 1) = (undefined4)uStack_80;
    *(undefined4 *)((long)param_1 + 0xc) = uStack_80._4_4_;
                    /* try { // try from 005c66e6 to 005c66ef has its CatchHandler @ 005c68c7 */
    FUN_00281130(local_70);
    pcVar4 = local_40;
    goto LAB_005c673e;
  }
  if (*local_38 == 1) {
    uVar5 = local_38[1];
    if ((1 < ((uint)uVar5 & 3) - 2) && ((uVar5 & 3) != 0)) {
                    /* try { // try from 005c6793 to 005c6795 has its CatchHandler @ 005c6871 */
      (**(code **)(uVar5 + 0x17))(uVar5 - 1);
    }
  }
  else if ((*local_38 == 0) && (local_38[2] != 0)) {
    (*(code *)PTR_free_00713af8)(local_38[1]);
  }
  (*(code *)PTR_free_00713af8)(local_38);
  if (uVar3 < 0x201) {
    if (uVar3 != 0) {
      uVar5 = (*(code *)PTR_malloc_00713ae0)(uVar3);
      goto joined_r0x005c681c;
    }
  }
  else {
    if ((char)piVar2[1] == ':' && *piVar2 == 0x61746164) {
      cVar1 = FUN_0064c760(&DAT_00159510,8,piVar2,uVar3);
      if (cVar1 != '\0') {
        local_70._8_8_ = &LAB_00659a30;
        local_88 = uVar3;
        local_70._0_8_ = &local_88;
        FUN_00651c70(param_1,&DAT_0016526c,local_70);
        return;
      }
    }
    if (-1 < (long)uVar3) {
      uVar5 = FUN_0064f820(uVar3,1);
joined_r0x005c681c:
      if (uVar5 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar3);
      }
      (*(code *)PTR_memcpy_00713ae8)(uVar5,piVar2,uVar3);
      goto LAB_005c683f;
    }
    FUN_006517d0();
  }
  uVar5 = 1;
LAB_005c683f:
  *param_1 = uVar3;
  param_1[1] = uVar5;
  param_1[2] = uVar3;
  return;
}

