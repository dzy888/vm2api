// FUN_00492ab0

void FUN_00492ab0(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  byte bVar5;
  long local_58 [6];
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  piVar4 = (int *)param_1[2];
  do {
    FUN_004b1f90(local_58,uVar2,uVar3);
    if ((local_58[0] == 2) || ((int)local_58[0] == -1)) {
      return;
    }
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00492b4f;
LAB_00492b05:
      bVar5 = 0;
    }
    else {
      FUN_00694de0(piVar4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_00492b05;
LAB_00492b4f:
      bVar5 = FUN_00694c00();
      bVar5 = bVar5 ^ 1;
    }
                    /* try { // try from 00492b0c to 00492b1e has its CatchHandler @ 00492b65 */
    FUN_006e1790(piVar4,1,piVar4,bVar5);
    if ((local_58[0] != -1) && ((int)local_58[0] != 2)) {
      FUN_00286f60(local_58);
    }
  } while( true );
}

