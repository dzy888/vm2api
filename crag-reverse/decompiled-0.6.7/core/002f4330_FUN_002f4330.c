// FUN_002f4330

undefined8 FUN_002f4330(long *param_1,undefined8 param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  
  puVar2 = PTR_bcmp_00713b08;
  puVar1 = (undefined8 *)param_1[1];
  puVar3 = (undefined8 *)*param_1;
  if ((undefined8 *)*param_1 == puVar1) {
    uVar6 = 0;
  }
  else {
    do {
      puVar5 = puVar3;
      if (((ulong)puVar5[1] <= param_3) && (iVar4 = (*(code *)puVar2)(*puVar5,param_2), iVar4 == 0))
      {
        uVar6 = 1;
        goto LAB_002f4391;
      }
      puVar3 = puVar5 + 2;
    } while (puVar5 + 2 != puVar1);
    uVar6 = 0;
LAB_002f4391:
    *param_1 = (long)(puVar5 + 2);
  }
  return uVar6;
}

