// FUN_00244450

void FUN_00244450(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  ulong uVar5;
  byte bVar6;
  ulong local_48;
  undefined8 local_40;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  piVar4 = (int *)param_1[2];
  do {
    FUN_004b1de0(&local_48,uVar2,uVar3);
    uVar5 = local_48;
    if (0xfffffffffffffffd < local_48) {
      return;
    }
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_002444f3;
LAB_002444b0:
      bVar6 = 0;
    }
    else {
      FUN_00694de0(piVar4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_002444b0;
LAB_002444f3:
      bVar6 = FUN_00694c00();
      bVar6 = bVar6 ^ 1;
    }
                    /* try { // try from 002444b7 to 002444c9 has its CatchHandler @ 0024450b */
    FUN_006e1790(piVar4,1,piVar4,bVar6);
    if (uVar5 != 0) {
      (*(code *)PTR_free_00713af8)(local_40);
    }
  } while( true );
}

