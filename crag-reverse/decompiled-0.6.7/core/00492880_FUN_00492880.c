// FUN_00492880

void FUN_00492880(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  undefined *puVar5;
  ulong uVar6;
  byte bVar7;
  ulong local_98;
  undefined8 local_90;
  long local_80;
  undefined8 local_78;
  long local_68;
  undefined8 local_60;
  undefined1 local_50 [32];
  
  puVar5 = PTR_free_00713af8;
  uVar2 = *param_1;
  uVar3 = param_1[1];
  piVar4 = (int *)param_1[2];
  do {
    FUN_004b18a0(&local_98,uVar2,uVar3);
    uVar6 = local_98;
    if (0xfffffffffffffffd < local_98) {
      return;
    }
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0049295a;
LAB_004928f3:
      bVar7 = 0;
    }
    else {
      FUN_00694de0(piVar4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004928f3;
LAB_0049295a:
      bVar7 = FUN_00694c00();
      bVar7 = bVar7 ^ 1;
    }
                    /* try { // try from 004928fa to 0049290c has its CatchHandler @ 00492972 */
    FUN_006e1790(piVar4,1,piVar4,bVar7);
    if (uVar6 != 0) {
      (*(code *)puVar5)(local_90);
    }
    if (local_80 != 0) {
      (*(code *)puVar5)(local_78);
    }
    if (local_68 != 0) {
      (*(code *)puVar5)(local_60);
    }
    FUN_00281130(local_50);
  } while( true );
}

