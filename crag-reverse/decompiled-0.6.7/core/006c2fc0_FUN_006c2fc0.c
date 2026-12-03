// FUN_006c2fc0

undefined ** FUN_006c2fc0(undefined8 param_1,undefined8 param_2,undefined8 param_3,code *param_4)

{
  undefined **ppuVar1;
  long local_48;
  undefined1 *local_40;
  long local_38;
  
  FUN_00652250(&local_48,param_1,param_2);
  if (local_48 == 0) {
    ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
  }
  else {
    if (local_48 == -1) {
                    /* try { // try from 006c2ffb to 006c3006 has its CatchHandler @ 006c3041 */
      ppuVar1 = (undefined **)(*param_4)(param_3,local_40,local_38);
      *local_40 = 0;
      if (local_38 == 0) {
        return ppuVar1;
      }
    }
    else {
      ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    }
    (*(code *)PTR_free_00713af8)(local_40);
  }
  return ppuVar1;
}

