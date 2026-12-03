// FUN_00615750

undefined4 FUN_00615750(undefined8 param_1,ulong param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  char local_98 [24];
  undefined1 local_80 [104];
  
  if (param_2 < 0x23) {
    if (param_2 != 0x22) goto LAB_00615816;
    iVar2 = (*(code *)PTR_bcmp_00713b08)(&DAT_0017756d,param_1,0x22);
  }
  else {
    FUN_0065bc80(local_80,param_1,param_2,&DAT_0017756d,0x22);
    FUN_0064cee0(local_98,local_80);
    if (local_98[0] != '\0') {
      return 1;
    }
    if (0x27 < param_2) {
      FUN_0065bc80(local_80,param_1,param_2,&DAT_0017758f,0x27);
      FUN_0064cee0(local_98,local_80);
      if (local_98[0] != '\0') {
        return 1;
      }
      goto LAB_00615816;
    }
    if (param_2 != 0x27) goto LAB_00615816;
    iVar2 = (*(code *)PTR_bcmp_00713b08)(&DAT_0017758f,param_1,0x27);
  }
  if (iVar2 == 0) {
    return 1;
  }
LAB_00615816:
  cVar1 = FUN_0064c760(&DAT_001775b6,0x1b,param_1,param_2);
  if (cVar1 == '\0') {
    uVar3 = FUN_0064c760(&DAT_001775d1,0x1a,param_1,param_2);
    return uVar3;
  }
  return 1;
}

