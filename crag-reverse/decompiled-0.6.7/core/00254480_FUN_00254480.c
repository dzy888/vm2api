// FUN_00254480

void FUN_00254480(long param_1)

{
  undefined *puVar1;
  long lVar2;
  long local_40;
  long local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  
  while( true ) {
                    /* try { // try from 002544a0 to 002544d4 has its CatchHandler @ 0025454d */
    FUN_004b1c20(&local_40,param_1 + 0x120,param_1);
    if ((local_40 != 1) || (local_38 == 0)) break;
    (**(code **)(local_38 + 0x20))(local_20,local_30,local_28);
  }
  if ((local_40 != 0) && (local_38 != 0)) {
                    /* try { // try from 002544f0 to 002544f2 has its CatchHandler @ 0025454b */
    (**(code **)(local_38 + 0x20))(local_20,local_30,local_28);
  }
  puVar1 = PTR_free_00713af8;
  lVar2 = *(long *)(param_1 + 0x128);
  do {
    lVar2 = *(long *)(lVar2 + 0x408);
    (*(code *)puVar1)();
  } while (lVar2 != 0);
  if (*(long *)(param_1 + 0x80) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0025453e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(long *)(param_1 + 0x80) + 0x18))(*(undefined8 *)(param_1 + 0x88));
  return;
}

