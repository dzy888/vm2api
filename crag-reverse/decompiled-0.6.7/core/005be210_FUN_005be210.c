// FUN_005be210

bool FUN_005be210(long *param_1,ulong param_2)

{
  char cVar1;
  int iVar2;
  
  cVar1 = FUN_0064c760("image",5,param_1,param_2);
  if (cVar1 != '\0') {
    return false;
  }
  if (param_2 == 0xd) {
    if (*(long *)((long)param_1 + 5) == 0x322d616e616e6162 && *param_1 == 0x6e61622d6f6e616e) {
      return false;
    }
    if (*(int *)((long)param_1 + 3) == 0x2d656475 && (int)*param_1 == 0x75616c63) {
      return true;
    }
  }
  else {
    if (param_2 < 7) goto LAB_005be2a2;
    if (*(int *)((long)param_1 + 3) == 0x2d656475 && (int)*param_1 == 0x75616c63) {
      return true;
    }
    if (param_2 == 7) goto LAB_005be2a2;
  }
  if (*param_1 == 0x2d73736f2d747067) {
    return true;
  }
LAB_005be2a2:
  iVar2 = (*(code *)PTR_FUN_00713d48)(param_1,param_2);
  if (iVar2 == 0) {
    iVar2 = (*(code *)PTR_FUN_00713d50)(param_1,param_2);
    return iVar2 != 0;
  }
  return false;
}

