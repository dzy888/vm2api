// FUN_0069c3b0

void FUN_0069c3b0(undefined8 *param_1)

{
  long local_40;
  undefined1 *local_38;
  long local_30;
  
  FUN_00652250(&local_40);
  if (local_40 == -1) {
                    /* try { // try from 0069c3f8 to 0069c402 has its CatchHandler @ 0069c429 */
    FUN_0069c2f0(param_1,local_38);
    *local_38 = 0;
  }
  else {
    param_1[1] = &PTR_s_file_name_contained_an_unexpecte_00710a00;
    *param_1 = 0xffffffffffffffff;
    local_30 = local_40;
  }
  if (local_30 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_38);
  return;
}

