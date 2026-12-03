// FUN_0067d17f

void FUN_0067d17f(long param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  ulong uVar1;
  ulong uVar2;
  undefined **ppuVar3;
  ulong uVar4;
  
  uVar4 = param_3 - param_4;
  if (param_5 == 3) {
    if ((((param_3 + 3 <= param_2 && param_3 < 0xfffffffffffffffd) && (uVar4 + 2 < param_2)) &&
        (uVar4 < param_2)) && (uVar4 + 1 < param_2)) {
      *(undefined1 *)(param_1 + param_3) = *(undefined1 *)(param_1 + uVar4);
      *(undefined1 *)(param_1 + 1 + param_3) = *(undefined1 *)(param_1 + 1 + uVar4);
      *(undefined1 *)(param_1 + 2 + param_3) = *(undefined1 *)(param_1 + 2 + uVar4);
    }
    return;
  }
  if (((param_3 <= uVar4 && -param_4 < param_5) || (param_4 < param_5)) ||
     (uVar1 = uVar4 + param_5, param_2 <= uVar1)) {
    FUN_0067cdd4(param_1,param_2,uVar4,param_3);
    return;
  }
  if (uVar4 < param_3) {
    uVar2 = param_2 - param_3;
    if (param_2 < param_3) {
      ppuVar3 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa80;
LAB_0067d2bb:
                    /* WARNING: Subroutine does not return */
      FUN_00658950(&DAT_0018cda4,0x13,ppuVar3);
    }
    if (uVar2 < param_5) {
      ppuVar3 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fab0;
LAB_0067d27e:
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(0,param_5,uVar2,ppuVar3);
    }
    if ((uVar1 < uVar4) || (param_3 < uVar1)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar4,uVar1,param_3,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa98);
    }
  }
  else {
    uVar2 = param_2 - uVar4;
    if (param_2 < uVar4) {
      ppuVar3 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa38;
      goto LAB_0067d2bb;
    }
    if ((CARRY8(param_5,param_3)) || (uVar4 < param_5 + param_3)) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(param_3,param_5 + param_3,uVar4,&PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa68)
      ;
    }
    if (uVar2 < param_5) {
      ppuVar3 = &PTR_s__rust_deps_miniz_oxide_0_8_9_src_0070fa50;
      goto LAB_0067d27e;
    }
  }
  (*(code *)PTR_memcpy_00713ae8)(param_3 + param_1,uVar4 + param_1,param_5);
  return;
}

