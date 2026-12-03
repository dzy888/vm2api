// FUN_006be5c0

void FUN_006be5c0(void)

{
  code *pcVar1;
  int local_c;
  
  local_c = (*(code *)PTR_pthread_attr_destroy_00713db8)();
  if (local_c == 0) {
    return;
  }
  FUN_006bc967(&local_c,"",&PTR_s__rustc_48a229ceaefd4985c50990b14_00710b40);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

