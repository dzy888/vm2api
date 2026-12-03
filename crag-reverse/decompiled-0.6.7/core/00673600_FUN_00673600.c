// FUN_00673600

void FUN_00673600(long param_1)

{
  if (*(long *)(param_1 + 0x50) != 0) {
    (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x48));
  }
                    /* try { // try from 0067361c to 00673620 has its CatchHandler @ 0067364e */
  FUN_006733f0(param_1 + 0x18);
                    /* try { // try from 00673625 to 00673629 has its CatchHandler @ 0067363a */
  FUN_006734e0(param_1 + 0x30);
  (*(code *)PTR_free_00713af8)(param_1);
  return;
}

