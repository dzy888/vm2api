// FUN_0067ec37

void FUN_0067ec37(long *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  bool bVar2;
  byte bVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  
  uVar6 = param_2[1];
  uVar9 = param_2[2];
  if ((uVar9 < uVar6) && (*(char *)(*param_2 + uVar9) == 'u')) {
    uVar9 = uVar9 + 1;
    param_2[2] = uVar9;
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  if (uVar6 <= uVar9) goto LAB_0067ecdd;
  lVar7 = *param_2;
  bVar3 = *(char *)(lVar7 + uVar9) - 0x30;
  if (9 < bVar3) goto LAB_0067ecdd;
  uVar9 = uVar9 + 1;
  param_2[2] = uVar9;
  if (bVar3 != 0) {
    uVar5 = (ulong)bVar3;
    do {
      if (uVar6 == uVar9) {
        uVar9 = uVar6;
        goto LAB_0067eccc;
      }
      bVar3 = *(char *)(lVar7 + uVar9) - 0x30;
      if (9 < bVar3) goto LAB_0067ecb4;
      uVar9 = uVar9 + 1;
      param_2[2] = uVar9;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar5;
      uVar4 = SUB168(auVar1 * ZEXT816(10),0);
    } while ((SUB168(auVar1 * ZEXT816(10),8) == 0) &&
            (uVar5 = uVar4 + bVar3, !CARRY8(uVar4,(ulong)bVar3)));
    goto LAB_0067ecdd;
  }
  uVar5 = 0;
LAB_0067ecb4:
  if ((uVar9 < uVar6) && (*(char *)(lVar7 + uVar9) == '_')) {
    param_2[2] = uVar9 + 1;
    uVar9 = uVar9 + 1;
  }
LAB_0067eccc:
  uVar4 = uVar9 + uVar5;
  if ((CARRY8(uVar9,uVar5)) || (param_2[2] = uVar4, uVar6 < uVar4)) goto LAB_0067ecdd;
  if ((uVar9 != uVar6) &&
     ((*(char *)(lVar7 + uVar9) < -0x40 || ((uVar4 != uVar6 && (*(char *)(lVar7 + uVar4) < -0x40))))
     )) {
                    /* WARNING: Subroutine does not return */
    FUN_0065c2e0(lVar7,uVar6,uVar9,uVar4,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fe60);
  }
  lVar8 = lVar7 + uVar9;
  if (!bVar2) {
    *param_1 = lVar8;
    param_1[1] = uVar5;
    param_1[2] = 1;
    param_1[3] = 0;
    return;
  }
  uVar6 = uVar5;
  do {
    uVar4 = uVar6;
    if (uVar4 == 0) {
      lVar7 = 1;
      uVar6 = 0;
      goto LAB_0067edab;
    }
    uVar6 = uVar4 - 1;
  } while (*(char *)(uVar9 + lVar7 + -1 + uVar4) != '_');
  if (uVar6 == 0) {
LAB_0067ed72:
    if (uVar4 < uVar5) {
      if (*(char *)(lVar8 + uVar4) < -0x40) {
LAB_0067ed87:
                    /* WARNING: Subroutine does not return */
        FUN_0065c2e0(lVar8,uVar5,uVar4,uVar5,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fe90);
      }
      uVar9 = uVar4;
    }
    else {
      uVar9 = uVar5;
      if (uVar4 != uVar5) goto LAB_0067ed87;
    }
  }
  else {
    if (uVar6 < uVar5) {
      if (*(char *)(lVar8 + uVar6) < -0x40) goto LAB_0067edda;
      goto LAB_0067ed72;
    }
    if (uVar6 != uVar5) {
LAB_0067edda:
                    /* WARNING: Subroutine does not return */
      FUN_0065c2e0(lVar8,uVar5,0,uVar6,&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fe78);
    }
    if (uVar4 != 0) goto LAB_0067ed72;
    uVar9 = 0;
  }
  uVar5 = uVar5 - uVar9;
  lVar7 = lVar8;
  lVar8 = uVar9 + lVar8;
LAB_0067edab:
  if (uVar5 != 0) {
    *param_1 = lVar7;
    param_1[1] = uVar6;
    param_1[2] = lVar8;
    param_1[3] = uVar5;
    return;
  }
LAB_0067ecdd:
  *(undefined1 *)(param_1 + 1) = 0;
  *param_1 = 0;
  return;
}

