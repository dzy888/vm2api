// FUN_002848e0

void FUN_002848e0(long param_1,long param_2)

{
  undefined8 *puVar1;
  long *plVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  lVar5 = 0;
  while (param_2 != lVar5) {
    lVar5 = lVar5 + 1;
    if (*(long *)(param_1 + 0x40) != 0) {
                    /* try { // try from 00284934 to 00284936 has its CatchHandler @ 00284943 */
      (**(code **)(*(long *)(param_1 + 0x40) + 0x20))
                (*(undefined8 *)(param_1 + 0x58),*(undefined8 *)(param_1 + 0x48),
                 *(undefined8 *)(param_1 + 0x50));
    }
    puVar1 = (undefined8 *)(param_1 + 0x30);
    plVar2 = (long *)(param_1 + 0x18);
    puVar3 = (undefined8 *)(param_1 + 0x20);
    puVar4 = (undefined8 *)(param_1 + 0x28);
    param_1 = param_1 + 0x68;
                    /* try { // try from 00284914 to 00284916 has its CatchHandler @ 00284960 */
    (**(code **)(*plVar2 + 0x20))(*puVar1,*puVar3,*puVar4);
  }
  return;
}

