// FUN_00286f60

void FUN_00286f60(long param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  bool bVar4;
  
                    /* try { // try from 00286f6b to 00286f6f has its CatchHandler @ 00287027 */
  FUN_00282350();
  plVar3 = *(long **)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) goto LAB_00286fb7;
  plVar3 = plVar3 + 2;
  LOCK();
  bVar4 = (int)*plVar3 == 0;
  if (bVar4) {
    *(int *)plVar3 = 1;
  }
  UNLOCK();
  if (bVar4) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00286ffa;
LAB_00286f9e:
    bVar2 = 0;
  }
  else {
    FUN_00694de0(plVar3);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00286f9e;
LAB_00286ffa:
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
                    /* try { // try from 00286fa5 to 00286fb2 has its CatchHandler @ 00287009 */
  FUN_006e1790(plVar3,lVar1,plVar3,bVar2);
  plVar3 = *(long **)(param_1 + 0x20);
LAB_00286fb7:
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x20));
    return;
  }
  return;
}

