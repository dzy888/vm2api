// FUN_00238b70

void FUN_00238b70(long *param_1,undefined4 *param_2)

{
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  long local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  ulong local_160;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 local_150;
  undefined8 local_148 [3];
  undefined1 local_130 [296];
  
  local_170 = *param_2;
  uStack_16c = param_2[1];
  uStack_168 = param_2[2];
  uStack_164 = param_2[3];
  local_160 = *(ulong *)(param_2 + 4);
  uStack_158 = param_2[6];
  uStack_154 = param_2[7];
  local_188 = 0;
  local_180 = 1;
  local_178 = 0;
  local_150 = 0x80;
                    /* try { // try from 00238bab to 00238bb2 has its CatchHandler @ 00238c74 */
  FUN_002d2160(param_1,&local_188);
  if (*param_1 != -1) {
    (*(code *)PTR_memcpy_00713ae8)(local_130,param_1,0x128);
    if (local_160 < CONCAT44(uStack_164,uStack_168)) {
      do {
        uVar2 = local_160 + 1;
        uVar3 = (ulong)*(byte *)(CONCAT44(uStack_16c,local_170) + -1 + uVar2);
        if ((0x20 < uVar3) || ((0x100002600U >> (uVar3 & 0x3f) & 1) == 0)) {
          local_148[0] = 0x16;
                    /* try { // try from 00238c3a to 00238c46 has its CatchHandler @ 00238c65 */
          lVar1 = FUN_004e2700(&local_188,local_148);
          param_1[1] = lVar1;
          *param_1 = -1;
          FUN_00280500(local_130);
          if (local_188 == 0) {
            return;
          }
          goto LAB_00238c1d;
        }
        local_160 = uVar2;
      } while (uVar2 != CONCAT44(uStack_164,uStack_168));
    }
  }
  if (local_188 != 0) {
LAB_00238c1d:
    (*(code *)PTR_free_00713af8)(local_180);
  }
  return;
}

