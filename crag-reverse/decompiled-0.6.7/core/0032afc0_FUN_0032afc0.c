// FUN_0032afc0

undefined1  [16] FUN_0032afc0(ulong *param_1,long param_2,ulong param_3,long *param_4,long param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong unaff_RBX;
  undefined1 auVar6 [16];
  ulong local_58 [3];
  ulong local_40;
  
  uVar1 = param_1[1];
  uVar3 = *param_1;
  do {
    if (uVar1 <= uVar3) {
      uVar5 = 0;
      goto LAB_0032b06e;
    }
    *param_1 = uVar3 + 1;
    uVar2 = *(ulong *)(param_5 + 0x10);
    if (uVar2 == 0) {
      FUN_0065cd10(&PTR_s_src_pool_rs_00709560);
LAB_0032b08c:
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(unaff_RBX,param_3,&PTR_s_src_pool_rs_00709578);
    }
    uVar4 = uVar3 + *param_4;
    if ((uVar4 | uVar2) >> 0x20 == 0) {
      unaff_RBX = (uVar4 & 0xffffffff) % (uVar2 & 0xffffffff);
    }
    else {
      unaff_RBX = uVar4 % uVar2;
    }
    if (param_3 <= unaff_RBX) goto LAB_0032b08c;
    FUN_005382b0(local_58,*(long *)(param_2 + 8 + unaff_RBX * 0x10) + 0x10);
    uVar3 = uVar3 + 1;
  } while (local_40 <= local_58[0]);
  uVar5 = 1;
LAB_0032b06e:
  auVar6._8_8_ = unaff_RBX;
  auVar6._0_8_ = uVar5;
  return auVar6;
}

