// FUN_00558a20

void FUN_00558a20(long *param_1)

{
  long lVar1;
  char *pcVar2;
  long lVar3;
  long local_100;
  char *pcStack_f8;
  long local_f0;
  long local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  int local_d0 [2];
  ulong local_c8;
  uint local_98;
  
  FUN_006d1930(&local_100,"CRAGGEMINI_GUARD_BIN",0x14);
  lVar3 = local_f0;
  pcVar2 = pcStack_f8;
  lVar1 = local_100;
  if (local_100 != -1) {
    if ((local_f0 != 0) && (*pcStack_f8 == '/')) {
                    /* try { // try from 00558a67 to 00558a9b has its CatchHandler @ 00558c5f */
      FUN_0069cdd0(local_d0,pcStack_f8,local_f0);
      if (local_d0[0] == 2) {
        if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
          (**(code **)(local_c8 + 0x17))(local_c8 - 1);
        }
      }
      else if ((local_98 & 0xf000) == 0x8000) goto LAB_00558b3d;
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(pcVar2);
    }
  }
  FUN_006d1930(&local_100,"CRAGGEMINI_BOOTSTRAP_BIN",0x18);
  lVar3 = local_f0;
  pcVar2 = pcStack_f8;
  lVar1 = local_100;
  if (local_100 != -1) {
    if ((local_f0 != 0) && (*pcStack_f8 == '/')) {
                    /* try { // try from 00558af6 to 00558b2a has its CatchHandler @ 00558c5f */
      FUN_0069cdd0(local_d0,pcStack_f8,local_f0);
      if (local_d0[0] == 2) {
        if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
          (**(code **)(local_c8 + 0x17))(local_c8 - 1);
        }
      }
      else if ((local_98 & 0xf000) == 0x8000) {
LAB_00558b3d:
        *param_1 = lVar1;
        param_1[1] = (long)pcVar2;
        param_1[2] = lVar3;
        return;
      }
    }
    if (lVar1 != 0) {
      (*(code *)PTR_free_00713af8)(pcVar2);
    }
  }
  FUN_006d1930(&local_e8,"CRAGGEMINI_PACKAGE_DIR",0x16);
  if (local_e8 != -1) {
                    /* try { // try from 00558b8a to 00558ba3 has its CatchHandler @ 00558c69 */
    FUN_006c1ed0(&local_100,local_e0,local_d8,&DAT_0016eb14,10);
    if (local_e8 != 0) {
      (*(code *)PTR_free_00713af8)(local_e0);
    }
    pcVar2 = pcStack_f8;
    if ((local_f0 != 0) && (*pcStack_f8 == '/')) {
                    /* try { // try from 00558bc7 to 00558bf8 has its CatchHandler @ 00558c52 */
      FUN_0069cdd0(local_d0,pcStack_f8);
      if (local_d0[0] == 2) {
        if ((1 < ((uint)local_c8 & 3) - 2) && ((local_c8 & 3) != 0)) {
          (**(code **)(local_c8 + 0x17))(local_c8 - 1);
        }
      }
      else if ((local_98 & 0xf000) == 0x8000) {
        param_1[2] = local_f0;
        *param_1 = local_100;
        param_1[1] = (long)pcStack_f8;
        return;
      }
    }
    if (local_100 != 0) {
      (*(code *)PTR_free_00713af8)(pcVar2);
    }
  }
  FUN_006b9660(param_1);
  return;
}

