// FUN_0064e8f0

undefined1  [16] FUN_0064e8f0(long param_1,long *param_2)

{
  long lVar1;
  char cVar2;
  undefined **ppuVar3;
  ulong uVar4;
  undefined **ppuVar5;
  long lVar6;
  undefined **ppuVar7;
  undefined **ppuVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  long local_48;
  undefined **local_40;
  
  lVar1 = param_2[2];
  ppuVar7 = (undefined **)0x0;
  lVar9 = lVar1;
LAB_0064e946:
  do {
                    /* try { // try from 0064e946 to 0064e950 has its CatchHandler @ 0064ec5e */
    FUN_0062b740(&local_48);
    ppuVar8 = local_40;
    lVar10 = local_48;
    if (local_48 == 0) {
      switch((uint)local_40 & 3) {
      case 0:
        cVar2 = *(char *)(local_40 + 2);
        goto joined_r0x0064e940;
      case 1:
        if (*(char *)((long)local_40 + 0x1f) == '#') {
                    /* try { // try from 0064e9af to 0064e9b2 has its CatchHandler @ 0064ec5e */
          (**(code **)((long)local_40 + 0x17))((long)local_40 + -1);
          goto LAB_0064e946;
        }
        break;
      case 2:
                    /* try { // try from 0064e98e to 0064e990 has its CatchHandler @ 0064ec5c */
        cVar2 = (**(code **)(PTR_PTR_00715df0 + 0x10))((ulong)local_40 >> 0x20);
        if (cVar2 != '\0') goto LAB_0064e946;
        break;
      case 3:
        cVar2 = (char)((ulong)local_40 >> 0x20);
        if (0x2a < (ulong)local_40 >> 0x20) {
          cVar2 = -1;
        }
joined_r0x0064e940:
        if (cVar2 == '#') goto LAB_0064e946;
      }
      lVar10 = 1;
      goto LAB_0064ebbe;
    }
    if (local_40 < (undefined **)0x10) {
      if (local_40 != (undefined **)0x0) {
        ppuVar5 = (undefined **)0x0;
        do {
          if (*(char *)(local_48 + (long)ppuVar5) == '\n') goto LAB_0064eb5d;
          ppuVar5 = (undefined **)((long)ppuVar5 + 1);
        } while (local_40 != ppuVar5);
        goto LAB_0064eac2;
      }
      goto LAB_0064eaef;
    }
    ppuVar3 = (undefined **)((local_48 + 7U & 0xfffffffffffffff8) - local_48);
    if (ppuVar3 != (undefined **)0x0) {
      ppuVar5 = (undefined **)0x0;
      while (*(char *)(local_48 + (long)ppuVar5) != '\n') {
        ppuVar5 = (undefined **)((long)ppuVar5 + 1);
        if (ppuVar3 == ppuVar5) goto LAB_0064ea40;
      }
LAB_0064eb5d:
      if (local_40 <= ppuVar5) {
                    /* try { // try from 0064ec1e to 0064ec4b has its CatchHandler @ 0064ec60 */
                    /* WARNING: Subroutine does not return */
        FUN_0065a8a0(0,ppuVar5,local_40,&PTR_s__rustc_48a229ceaefd4985c50990b14_007107f0);
      }
      lVar6 = (long)ppuVar5 + 1;
      if ((undefined **)(*param_2 - lVar9) <= ppuVar5) {
        FUN_002ca600(param_2,lVar9,lVar6,1,1);
        lVar9 = param_2[2];
      }
      (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar9,lVar10,lVar6);
      lVar9 = lVar9 + lVar6;
      param_2[2] = lVar9;
      uVar4 = *(long *)(param_1 + 0x28) + lVar6;
      if (*(ulong *)(param_1 + 0x30) < uVar4) {
        uVar4 = *(ulong *)(param_1 + 0x30);
      }
      *(ulong *)(param_1 + 0x28) = uVar4;
      ppuVar7 = (undefined **)((long)ppuVar7 + lVar6);
LAB_0064ebbb:
      lVar10 = 0;
      ppuVar8 = ppuVar7;
LAB_0064ebbe:
      FUN_0065a6a0(&local_48,param_2[1] + lVar1,lVar9 - lVar1);
      if (local_48 != 0) {
        if (lVar10 == 0) {
          ppuVar8 = &PTR_s_stream_did_not_contain_valid_UTF_00710808;
        }
        lVar10 = 1;
        lVar9 = lVar1;
      }
      param_2[2] = lVar9;
      auVar11._8_8_ = ppuVar8;
      auVar11._0_8_ = lVar10;
      return auVar11;
    }
    ppuVar3 = (undefined **)0x0;
    do {
      uVar4 = *(ulong *)(local_48 + 8 + (long)ppuVar3) ^ 0xa0a0a0a0a0a0a0a;
      if (((0x101010101010100 - (*(ulong *)(local_48 + (long)ppuVar3) ^ 0xa0a0a0a0a0a0a0a) |
           *(ulong *)(local_48 + (long)ppuVar3)) & 0x8080808080808080 &
          (0x101010101010100 - uVar4 | uVar4)) != 0x8080808080808080) break;
      ppuVar3 = ppuVar3 + 2;
LAB_0064ea40:
    } while (ppuVar3 <= local_40 + -2);
    if (local_40 != ppuVar3) {
      lVar6 = 0;
      do {
        if (*(char *)((long)ppuVar3 + lVar6 + local_48) == '\n') {
          ppuVar5 = (undefined **)(lVar6 + (long)ppuVar3);
          goto LAB_0064eb5d;
        }
        lVar6 = lVar6 + 1;
      } while ((long)local_40 - (long)ppuVar3 != lVar6);
    }
LAB_0064eac2:
    if ((undefined **)(*param_2 - lVar9) < local_40) {
                    /* try { // try from 0064eb2c to 0064eb46 has its CatchHandler @ 0064ec5a */
      FUN_002ca600(param_2,lVar9,local_40,1,1);
      lVar9 = param_2[2];
    }
    else if (local_40 == (undefined **)0x0) goto LAB_0064eaef;
    (*(code *)PTR_memcpy_00713ae8)(param_2[1] + lVar9,lVar10,ppuVar8);
LAB_0064eaef:
    lVar9 = lVar9 + (long)ppuVar8;
    uVar4 = *(long *)(param_1 + 0x28) + (long)ppuVar8;
    if (*(ulong *)(param_1 + 0x30) < uVar4) {
      uVar4 = *(ulong *)(param_1 + 0x30);
    }
    param_2[2] = lVar9;
    *(ulong *)(param_1 + 0x28) = uVar4;
    ppuVar7 = (undefined **)((long)ppuVar7 + (long)ppuVar8);
    if (ppuVar8 == (undefined **)0x0) goto LAB_0064ebbb;
  } while( true );
}

