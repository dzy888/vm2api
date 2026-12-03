// FUN_005a3922

void FUN_005a3922(void)

{
  undefined8 in_stack_00000008;
  undefined8 in_stack_00000010;
  undefined8 in_stack_00000018;
  long in_stack_00000020;
  long in_stack_00000028;
  undefined8 in_stack_00000030;
  undefined8 in_stack_00000038;
  undefined8 in_stack_00000040;
  long *in_stack_00000048;
  undefined8 in_stack_00000050;
  undefined8 uStack0000000000000060;
  long in_stack_00000068;
  long in_stack_00000070;
  undefined1 uStack00000000000000a8;
  
                    /* try { // try from 005a3922 to 005a3964 has its CatchHandler @ 005a3c24 */
  FUN_0059c510(&uStack0000000000000060,in_stack_00000038,in_stack_00000050,in_stack_00000010,
               in_stack_00000040,in_stack_00000018,in_stack_00000030,&uStack00000000000000a8,0);
  if (uStack0000000000000060 == -1) {
    *in_stack_00000048 = -1;
  }
  else {
    in_stack_00000048[2] = in_stack_00000070;
    *in_stack_00000048 = uStack0000000000000060;
    in_stack_00000048[1] = in_stack_00000068;
  }
  if (in_stack_00000020 != 0) {
    (*(code *)PTR_free_00713af8)(in_stack_00000018);
  }
  if (in_stack_00000028 != 0) {
    (*(code *)PTR_free_00713af8)(in_stack_00000010);
  }
  (*(code *)PTR_free_00713af8)(in_stack_00000008);
  return;
}

