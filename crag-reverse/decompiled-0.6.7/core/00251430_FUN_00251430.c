// FUN_00251430

long * FUN_00251430(undefined8 *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined1 auVar5 [16];
  ulong uVar6;
  long *plVar7;
  undefined8 *puVar8;
  
  puVar8 = (undefined8 *)*param_1;
  puVar1 = (undefined8 *)param_1[1];
  uVar6 = (long)puVar1 - (long)puVar8;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar6;
  plVar7 = SUB168(auVar5 * ZEXT816(0xaaaaaaaaaaaaaaab),0);
  *param_1 = 8;
  param_1[1] = 8;
  if (puVar1 == puVar8) {
    lVar2 = param_1[4];
    if (lVar2 != 0) {
      lVar3 = param_1[2];
      plVar4 = *(long **)(lVar3 + 0x10);
      plVar7 = (long *)param_1[3];
      if (plVar7 != plVar4) {
        plVar7 = (long *)(*(code *)PTR_memmove_00713b20)
                                   (*(long *)(lVar3 + 8) + (long)plVar4 * 0x18,
                                    *(long *)(lVar3 + 8) + (long)plVar7 * 0x18,lVar2 * 0x18);
      }
      *(long *)(lVar3 + 0x10) = (long)plVar4 + lVar2;
    }
  }
  else {
    uVar6 = uVar6 / 0x18;
    do {
      plVar7 = (long *)*puVar8;
      LOCK();
      *plVar7 = *plVar7 + -1;
      UNLOCK();
      if (*plVar7 == 0) {
        plVar7 = (long *)FUN_006d9690(*puVar8);
      }
      puVar8 = puVar8 + 3;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
    lVar2 = param_1[4];
    if (lVar2 != 0) {
      lVar3 = param_1[2];
      plVar7 = (long *)param_1[3];
      plVar4 = *(long **)(lVar3 + 0x10);
      if (plVar7 != plVar4) {
        plVar7 = (long *)(*(code *)PTR_memmove_00713b20)
                                   (*(long *)(lVar3 + 8) + (long)plVar4 * 0x18,
                                    *(long *)(lVar3 + 8) + (long)plVar7 * 0x18,lVar2 * 0x18);
      }
      *(long *)(lVar3 + 0x10) = (long)plVar4 + lVar2;
    }
  }
  return plVar7;
}

