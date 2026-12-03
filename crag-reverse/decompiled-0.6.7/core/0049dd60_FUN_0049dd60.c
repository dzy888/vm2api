// FUN_0049dd60

undefined8 * FUN_0049dd60(long param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 *local_70;
  undefined *local_68;
  undefined8 local_60;
  
  lVar4 = *(long *)(param_1 + 0x1b8);
  uVar1 = lVar4 + 0x7ffffffffffffffe;
  if (3 < uVar1 || uVar1 == 1) {
    puVar2 = (undefined8 *)(param_1 + 0x1b8);
    lVar5 = 0;
    if (lVar4 < -0x7ffffffffffffffe) {
      lVar5 = lVar4 + -0x7fffffffffffffff;
    }
    if (lVar5 == 0) {
      local_70 = (undefined8 *)0x3;
      local_68 = &DAT_001707ca;
      local_60 = 5;
      FUN_0022c460(param_1 + 0x30,&local_70);
      lVar4 = *(long *)(param_1 + 0x1b8);
      uVar1 = lVar4 + 0x7ffffffffffffffe;
    }
    else if ((lVar5 == 1) && (lVar5 = *(long *)(param_1 + 0x1c0), lVar5 != 0)) {
                    /* try { // try from 0049ddd4 to 0049dddb has its CatchHandler @ 0049dede */
      FUN_002843f0(puVar2);
      *puVar2 = 0x8000000000000005;
      puVar2 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x18);
      if (puVar2 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,0x18);
      }
      *puVar2 = 0;
      *(undefined2 *)(puVar2 + 2) = 0x101;
      local_70 = puVar2;
      plVar3 = (long *)(*(code *)PTR_malloc_00713ae0)(8);
      if (plVar3 == (long *)0x0) {
                    /* try { // try from 0049decd to 0049dedb has its CatchHandler @ 0049def7 */
                    /* WARNING: Subroutine does not return */
        FUN_006517b2(8,8);
      }
      *plVar3 = lVar5;
      *puVar2 = plVar3;
      puVar2[1] = &DAT_0070e180;
      return puVar2;
    }
    uVar6 = 0x8000000000000004;
    if (*(char *)(param_1 + 0x1d0) != '\0') {
      uVar6 = 0x8000000000000005;
    }
    if (lVar4 == -0x7fffffffffffffff) {
      uVar6 = 0x8000000000000005;
    }
    if (3 < uVar1 || uVar1 == 1) {
                    /* try { // try from 0049dea5 to 0049deac has its CatchHandler @ 0049deec */
      FUN_002843f0(puVar2);
    }
    *puVar2 = uVar6;
  }
  return (undefined8 *)0x0;
}

