// FUN_00347140

undefined8 FUN_00347140(undefined8 param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined1 local_30 [8];
  long local_28;
  long local_20;
  
  lVar1 = *param_2;
  lVar2 = param_2[1];
  local_20 = param_2[2];
  local_30[0] = 6;
                    /* try { // try from 00347166 to 00347179 has its CatchHandler @ 00347198 */
  local_28 = lVar2;
  uVar3 = FUN_00688280(local_30,param_1,&DAT_007057b8);
  if (lVar1 != 0) {
    (*(code *)PTR_free_00713af8)(lVar2);
  }
  return uVar3;
}

