// FUN_00333340

undefined8 FUN_00333340(long *param_1,long *param_2)

{
  char cVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  undefined1 uVar7;
  long local_38;
  
  param_1 = (long *)*param_1;
  lVar3 = *param_2;
  cVar1 = *(char *)(*(long *)(lVar3 + 0x2c0) + 0x10);
  if (cVar1 != '\0') goto LAB_00333361;
  lVar6 = *(long *)(lVar3 + 0x218);
  uVar7 = lVar6 == 0;
  if (lVar6 < 0) {
    lVar3 = FUN_006517d0();
  }
  plVar5 = (long *)*param_1;
  if ((bool)uVar7) {
    local_38 = 1;
    lVar4 = plVar5[2];
    if (lVar4 == *plVar5) {
LAB_003333dd:
                    /* try { // try from 003333dd to 003333e4 has its CatchHandler @ 003334a3 */
      FUN_006b2570(plVar5);
    }
  }
  else {
    uVar2 = *(undefined8 *)(lVar3 + 0x210);
    local_38 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (local_38 == 0) goto LAB_00333494;
    (*(code *)PTR_memcpy_00713ae8)(local_38,uVar2,lVar6);
    lVar4 = plVar5[2];
    if (lVar4 == *plVar5) goto LAB_003333dd;
  }
  lVar3 = plVar5[1];
  *(long *)(lVar3 + lVar4 * 0x18) = lVar6;
  *(long *)(lVar3 + 8 + lVar4 * 0x18) = local_38;
  *(long *)(lVar3 + 0x10 + lVar4 * 0x18) = lVar6;
  plVar5[2] = lVar4 + 1;
  if (param_2[1] == -1) goto LAB_00333361;
  lVar6 = param_2[3];
  if (lVar6 == 0) {
    local_38 = 1;
    plVar5 = (long *)param_1[1];
    lVar4 = plVar5[2];
    if (lVar4 == *plVar5) {
LAB_00333466:
                    /* try { // try from 00333466 to 0033346d has its CatchHandler @ 003334a1 */
      FUN_004ea9b0(plVar5);
    }
  }
  else {
    lVar3 = param_2[2];
    local_38 = (*(code *)PTR_malloc_00713ae0)(lVar6);
    if (local_38 == 0) {
LAB_00333494:
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(1,lVar6);
    }
    (*(code *)PTR_memcpy_00713ae8)(local_38,lVar3,lVar6);
    plVar5 = (long *)param_1[1];
    lVar4 = plVar5[2];
    if (lVar4 == *plVar5) goto LAB_00333466;
  }
  lVar3 = plVar5[1];
  *(long *)(lVar3 + lVar4 * 0x18) = lVar6;
  *(long *)(lVar3 + 8 + lVar4 * 0x18) = local_38;
  *(long *)(lVar3 + 0x10 + lVar4 * 0x18) = lVar6;
  plVar5[2] = lVar4 + 1;
LAB_00333361:
  return CONCAT71((int7)((ulong)lVar3 >> 8),cVar1 != '\0');
}

