// FUN_002499e0

void FUN_002499e0(long *param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined *puVar5;
  long lVar6;
  long lVar7;
  
  puVar5 = PTR_free_00713af8;
  lVar1 = param_1[1];
  lVar7 = param_1[2];
  if (lVar7 != 0) {
    lVar6 = lVar1 + 0x18;
    do {
      uVar2 = *(undefined8 *)(lVar6 + -0x18);
      puVar3 = *(undefined8 **)(lVar6 + -0x10);
      pcVar4 = (code *)*puVar3;
      if (pcVar4 != (code *)0x0) {
                    /* try { // try from 00249a29 to 00249a2d has its CatchHandler @ 00249a6a */
        (*pcVar4)(uVar2);
      }
      if (puVar3[1] != 0) {
        (*(code *)puVar5)(uVar2);
      }
      lVar6 = lVar6 + 0x10;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  if (*param_1 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(lVar1);
  return;
}

