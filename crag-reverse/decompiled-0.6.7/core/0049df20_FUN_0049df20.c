// FUN_0049df20

undefined1  [16] FUN_0049df20(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  
  auVar2 = FUN_00537640();
  if ((auVar2._0_8_ & 1) != 0) {
    uVar1 = 1;
    goto LAB_0049e05f;
  }
  if (auVar2._8_8_ == 0) {
    if (*(long *)(param_1 + 0x150) == 4) {
      if (*(long *)(param_1 + 0x1b8) == -0x7ffffffffffffffc) goto LAB_0049e04b;
    }
    else if ((int)*(long *)(param_1 + 0x150) == 3) {
      if (*(long *)(param_1 + 0x1b8) == -0x7ffffffffffffffc) {
        if (*(char *)(param_1 + 0x247) != '\x01') goto LAB_0049e04b;
        if (('\n' < *(char *)(param_1 + 0x1e8)) && (*(long *)(param_1 + 0x1f8) != 0)) {
          (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x1f0));
        }
        *(undefined1 *)(param_1 + 0x1e8) = 0xff;
        *(undefined1 *)(param_1 + 0x247) = 0;
        *(undefined8 *)(param_1 + 0x150) = 0;
        *(undefined8 *)(param_1 + 0x1b8) = 0x8000000000000002;
        if (*(int *)(param_1 + 0x1e0) != -1) {
          *(undefined1 *)(param_1 + 0x245) = 1;
        }
      }
      else if (*(long *)(param_1 + 0x1b8) == -0x7ffffffffffffffb) {
LAB_0049e04b:
        FUN_00670780(param_1 + 0xc0);
      }
    }
    FUN_0049c240(param_1,param_2);
    param_2 = (undefined8 *)0x0;
  }
  else {
    param_2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
    if (param_2 == (undefined8 *)0x0) {
                    /* try { // try from 0049e068 to 0049e076 has its CatchHandler @ 0049e079 */
                    /* WARNING: Subroutine does not return */
      FUN_006517b2(8,0x18);
    }
    *param_2 = 0;
    *(undefined1 *)(param_2 + 2) = 9;
    FUN_00212440(param_2,auVar2._8_8_);
  }
  uVar1 = 0;
LAB_0049e05f:
  auVar2._8_8_ = param_2;
  auVar2._0_8_ = uVar1;
  return auVar2;
}

