// FUN_006c3e70

void FUN_006c3e70(long param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  code *pcVar3;
  undefined *puVar4;
  
  puVar4 = PTR_free_00713af8;
  if (param_2 != 0) {
    param_1 = param_1 + 0x18;
    do {
      uVar1 = *(undefined8 *)(param_1 + -0x18);
      puVar2 = *(undefined8 **)(param_1 + -0x10);
      pcVar3 = (code *)*puVar2;
      if (pcVar3 != (code *)0x0) {
                    /* try { // try from 006c3eba to 006c3ebe has its CatchHandler @ 006c3edd */
        (*pcVar3)(uVar1);
      }
      if (puVar2[1] != 0) {
        (*(code *)puVar4)(uVar1);
      }
      param_1 = param_1 + 0x10;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}

