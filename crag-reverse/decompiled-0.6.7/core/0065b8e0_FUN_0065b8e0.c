// FUN_0065b8e0

void FUN_0065b8e0(ulong *param_1,byte param_2)

{
  ulong uVar1;
  long lVar2;
  char cVar3;
  ulong uVar4;
  ulong uVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  
  param_2 = param_2 & 0x3f;
  uVar1 = *param_1;
  uVar4 = 0;
  uVar5 = 0;
  do {
    if (uVar1 == uVar4) {
LAB_0065b94e:
      if (uVar5 == 0) {
        return;
      }
      uVar4 = uVar1;
      if (uVar5 >> param_2 == 0) {
        do {
          uVar5 = uVar5 * 10;
          uVar4 = uVar4 + 1;
        } while (uVar5 >> param_2 == 0);
      }
      break;
    }
    if (uVar4 == 0x300) {
                    /* WARNING: Subroutine does not return */
      FUN_006599f3(0x300,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea68);
    }
    uVar5 = (ulong)*(byte *)((long)param_1 + uVar4 + 8) + uVar5 * 10;
    if (uVar5 >> param_2 != 0) {
      uVar4 = uVar4 + 1;
      break;
    }
    if (uVar1 - 1 == uVar4) goto LAB_0065b94e;
    uVar5 = (ulong)*(byte *)((long)param_1 + uVar4 + 9) + uVar5 * 10;
    uVar4 = uVar4 + 2;
  } while (uVar5 >> param_2 == 0);
  iVar6 = ((int)param_1[0x61] - (int)uVar4) + 1;
  *(int *)(param_1 + 0x61) = iVar6;
  if (iVar6 < -0x7ff) {
    *param_1 = 0;
    *(undefined4 *)(param_1 + 0x61) = 0;
    *(undefined1 *)((long)param_1 + 0x30c) = 0;
    return;
  }
  uVar7 = uVar1 - uVar4;
  if (uVar1 < uVar4 || uVar7 == 0) {
    uVar7 = 0;
  }
  else {
    lVar8 = 0;
    do {
      if (0x2ff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_006599f3(uVar4,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea80);
      }
      uVar9 = uVar5 >> param_2;
      lVar2 = uVar4 + 8;
      uVar4 = uVar4 + 1;
      uVar5 = (ulong)*(byte *)((long)param_1 + lVar2) + (uVar5 & ~(-1L << param_2)) * 10;
      *(char *)((long)param_1 + lVar8 + 8) = (char)uVar9;
      lVar8 = lVar8 + 1;
    } while (uVar1 != uVar4);
  }
  for (; uVar5 != 0; uVar5 = (uVar5 & ~(-1L << param_2)) * 10) {
    cVar3 = (char)(uVar5 >> param_2);
    if (uVar7 < 0x300) {
      *(char *)((long)param_1 + uVar7 + 8) = cVar3;
      uVar7 = uVar7 + 1;
    }
    else if (cVar3 != '\0') {
      *(undefined1 *)((long)param_1 + 0x30c) = 1;
    }
  }
  uVar5 = uVar7;
  while( true ) {
    *param_1 = uVar5;
    if (uVar5 == 0) {
      return;
    }
    if (0x300 < uVar7) break;
    lVar8 = uVar5 + 7;
    uVar5 = uVar5 - 1;
    if (*(char *)((long)param_1 + lVar8) != '\0') {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006599f3(uVar5 - 1,0x300,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070ea38);
}

