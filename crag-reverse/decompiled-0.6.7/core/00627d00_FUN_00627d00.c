// FUN_00627d00

void FUN_00627d00(char *param_1,long param_2)

{
  undefined8 uVar1;
  long *plVar2;
  undefined8 *puVar3;
  long *plVar4;
  char cVar5;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined3 uStack_68;
  undefined4 uStack_65;
  undefined4 uStack_61;
  undefined4 uStack_5d;
  char local_50;
  undefined4 local_4f;
  undefined4 uStack_4b;
  undefined4 uStack_47;
  undefined4 uStack_43;
  undefined3 uStack_3f;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar3 = *(undefined8 **)(param_2 + 8);
  if (puVar3 == *(undefined8 **)(param_2 + 0x18)) {
    cVar5 = -1;
  }
  else {
    uVar1 = *(undefined8 *)(param_2 + 0x20);
    do {
      plVar2 = (long *)*puVar3;
      *(undefined8 **)(param_2 + 8) = puVar3 + 1;
                    /* try { // try from 00627d69 to 00627d70 has its CatchHandler @ 00627e2e */
      plVar4 = (long *)FUN_00551d80(uVar1,plVar2[0x1e],plVar2[0x1f]);
      if (plVar4 == (long *)0x0) {
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        cVar5 = -1;
        if (*plVar2 == 0) goto LAB_00627d30;
      }
      else {
                    /* try { // try from 00627d84 to 00627d90 has its CatchHandler @ 00627e1a */
        FUN_00549b00(&local_50,uVar1,plVar2 + 2,plVar4 + 2);
        cVar5 = local_50;
        local_78 = local_4f;
        uStack_74 = uStack_4b;
        uStack_70 = uStack_47;
        uStack_6c = uStack_43;
        uStack_68 = uStack_3f;
        uStack_65 = uStack_3c;
        uStack_61 = uStack_38;
        uStack_5d = uStack_34;
        LOCK();
        *plVar4 = *plVar4 + -1;
        UNLOCK();
        if (*plVar4 == 0) {
                    /* try { // try from 00627daf to 00627db6 has its CatchHandler @ 00627e2e */
          FUN_00554d90(plVar4);
        }
        LOCK();
        *plVar2 = *plVar2 + -1;
        UNLOCK();
        if (*plVar2 == 0) {
LAB_00627d30:
          FUN_00554f70(plVar2);
        }
        if (cVar5 != -1) {
          *(ulong *)(param_1 + 0x10) = CONCAT44(uStack_65,CONCAT31(uStack_68,uStack_6c._3_1_));
          *(ulong *)(param_1 + 0x18) = CONCAT44(uStack_5d,uStack_61);
          *(ulong *)(param_1 + 1) = CONCAT44(uStack_74,local_78);
          *(ulong *)(param_1 + 9) = CONCAT44(uStack_6c,uStack_70);
          goto LAB_00627e08;
        }
      }
      puVar3 = *(undefined8 **)(param_2 + 8);
    } while (puVar3 != *(undefined8 **)(param_2 + 0x18));
    cVar5 = -1;
  }
LAB_00627e08:
  *param_1 = cVar5;
  return;
}

