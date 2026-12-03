// FUN_00559e40

undefined1  [16] FUN_00559e40(undefined8 param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  int local_e8 [2];
  undefined8 local_e0;
  undefined8 local_d8;
  long local_d0;
  undefined1 *local_c8;
  long local_c0;
  uint local_98;
  
  FUN_0069cdd0(&local_d0,param_1,param_2);
  if ((int)local_d0 == 2) {
    puVar2 = (undefined8 *)0x0;
    if ((((uint)local_c8 & 3) - 2 < 2) || (((ulong)local_c8 & 3) == 0)) goto LAB_00559efc;
    (**(code **)(local_c8 + 0x17))(local_c8 + -1);
  }
  else if ((local_98 & 0xf000) == 0x8000) {
    if (DAT_00715110 != 0) {
      FUN_0021a274();
    }
    if ((DAT_007150c0 != (code *)0x0) && (FUN_0065a6a0(local_e8,param_1,param_2), local_e8[0] != 1))
    {
      FUN_00652040(&local_d0,local_e0,local_d8);
      if (local_d0 < 1) {
        if (local_d0 == -1) {
          local_d0 = 0;
          iVar1 = (*DAT_007150c0)(local_c8,&local_d0,1,0);
          if (local_d0 != 0 && iVar1 == 0) {
            (*DAT_007150c8)(local_d0,100);
            param_2 = local_d0;
            *local_c8 = 0;
            if (local_c0 != 0) {
              (*(code *)PTR_free_00713af8)(local_c8);
            }
            puVar2 = &DAT_007150c0;
            goto LAB_00559efc;
          }
          if (local_d0 != 0) {
            (*DAT_00715108)();
          }
          *local_c8 = 0;
          if (local_c0 != 0) {
            (*(code *)PTR_free_00713af8)(local_c8);
          }
        }
      }
      else {
        (*(code *)PTR_free_00713af8)();
      }
    }
  }
  puVar2 = (undefined8 *)0x0;
LAB_00559efc:
  auVar3._8_8_ = param_2;
  auVar3._0_8_ = puVar2;
  return auVar3;
}

