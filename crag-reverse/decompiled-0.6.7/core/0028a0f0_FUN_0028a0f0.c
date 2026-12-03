// FUN_0028a0f0

void FUN_0028a0f0(ulong *param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long *plVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  undefined8 *puVar10;
  
  lVar1 = param_2[2];
  puVar6 = (undefined8 *)*param_2;
  puVar8 = (undefined8 *)param_2[1];
  puVar5 = (undefined8 *)param_2[3];
  puVar10 = puVar6;
  if (puVar8 != puVar5) {
    do {
      plVar2 = (long *)*puVar8;
      uVar3 = puVar8[1];
      plVar4 = (long *)puVar8[2];
      param_2[1] = puVar8 + 3;
      uVar7 = *(ulong *)param_2[4] + 1000;
      if (0xfffffffffffffc17 < *(ulong *)param_2[4]) {
        uVar7 = 0xffffffffffffffff;
      }
      if (uVar7 < uVar3) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
                    /* try { // try from 0028a175 to 0028a17c has its CatchHandler @ 0028a252 */
          FUN_00554f70(plVar2);
        }
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 0028a184 to 0028a18b has its CatchHandler @ 0028a24d */
          FUN_00554d90(plVar4);
        }
      }
      else {
        *puVar10 = plVar2;
        puVar10[1] = plVar4;
        puVar10 = puVar10 + 2;
      }
      puVar8 = (undefined8 *)param_2[1];
      puVar5 = (undefined8 *)param_2[3];
    } while (puVar8 != puVar5);
  }
  uVar7 = (long)puVar10 - (long)puVar6;
  param_2[2] = 0;
  *param_2 = 8;
  param_2[1] = 8;
  param_2[3] = 8;
                    /* try { // try from 0028a1e0 to 0028a21c has its CatchHandler @ 0028a26b */
  FUN_00284cd0(puVar8,((ulong)((long)puVar5 - (long)puVar8) >> 3) * -0x5555555555555555);
  uVar3 = lVar1 * 0x18;
  if ((uVar3 & 8) != 0) {
    uVar9 = uVar3 & 0xfffffffffffffff0;
    if (uVar9 == 0) {
      (*(code *)PTR_free_00713af8)(puVar6);
      puVar6 = (undefined8 *)&DAT_00000008;
    }
    else {
      puVar6 = (undefined8 *)(*(code *)PTR_realloc_00713ba0)(puVar6,uVar9);
      if (puVar6 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,uVar9);
      }
    }
  }
  *param_1 = uVar3 >> 4;
  param_1[1] = (ulong)puVar6;
  param_1[2] = uVar7 >> 4;
  return;
}

