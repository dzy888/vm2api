// FUN_00492990

void FUN_00492990(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  long lVar5;
  byte bVar6;
  long local_58;
  long local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  uVar2 = *param_1;
  uVar3 = param_1[1];
  piVar4 = (int *)param_1[2];
  do {
    FUN_004b1c20(&local_58,uVar2,uVar3);
    lVar5 = local_50;
    if ((local_58 != 1) || (local_50 == 0)) {
      if ((local_58 == 0) || (local_50 == 0)) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00492a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(local_50 + 0x20))(local_38,local_48,local_40);
      return;
    }
    LOCK();
    iVar1 = *piVar4;
    if (iVar1 == 0) {
      *piVar4 = 1;
    }
    UNLOCK();
    if (iVar1 == 0) {
      if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_00492a40;
LAB_004929fa:
      bVar6 = 0;
    }
    else {
      FUN_00694de0(piVar4);
      if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_004929fa;
LAB_00492a40:
      bVar6 = FUN_00694c00();
      bVar6 = bVar6 ^ 1;
    }
                    /* try { // try from 00492a01 to 00492a13 has its CatchHandler @ 00492a85 */
    FUN_006e1790(piVar4,1,piVar4,bVar6);
    (**(code **)(lVar5 + 0x20))(local_38,local_48,local_40);
  } while( true );
}

