// FUN_00648120

void FUN_00648120(long *param_1,undefined8 *param_2,long param_3)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  code *pcVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  
  if (param_3 == 0) {
    lVar5 = 8;
  }
  else {
    lVar8 = param_3 * 0x10;
    lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar8);
    if (lVar5 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006516ab(8,lVar8);
    }
    lVar6 = 0;
    lVar7 = param_3;
    do {
      if (lVar8 == lVar6) break;
      plVar2 = (long *)*param_2;
      plVar3 = (long *)param_2[1];
      LOCK();
      lVar1 = *plVar2;
      *plVar2 = *plVar2 + 1;
      UNLOCK();
      if (*plVar2 == 0 || SCARRY8(lVar1,1) != *plVar2 < 0) {
LAB_0064819f:
                    /* WARNING: Does not return */
        pcVar4 = (code *)invalidInstructionException();
        (*pcVar4)();
      }
      LOCK();
      lVar1 = *plVar3;
      *plVar3 = *plVar3 + 1;
      UNLOCK();
      if (*plVar3 == 0 || SCARRY8(lVar1,1) != *plVar3 < 0) goto LAB_0064819f;
      lVar7 = lVar7 + -1;
      param_2 = param_2 + 2;
      *(long **)(lVar5 + lVar6) = plVar2;
      *(long **)(lVar5 + 8 + lVar6) = plVar3;
      lVar6 = lVar6 + 0x10;
    } while (lVar7 != 0);
  }
  *param_1 = param_3;
  param_1[1] = lVar5;
  param_1[2] = param_3;
  return;
}

