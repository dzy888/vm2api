// FUN_004c8d40

void FUN_004c8d40(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  puVar5 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(10);
  if (puVar5 == (undefined8 *)0x0) {
                    /* WARNING: Subroutine does not return */
    FUN_006516ab(1,10);
  }
  *puVar5 = 0x696d656767617263;
  *(undefined2 *)(puVar5 + 1) = 0x696e;
  lVar1 = *(long *)(param_2 + 0x28);
  lVar8 = 1;
  if (lVar1 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar1);
    if (lVar8 == 0) {
                    /* try { // try from 004c8ebb to 004c8ecc has its CatchHandler @ 004c8f30 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar1);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar2,lVar1);
  }
  lVar6 = 1;
  lVar3 = *(long *)(param_2 + 0x40);
  if (lVar3 != 0) {
    uVar2 = *(undefined8 *)(param_2 + 0x38);
    lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar3);
    if (lVar6 == 0) {
                    /* try { // try from 004c8ecf to 004c8ee0 has its CatchHandler @ 004c8f07 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar3);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar2,lVar3);
  }
  lVar4 = *(long *)(param_2 + 0x70);
  if (lVar4 == 0) {
    lVar7 = 1;
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 0x68);
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (lVar7 == 0) {
                    /* try { // try from 004c8ee3 to 004c8eef has its CatchHandler @ 004c8ef2 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar2,lVar4);
  }
  *(undefined1 *)(param_1 + 0xc) = 1;
  *param_1 = 10;
  param_1[1] = puVar5;
  param_1[2] = 10;
  param_1[3] = lVar1;
  param_1[4] = lVar8;
  param_1[5] = lVar1;
  param_1[6] = lVar3;
  param_1[7] = lVar6;
  param_1[8] = lVar3;
  param_1[9] = lVar4;
  param_1[10] = lVar7;
  param_1[0xb] = lVar4;
  return;
}

