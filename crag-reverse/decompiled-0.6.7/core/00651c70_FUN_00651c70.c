// FUN_00651c70

void FUN_00651c70(ulong *param_1,byte *param_2,ulong param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  undefined8 uVar4;
  ushort *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong local_48;
  ulong uStack_40;
  ulong local_38;
  undefined1 local_29;
  
  if ((param_3 & 1) == 0) {
    bVar1 = *param_2;
    if (bVar1 != 0) {
      bVar2 = 0;
      uVar9 = 0;
      pbVar6 = param_2;
      pbVar7 = param_2;
      puVar8 = param_1;
      do {
        puVar5 = (ushort *)(pbVar6 + 1);
        if ((char)bVar1 < '\0') {
          pbVar7 = (byte *)(ulong)(byte)-bVar1;
          if (SBORROW1('\0',bVar1)) {
            uVar9 = uVar9 + *puVar5;
            pbVar6 = (byte *)((long)puVar5 + (ulong)*puVar5 + 2);
          }
          else {
            bVar2 = bVar2 | uVar9 == 0;
            pbVar7 = (byte *)(ulong)((byte)((bVar1 & 2) << 5 | bVar1 << 7) >> 5);
            puVar8 = (ulong *)(ulong)(bVar1 >> 1 & 2);
            pbVar6 = (byte *)((long)puVar5 + (long)puVar8) + (bVar1 >> 2 & 2) + (long)pbVar7;
          }
        }
        else {
          uVar9 = uVar9 + bVar1;
          pbVar6 = (byte *)((long)puVar5 + (ulong)bVar1);
        }
        bVar1 = *pbVar6;
      } while (bVar1 != 0);
      if ((bool)(bVar2 & uVar9 < 0x10)) {
        uVar9 = 0;
      }
      else {
        uVar9 = uVar9 * 2;
        if ((long)uVar9 < 0) {
          uVar4 = FUN_006517d0(puVar8,pbVar7);
                    /* catch() { ... } // from try @ 00651d74 with catch @ 00651dd4 */
          if (local_48 != 0) {
            (*(code *)PTR_free_00713af8)(uStack_40);
          }
                    /* WARNING: Subroutine does not return */
          _Unwind_Resume(uVar4);
        }
      }
      goto LAB_00651d3c;
    }
  }
  else {
    uVar9 = param_3 >> 1;
LAB_00651d3c:
    if (uVar9 != 0) {
      uStack_40 = (*(code *)PTR_malloc_00713ae0)(uVar9);
      if (uStack_40 == 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,uVar9);
      }
      goto LAB_00651d64;
    }
  }
  uStack_40 = 1;
  uVar9 = 0;
LAB_00651d64:
  local_38 = 0;
                    /* try { // try from 00651d74 to 00651dcc has its CatchHandler @ 00651dd4 */
  local_48 = uVar9;
  cVar3 = FUN_00658980(&local_48,&PTR_LAB_0070e348,param_2,param_3);
  if (cVar3 != '\0') {
                    /* WARNING: Subroutine does not return */
    FUN_0065c9e0("a formatting trait implementation returned an error when the underlying stream did not"
                 ,0x56,&local_29,&DAT_0070e2f8,&PTR_s__rustc_48a229ceaefd4985c50990b14_0070e378);
  }
  param_1[2] = local_38;
  *param_1 = local_48;
  param_1[1] = uStack_40;
  return;
}

