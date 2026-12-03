// FUN_006d20f0

void FUN_006d20f0(undefined8 *param_1,undefined4 *param_2)

{
  long *plVar1;
  undefined4 *puVar2;
  ulong *puVar3;
  ulong uVar4;
  undefined **ppuVar5;
  undefined1 auVar6 [16];
  undefined8 local_1c0;
  undefined4 local_1b8;
  uint uStack_1b4;
  int local_40;
  undefined4 local_3c;
  undefined **local_38;
  undefined8 local_30;
  undefined4 local_28;
  undefined2 local_24;
  
  plVar1 = (long *)*param_1;
  puVar2 = (undefined4 *)*plVar1;
  puVar3 = (ulong *)plVar1[1];
  *plVar1 = 0;
  if (puVar2 == (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711dd8);
  }
  local_30 = 0x1b600000000;
  local_24 = 0;
  local_28 = 1;
  local_1c0 = 0x6172752f7665642f;
  local_1b8 = 0x6d6f646e;
  uStack_1b4 = uStack_1b4 & 0xffffff00;
  auVar6._8_4_ = 0xffffffff;
  auVar6._0_8_ = 0xffffffffffffffff;
  auVar6._12_4_ = 0xffffffff;
  auVar6 = psllw(auVar6,0xf);
  auVar6 = packsswb(auVar6,auVar6);
  if ((byte)(SUB161(auVar6 >> 7,0) & 1 | (SUB161(auVar6 >> 0xf,0) & 1) << 1 |
             (SUB161(auVar6 >> 0x17,0) & 1) << 2 | (SUB161(auVar6 >> 0x1f,0) & 1) << 3 |
             (SUB161(auVar6 >> 0x27,0) & 1) << 4 | (SUB161(auVar6 >> 0x2f,0) & 1) << 5 |
             (SUB161(auVar6 >> 0x37,0) & 1) << 6 | SUB161(auVar6 >> 0x3f,0) << 7) == 0xff) {
    FUN_00699ef0(&local_40,&local_1c0,&local_30);
    if (local_40 != 1) {
      *puVar2 = local_3c;
      return;
    }
    uVar4 = *puVar3;
    ppuVar5 = local_38;
  }
  else {
    uVar4 = *puVar3;
    ppuVar5 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  if (((uVar4 != 0) && (1 < ((uint)uVar4 & 3) - 2)) && ((uVar4 & 3) != 0)) {
                    /* try { // try from 006d21e2 to 006d21e4 has its CatchHandler @ 006d2210 */
    (**(code **)(uVar4 + 0x17))(uVar4 - 1);
  }
  *puVar3 = (ulong)ppuVar5;
  *param_2 = 2;
  return;
}

