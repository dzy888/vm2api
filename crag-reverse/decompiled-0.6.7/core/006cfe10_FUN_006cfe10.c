// FUN_006cfe10

undefined1  [16] FUN_006cfe10(undefined8 param_1,undefined8 param_2)

{
  undefined **ppuVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  long local_40;
  undefined1 *local_38;
  long local_30;
  
  FUN_00652250(&local_40,param_1,param_2);
  if (local_40 == 0) {
    ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    uVar2 = 1;
  }
  else {
    if (local_40 == -1) {
      ppuVar1 = (undefined **)(*(code *)PTR_opendir_00714030)(local_38);
      uVar2 = 0;
      *local_38 = 0;
      if (local_30 == 0) goto LAB_006cfe85;
    }
    else {
      ppuVar1 = &PTR_s_file_name_contained_an_unexpecte_00710a00;
      uVar2 = 1;
    }
    (*(code *)PTR_free_00713af8)(local_38);
  }
LAB_006cfe85:
  auVar3._8_8_ = ppuVar1;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

