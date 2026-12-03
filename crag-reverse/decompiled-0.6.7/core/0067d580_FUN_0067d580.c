// FUN_0067d580

undefined1  [16] FUN_0067d580(long *param_1)

{
  code *pcVar1;
  undefined1 auVar2 [16];
  
  if (*param_1 == 0x54535552005a4f4d) {
    if ((char *)param_1[4] == "") {
      auVar2 = *(undefined1 (*) [16])(param_1 + 5);
      (*(code *)PTR_free_00713af8)();
      return auVar2;
    }
  }
  else {
    (*(code *)PTR__Unwind_DeleteException_00713de8)();
  }
  FUN_006bd300();
  pcVar1 = (code *)swi(3);
  auVar2 = (*pcVar1)();
  return auVar2;
}

