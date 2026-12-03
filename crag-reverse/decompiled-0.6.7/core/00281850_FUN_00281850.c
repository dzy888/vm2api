// FUN_00281850

void FUN_00281850(long *param_1)

{
  int iVar1;
  long lVar2;
  undefined1 *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong local_90;
  undefined8 local_88;
  long local_80;
  long local_78;
  ulong local_70;
  undefined8 local_68;
  long local_60;
  long local_58;
  long local_50;
  long local_48 [2];
  long local_38;
  
  lVar2 = param_1[0x11];
  *(undefined1 *)param_1[0x10] = 0;
  if (lVar2 != 0) {
    (*(code *)PTR_free_00713af8)();
  }
  puVar5 = PTR_strlen_00713b98;
  puVar4 = PTR_free_00713af8;
  lVar2 = param_1[1];
  lVar8 = param_1[2] + -1;
  if (param_1[2] == 0) {
                    /* try { // try from 00281a57 to 00281a69 has its CatchHandler @ 00281a76 */
                    /* WARNING: Subroutine does not return */
    FUN_0065a8a0(0,0xffffffffffffffff,0,&PTR_s__rustc_48a229ceaefd4985c50990b14_00711718);
  }
  if (lVar8 != 0) {
    lVar7 = 0;
    do {
      puVar3 = *(undefined1 **)(lVar2 + lVar7);
      lVar6 = (*(code *)puVar5)(puVar3);
      *puVar3 = 0;
      if (lVar6 != -1) {
        (*(code *)puVar4)(puVar3);
      }
      lVar7 = lVar7 + 8;
    } while (lVar8 * 8 != lVar7);
  }
  if (*param_1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  puVar4 = PTR_free_00713af8;
  lVar2 = param_1[0xc];
  if (lVar2 == 0) {
    local_50 = 0;
  }
  else {
    local_78 = param_1[0xd];
    local_50 = param_1[0xe];
    local_88 = 0;
    local_68 = 0;
    local_80 = lVar2;
    local_60 = lVar2;
    local_58 = local_78;
  }
  local_90 = (ulong)(lVar2 != 0);
  local_70 = local_90;
                    /* try { // try from 00281950 to 0028195a has its CatchHandler @ 00281a71 */
  while (FUN_00555a00(local_48,&local_90), lVar8 = local_38, lVar2 = local_48[0], local_48[0] != 0)
  {
    if (*(long *)(local_48[0] + 8 + local_38 * 0x18) != 0) {
      (*(code *)puVar4)(*(undefined8 *)(local_48[0] + local_38 * 0x18 + 0x10));
    }
    lVar2 = lVar2 + lVar8 * 0x18;
    if (0 < *(long *)(lVar2 + 0x110)) {
      (*(code *)puVar4)(*(undefined8 *)(lVar2 + 0x118));
    }
  }
  if (((undefined1 *)param_1[0x12] != (undefined1 *)0x0) &&
     (lVar2 = param_1[0x13], *(undefined1 *)param_1[0x12] = 0, lVar2 != 0)) {
    (*(code *)PTR_free_00713af8)();
  }
  if (((undefined1 *)param_1[0x14] != (undefined1 *)0x0) &&
     (lVar2 = param_1[0x15], *(undefined1 *)param_1[0x14] = 0, lVar2 != 0)) {
    (*(code *)PTR_free_00713af8)();
  }
                    /* try { // try from 002819e0 to 002819e4 has its CatchHandler @ 00281a6c */
  FUN_002499e0(param_1 + 3);
  if ((param_1[0x16] != 0) && (param_1[0x17] != 0)) {
    (*(code *)PTR_free_00713af8)();
  }
  if ((int)param_1[9] == 3) {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)((long)param_1 + 0x4c));
    iVar1 = (int)param_1[10];
  }
  else {
    iVar1 = (int)param_1[10];
  }
  if (iVar1 == 3) {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)((long)param_1 + 0x54));
    iVar1 = (int)param_1[0xb];
  }
  else {
    iVar1 = (int)param_1[0xb];
  }
  if (iVar1 == 3) {
    (*(code *)PTR_close_00713b10)(*(undefined4 *)((long)param_1 + 0x5c));
    return;
  }
  return;
}

