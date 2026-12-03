// FUN_00559c10

void FUN_00559c10(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4,
                 long param_5)

{
  byte bVar1;
  char cVar2;
  long lVar3;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  long local_a0;
  undefined8 local_98;
  undefined8 local_90;
  long local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  undefined8 local_68;
  undefined8 local_60;
  long local_58;
  undefined8 local_50;
  undefined8 local_48;
  long local_40;
  long local_38;
  
  if (0xffffffffffffff7f < param_5 - 0x81U) {
    lVar3 = 0;
    do {
      bVar1 = *(byte *)(param_4 + lVar3);
      if (((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
         ((0x32 < bVar1 - 0x2d || ((0x4000000000003U >> ((ulong)(bVar1 - 0x2d) & 0x3f) & 1) == 0))))
      goto LAB_00559cab;
      lVar3 = lVar3 + 1;
    } while (param_5 != lVar3);
    local_40 = param_4;
    local_38 = param_5;
    cVar2 = FUN_0064c760(&DAT_0017c7bc,2,param_4,param_5);
    if (cVar2 == '\0') {
      FUN_006c1ed0(&local_70,param_2,param_3,".gemini",7);
                    /* try { // try from 00559ceb to 00559d04 has its CatchHandler @ 00559e17 */
      FUN_006c1ed0(&local_88,local_68,local_60,"antigravity-cli",0xf);
                    /* try { // try from 00559d0f to 00559d28 has its CatchHandler @ 00559e01 */
      FUN_006c1ed0(&local_a0,local_80,local_78,"conversations",0xd);
      local_b8 = &local_40;
      uStack_b0 = &LAB_0062ad60;
                    /* try { // try from 00559d48 to 00559d5b has its CatchHandler @ 00559deb */
      FUN_00651c70(&local_58,&DAT_001685ad,&local_b8);
                    /* try { // try from 00559d66 to 00559d76 has its CatchHandler @ 00559dd5 */
      FUN_006c1ed0(&local_b8,local_98,local_90,local_50,local_48);
      if (local_58 != 0) {
        (*(code *)PTR_free_00713af8)(local_50);
      }
      param_1[2] = local_a8;
      *(undefined4 *)param_1 = (undefined4)local_b8;
      *(undefined4 *)((long)param_1 + 4) = local_b8._4_4_;
      *(undefined4 *)(param_1 + 1) = (undefined4)uStack_b0;
      *(undefined4 *)((long)param_1 + 0xc) = uStack_b0._4_4_;
      if (local_a0 != 0) {
        (*(code *)PTR_free_00713af8)(local_98);
      }
      if (local_88 != 0) {
        (*(code *)PTR_free_00713af8)(local_80);
      }
      if (local_70 == 0) {
        return;
      }
      (*(code *)PTR_free_00713af8)(local_68);
      return;
    }
  }
LAB_00559cab:
  *param_1 = 0xffffffffffffffff;
  return;
}

