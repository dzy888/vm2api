// FUN_006c33d0

undefined ** FUN_006c33d0(long param_1)

{
  int iVar1;
  ulong uVar2;
  long lVar3;
  char cVar4;
  long lVar5;
  int *piVar6;
  undefined **ppuVar7;
  long lVar8;
  ulong uVar9;
  
  uVar2 = *(ulong *)(param_1 + 0x10);
  if (uVar2 == 0) {
    ppuVar7 = (undefined **)0x0;
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
    uVar9 = 0;
    do {
      *(undefined1 *)(param_1 + 0x18) = 1;
      lVar8 = uVar2 - uVar9;
      lVar5 = (*(code *)PTR_write_00713ba8)(1,lVar3 + uVar9,lVar8);
      if (lVar5 == -1) {
        piVar6 = (int *)(*(code *)PTR___errno_location_00713b48)();
        iVar1 = *piVar6;
        if ((undefined **)PTR_PTR_00715df0 != &PTR_LAB_007109e8) {
          PTR_PTR_00715df0 = (undefined *)&PTR_LAB_007109e8;
        }
        *(undefined1 *)(param_1 + 0x18) = 0;
        lVar5 = lVar8;
        if (iVar1 == 9) goto LAB_006c347c;
                    /* try { // try from 006c3490 to 006c3494 has its CatchHandler @ 006c3529 */
        cVar4 = (**(code **)(PTR_PTR_00715df0 + 0x10))(iVar1);
        if (cVar4 == '\0') {
          ppuVar7 = (undefined **)((long)iVar1 << 0x20 | 2);
          if (uVar9 == 0) {
            return ppuVar7;
          }
          goto LAB_006c34db;
        }
      }
      else {
        *(undefined1 *)(param_1 + 0x18) = 0;
LAB_006c347c:
        if (lVar5 == 0) {
          ppuVar7 = &PTR_DAT_007111e0;
          if (uVar9 == 0) {
            return ppuVar7;
          }
LAB_006c34db:
          (*(code *)PTR_memmove_00713b20)(lVar3,lVar3 + uVar9,lVar8);
          goto LAB_006c34eb;
        }
        uVar9 = uVar9 + lVar5;
      }
      lVar8 = uVar2 - uVar9;
    } while (uVar2 >= uVar9 && lVar8 != 0);
    if (uVar2 < uVar9) {
                    /* WARNING: Subroutine does not return */
      FUN_0065a8a0(uVar9,uVar2,uVar2,&PTR_s__rustc_48a229ceaefd4985c50990b14_007113a8);
    }
    (*(code *)PTR_memmove_00713b20)(lVar3,uVar9 + lVar3,lVar8);
    ppuVar7 = (undefined **)0x0;
LAB_006c34eb:
    *(long *)(param_1 + 0x10) = lVar8;
  }
  return ppuVar7;
}

