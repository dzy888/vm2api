// FUN_006248c0

long FUN_006248c0(char *param_1,long param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  undefined8 local_1f8;
  undefined4 local_1f0;
  undefined2 local_1ec;
  int local_1e8;
  uint uStack_1e4;
  undefined1 *local_1e0;
  long local_1d8;
  char *local_1b0;
  long local_1a8;
  undefined1 local_1a0;
  undefined2 local_178;
  undefined1 local_176;
  
  if ((param_2 == 0) || (*param_1 != '/')) {
    local_1f8 = 0x1b600000000;
    local_1ec = 0;
    local_1f0 = 1;
    local_1b0 = (char *)CONCAT62(local_1b0._2_6_,0x2e);
    FUN_00699ef0(&local_1e8,&local_1b0,&local_1f8);
    if ((byte)local_1e8 != '\0') goto LAB_00624962;
    if (param_2 == 0) {
      local_176 = false;
      goto LAB_006249ab;
    }
  }
  else {
    local_1f8 = 0x1b600000000;
    local_1ec = 0;
    local_1f0 = 1;
    local_1b0 = (char *)CONCAT62(local_1b0._2_6_,0x2f);
    FUN_00699ef0(&local_1e8,&local_1b0,&local_1f8);
    if (local_1e8 == 1) {
LAB_00624962:
      if (((uint)local_1e0 & 3) - 2 < 2) {
        return 0x301;
      }
      if (((ulong)local_1e0 & 3) == 0) {
        return 0x301;
      }
      (**(code **)(local_1e0 + 0x17))(local_1e0 + -1);
      return 0x301;
    }
  }
  local_176 = *param_1 == '/';
LAB_006249ab:
  local_1a0 = 0xff;
  local_178 = 0x201;
  local_1b0 = param_1;
  local_1a8 = param_2;
  uVar6 = uStack_1e4;
  while( true ) {
    do {
                    /* try { // try from 006249e0 to 006249ea has its CatchHandler @ 00624b3b */
      FUN_006b7de0(&local_1e8,&local_1b0);
      if ((byte)local_1e8 == 0xff) {
        return (ulong)uVar6 << 0x20;
      }
    } while (((byte)local_1e8 & 0xe) == 6);
    if ((byte)local_1e8 != 9) {
      lVar8 = 0x301;
      goto LAB_00624afa;
    }
                    /* try { // try from 00624a06 to 00624a17 has its CatchHandler @ 00624b39 */
    FUN_00652250(&local_1e8,local_1e0,local_1d8);
    lVar8 = local_1d8;
    puVar2 = local_1e0;
    if (CONCAT44(uStack_1e4,local_1e8) != -1) break;
    uVar4 = (*(code *)PTR_openat_00713d70)(uVar6,local_1e0,0xb0000);
    if ((int)uVar4 < 0) {
      puVar5 = (undefined4 *)(*(code *)PTR___errno_location_00713b48)();
      uVar1 = *puVar5;
      if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_00704150) {
        PTR_PTR_00715df0 = (undefined *)&PTR_LAB_00704150;
      }
                    /* try { // try from 00624ac1 to 00624ad1 has its CatchHandler @ 00624b13 */
      (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
      cVar3 = (**(code **)(PTR_PTR_00715df0 + 8))(uVar1);
      iVar7 = (uint)(cVar3 != '\0') * 3;
      *puVar2 = 0;
      if (lVar8 != 0) {
        (*(code *)PTR_free_00713af8)(puVar2);
      }
      goto LAB_00624aef;
    }
    (*(code *)PTR_close_00713b10)(uVar6);
    *puVar2 = 0;
    uVar6 = uVar4;
    if (lVar8 != 0) {
      (*(code *)PTR_free_00713af8)(puVar2);
    }
  }
  if (CONCAT44(uStack_1e4,local_1e8) != 0) {
    (*(code *)PTR_free_00713af8)(local_1e0);
  }
  iVar7 = 3;
LAB_00624aef:
  lVar8 = (ulong)(uint)(iVar7 << 8) + 1;
LAB_00624afa:
  (*(code *)PTR_close_00713b10)(uVar6);
  return lVar8;
}

