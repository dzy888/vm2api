// FUN_006b95b0

void FUN_006b95b0(undefined4 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  long local_48;
  undefined1 *local_40;
  long local_38;
  
  FUN_00652250(&local_48);
  if (local_48 == -1) {
                    /* try { // try from 006b9600 to 006b960a has its CatchHandler @ 006b9635 */
    FUN_00699ef0(param_1,local_40,*param_4);
    *local_40 = 0;
  }
  else {
    *(undefined ***)(param_1 + 2) = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    *param_1 = 1;
    local_38 = local_48;
  }
  if (local_38 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_40);
  return;
}

