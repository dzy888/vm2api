// FUN_00630400

void FUN_00630400(long *param_1,long param_2)

{
  undefined1 uVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  lVar2 = *(long *)(param_2 + 0x10);
  lVar9 = 1;
  if (lVar2 != 0) {
    uVar3 = *(undefined8 *)(param_2 + 8);
    lVar9 = (*(code *)PTR_malloc_00713ae0)(lVar2);
    if (lVar9 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar2);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar9,uVar3,lVar2);
  }
  lVar7 = 1;
  lVar4 = *(long *)(param_2 + 0x28);
  if (lVar4 != 0) {
    uVar3 = *(undefined8 *)(param_2 + 0x20);
    lVar7 = (*(code *)PTR_malloc_00713ae0)(lVar4);
    if (lVar7 == 0) {
                    /* try { // try from 00630546 to 00630552 has its CatchHandler @ 00630578 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar4);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar7,uVar3,lVar4);
  }
  lVar5 = *(long *)(param_2 + 0x40);
  if (lVar5 == 0) {
    lVar8 = 1;
  }
  else {
    uVar3 = *(undefined8 *)(param_2 + 0x38);
    lVar8 = (*(code *)PTR_malloc_00713ae0)(lVar5);
    if (lVar8 == 0) {
                    /* try { // try from 00630555 to 00630561 has its CatchHandler @ 00630564 */
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar5);
    }
    (*(code *)PTR_memcpy_00713ae8)(lVar8,uVar3,lVar5);
  }
  lVar6 = *(long *)(param_2 + 0x58);
  uVar1 = *(undefined1 *)(param_2 + 0x60);
  *param_1 = lVar2;
  param_1[1] = lVar9;
  param_1[2] = lVar2;
  param_1[3] = lVar4;
  param_1[4] = lVar7;
  param_1[5] = lVar4;
  param_1[6] = lVar5;
  param_1[7] = lVar8;
  param_1[8] = lVar5;
  lVar2 = *(long *)(param_2 + 0x50);
  param_1[9] = *(long *)(param_2 + 0x48);
  param_1[10] = lVar2;
  param_1[0xb] = lVar6;
  *(undefined1 *)(param_1 + 0xc) = uVar1;
  return;
}

