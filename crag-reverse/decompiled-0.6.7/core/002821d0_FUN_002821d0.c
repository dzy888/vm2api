// FUN_002821d0

void FUN_002821d0(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  bool bVar4;
  
  plVar3 = (long *)*param_1;
  lVar1 = param_1[1];
  if (lVar1 == 0) goto LAB_00282220;
  plVar3 = plVar3 + 2;
  LOCK();
  bVar4 = (int)*plVar3 == 0;
  if (bVar4) {
    *(int *)plVar3 = 1;
  }
  UNLOCK();
  if (bVar4) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00282262;
LAB_00282208:
    bVar2 = 0;
  }
  else {
    FUN_00694de0(plVar3);
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00282208;
LAB_00282262:
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
                    /* try { // try from 0028220f to 0028221c has its CatchHandler @ 00282271 */
  FUN_006e1790(plVar3,lVar1,plVar3,bVar2);
  plVar3 = (long *)*param_1;
LAB_00282220:
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00553ed0(*param_1);
    return;
  }
  return;
}

