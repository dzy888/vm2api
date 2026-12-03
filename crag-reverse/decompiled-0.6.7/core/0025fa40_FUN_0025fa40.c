// FUN_0025fa40

void FUN_0025fa40(long param_1)

{
  long lVar1;
  byte bVar2;
  long *plVar3;
  bool bVar4;
  undefined8 local_40;
  long local_38;
  long local_30;
  long local_28;
  
  if (*(char *)(param_1 + 0x15f0) != '\0') {
    if (*(char *)(param_1 + 0x15f0) != '\x03') {
      return;
    }
    local_40 = *(undefined8 *)(param_1 + 0x50);
    local_38 = param_1 + 0x88;
    local_30 = param_1 + 0x58;
    local_28 = param_1 + 0x60;
                    /* try { // try from 0025fa8d to 0025fa96 has its CatchHandler @ 0025fc70 */
    FUN_006d99e0(&local_40);
    if (*(long *)(param_1 + 0x70) != 0) {
                    /* try { // try from 0025faa4 to 0025faa6 has its CatchHandler @ 0025fc33 */
      (**(code **)(*(long *)(param_1 + 0x70) + 0x18))(*(undefined8 *)(param_1 + 0x78));
    }
                    /* try { // try from 0025faae to 0025fab2 has its CatchHandler @ 0025fc6b */
    FUN_002627f0(param_1 + 0x90);
    plVar3 = *(long **)(param_1 + 0x38);
    lVar1 = *(long *)(param_1 + 0x40);
    if (lVar1 == 0) goto LAB_0025fb02;
    plVar3 = plVar3 + 2;
    LOCK();
    bVar4 = (int)*plVar3 == 0;
    if (bVar4) {
      *(int *)plVar3 = 1;
    }
    UNLOCK();
    if (bVar4) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0025fae9;
LAB_0025fc04:
      bVar2 = FUN_00694c00();
      bVar2 = bVar2 ^ 1;
    }
    else {
      FUN_00694de0(plVar3);
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0025fc04;
LAB_0025fae9:
      bVar2 = 0;
    }
                    /* try { // try from 0025faf0 to 0025fafd has its CatchHandler @ 0025fc1b */
    FUN_006e1790(plVar3,lVar1,plVar3,bVar2);
    plVar3 = *(long **)(param_1 + 0x38);
LAB_0025fb02:
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_00553ed0(*(undefined8 *)(param_1 + 0x38));
    }
    plVar3 = *(long **)(param_1 + 0x30);
    LOCK();
    *plVar3 = *plVar3 + -1;
    UNLOCK();
    if (*plVar3 == 0) {
      FUN_00555070(*(undefined8 *)(param_1 + 0x30));
      return;
    }
    return;
  }
  plVar3 = *(long **)(param_1 + 0x20);
  lVar1 = *(long *)(param_1 + 0x28);
  if (lVar1 == 0) goto LAB_0025fb82;
  plVar3 = plVar3 + 2;
  LOCK();
  bVar4 = (int)*plVar3 == 0;
  if (bVar4) {
    *(int *)plVar3 = 1;
  }
  UNLOCK();
  if (bVar4) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0025fb69;
LAB_0025fbd4:
    bVar2 = FUN_00694c00();
    bVar2 = bVar2 ^ 1;
  }
  else {
    FUN_00694de0(plVar3);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0025fbd4;
LAB_0025fb69:
    bVar2 = 0;
  }
                    /* try { // try from 0025fb70 to 0025fb7d has its CatchHandler @ 0025fc38 */
  FUN_006e1790(plVar3,lVar1,plVar3,bVar2);
  plVar3 = *(long **)(param_1 + 0x20);
LAB_0025fb82:
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
    FUN_00553ed0(*(undefined8 *)(param_1 + 0x20));
  }
  plVar3 = *(long **)(param_1 + 0x30);
  LOCK();
  *plVar3 = *plVar3 + -1;
  UNLOCK();
  if (*plVar3 == 0) {
                    /* try { // try from 0025fb9f to 0025fba3 has its CatchHandler @ 0025fc16 */
    FUN_00555070(*(undefined8 *)(param_1 + 0x30));
  }
  FUN_00282350(param_1);
  return;
}

