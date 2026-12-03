// FUN_0067d450

void FUN_0067d450(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  
  auVar2 = (**(code **)(param_2 + 0x20))();
  puVar1 = (undefined8 *)(*(code *)PTR_malloc_00713ae0)(0x38);
  if (puVar1 == (undefined8 *)0x0) {
                    /* try { // try from 0067d4b8 to 0067d4c6 has its CatchHandler @ 0067d4c9 */
                    /* WARNING: Subroutine does not return */
    FUN_006517b2(8,0x38);
  }
  *puVar1 = 0x54535552005a4f4d;
  puVar1[1] = &LAB_0067d4f0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[4] = "";
  *(undefined1 (*) [16])(puVar1 + 5) = auVar2;
  (*(code *)PTR__Unwind_RaiseException_00713de0)(puVar1);
  return;
}

