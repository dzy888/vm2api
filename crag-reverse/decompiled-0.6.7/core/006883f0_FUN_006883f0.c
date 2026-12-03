// FUN_006883f0

undefined8 FUN_006883f0(undefined8 param_1,long param_2)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  long local_40;
  long *local_38;
  char *local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined1 local_18;
  
  local_38 = &local_40;
  local_40 = param_2;
  if ((*(uint *)(param_2 + 0x10) & 0x800000) == 0) {
    plVar2 = (long *)FUN_00688510(param_1,&local_38);
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    lVar3 = *plVar2;
    if (lVar3 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 00688450 to 00688452 has its CatchHandler @ 006884ef */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
      goto LAB_006884da;
    }
  }
  else {
    local_30 = "  ";
    local_28 = 2;
    local_20 = 0;
    local_18 = 0;
    plVar2 = (long *)FUN_00689690(param_1,&local_38);
    if (plVar2 == (long *)0x0) {
      return 0;
    }
    lVar3 = *plVar2;
    if (lVar3 == 1) {
      uVar1 = plVar2[1];
      if ((1 < ((uint)uVar1 & 3) - 2) && ((uVar1 & 3) != 0)) {
                    /* try { // try from 006884d7 to 006884d9 has its CatchHandler @ 006884ed */
        (**(code **)(uVar1 + 0x17))(uVar1 - 1);
      }
      goto LAB_006884da;
    }
  }
  if ((lVar3 == 0) && (plVar2[2] != 0)) {
    (*(code *)PTR_free_00713af8)(plVar2[1]);
  }
LAB_006884da:
  (*(code *)PTR_free_00713af8)(plVar2);
  return 1;
}

