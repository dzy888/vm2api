// FUN_0056b200

void FUN_0056b200(long *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  long lVar2;
  undefined8 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  undefined1 auVar7 [16];
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  long *local_68;
  long local_60;
  undefined8 local_58;
  undefined8 local_50;
  long local_48;
  undefined8 local_40;
  undefined8 local_38;
  
  FUN_006c1ed0(&local_80,param_2,param_3,".gemini",7);
  uVar3 = local_78;
                    /* try { // try from 0056b232 to 0056b24b has its CatchHandler @ 0056b458 */
  FUN_006c1ed0(&local_48,local_78,local_70,"antigravity-cli",0xf);
                    /* try { // try from 0056b256 to 0056b26f has its CatchHandler @ 0056b442 */
  FUN_006c1ed0(&local_60,local_40,local_38,"installation_id",0xf);
  if (local_48 != 0) {
    (*(code *)PTR_free_00713af8)(local_40);
  }
  if (local_80 != 0) {
    (*(code *)PTR_free_00713af8)(uVar3);
  }
                    /* try { // try from 0056b29c to 0056b2ad has its CatchHandler @ 0056b426 */
  FUN_0056b620(&local_80,local_58,local_50,0x400);
  lVar2 = local_80;
  if (local_80 != -1) {
    FUN_0065a6a0(&local_80,local_78,local_70);
    if ((char)local_80 == '\0') {
      auVar7 = FUN_00212ad0(local_78,local_70);
      lVar6 = auVar7._8_8_;
      if (lVar6 - 8U < 0x79) {
        lVar5 = 0;
        do {
          bVar1 = *(byte *)(auVar7._0_8_ + lVar5);
          if ((((9 < (byte)(bVar1 - 0x30)) && (0x19 < (byte)((bVar1 & 0xdf) + 0xbf))) &&
              (bVar1 != 0x5f)) && (bVar1 != 0x2d)) goto LAB_0056b34d;
          lVar5 = lVar5 + 1;
        } while (lVar6 != lVar5);
        local_68 = param_1;
        if (lVar6 == 0) {
          local_80 = 0;
          iVar4 = (*(code *)PTR_posix_memalign_00713b28)(&local_80,8,0);
          lVar5 = local_80;
          if (iVar4 != 0) goto LAB_0056b404;
        }
        else {
          lVar5 = (*(code *)PTR_malloc_00713ae0)(lVar6);
        }
        if (lVar5 == 0) {
LAB_0056b404:
                    /* try { // try from 0056b404 to 0056b410 has its CatchHandler @ 0056b413 */
                    /* WARNING: Subroutine does not return */
          FUN_006516ab(1,lVar6);
        }
        (*(code *)PTR_memcpy_00713ae8)(lVar5,auVar7._0_8_,lVar6);
        *local_68 = lVar6;
        local_68[1] = lVar5;
        local_68[2] = lVar6;
      }
      else {
LAB_0056b34d:
        *param_1 = -1;
      }
      if (lVar2 != 0) {
        (*(code *)PTR_free_00713af8)(local_78);
      }
      goto LAB_0056b363;
    }
    if (lVar2 != 0) {
      (*(code *)PTR_free_00713af8)(local_78);
    }
  }
  *param_1 = -1;
LAB_0056b363:
  if (local_60 == 0) {
    return;
  }
  (*(code *)PTR_free_00713af8)(local_58);
  return;
}

