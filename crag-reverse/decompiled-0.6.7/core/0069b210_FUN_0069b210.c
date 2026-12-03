// FUN_0069b210

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0069b210(ulong *param_1,byte *param_2,ulong param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  ulong uVar7;
  char cVar8;
  ulong uVar9;
  byte bVar10;
  ulong local_f0;
  ulong uStack_e8;
  ulong local_e0;
  uint local_b8;
  byte *local_40;
  ulong *local_38;
  
  if (1 < param_3) {
    local_40 = param_2;
    cVar8 = DAT_00715f49;
    if (DAT_00715f49 == '\0') goto LAB_0069b25b;
    while (DAT_00715f49 = cVar8, DAT_00715f49 == '\x01') {
      uVar9 = param_3 * 2 + 0x20;
      if (-1 < (long)uVar9) {
        if (uVar9 == 0) {
          local_f0 = 0;
          uStack_e8 = 1;
        }
        else {
          uStack_e8 = (*(code *)PTR_malloc_00713ae0)(uVar9);
          if (uStack_e8 == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_006516ab(1,uVar9);
          }
          local_f0 = uVar9;
          if (0x18 < uVar9) {
            uVar9 = 0;
            goto LAB_0069b367;
          }
        }
                    /* try { // try from 0069b33b to 0069b358 has its CatchHandler @ 0069b5fa */
        local_e0 = 0;
        FUN_00694c10(&local_f0,0,0x19,1,1);
        uVar9 = local_e0;
LAB_0069b367:
        uVar6 = _UNK_0018d7a4;
        puVar2 = (undefined8 *)(uStack_e8 + 9 + uVar9);
        *puVar2 = CONCAT17(UNK_0018d7a3,CONCAT43(_UNK_0018d79f,_DAT_0018d79c));
        puVar2[1] = uVar6;
        uVar5 = _UNK_0018d79f;
        uVar4 = _UNK_0018d79b;
        uVar3 = _UNK_0018d797;
        puVar1 = (undefined4 *)(uStack_e8 + uVar9);
        *puVar1 = _DAT_0018d793;
        puVar1[1] = uVar3;
        puVar1[2] = uVar4;
        puVar1[3] = uVar5;
        local_e0 = uVar9 + 0x19;
        bVar10 = *local_40;
        cVar8 = (bVar10 >> 4) + 0x57;
        if (bVar10 < 0xa0) {
          cVar8 = (bVar10 >> 4) + 0x30;
        }
        if (local_f0 == local_e0) {
                    /* try { // try from 0069b552 to 0069b5da has its CatchHandler @ 0069b5fa */
          FUN_00694c10(&local_f0,local_e0,1,1,1);
        }
        *(char *)(uStack_e8 + 0x19 + uVar9) = cVar8;
        local_e0 = uVar9 + 0x1a;
        bVar10 = bVar10 & 0xf;
        cVar8 = bVar10 + 0x57;
        if (bVar10 < 10) {
          cVar8 = bVar10 + 0x30;
        }
        if (local_f0 == local_e0) {
          FUN_00694c10(&local_f0,local_e0,1,1,1);
        }
        *(char *)(uStack_e8 + 0x1a + uVar9) = cVar8;
        local_e0 = uVar9 + 0x1b;
        if (local_f0 == local_e0) {
          FUN_00694c10(&local_f0,local_e0,1,1,1);
        }
        *(undefined1 *)(uStack_e8 + 0x1b + uVar9) = 0x2f;
        local_e0 = uVar9 + 0x1c;
        uVar9 = 1;
        local_38 = param_1;
        do {
          uVar7 = local_e0;
          bVar10 = local_40[uVar9];
          cVar8 = (bVar10 >> 4) + 0x57;
          if (bVar10 < 0xa0) {
            cVar8 = (bVar10 >> 4) + 0x30;
          }
          if (local_e0 == local_f0) {
                    /* try { // try from 0069b4c0 to 0069b502 has its CatchHandler @ 0069b5f8 */
            FUN_00694c10(&local_f0,local_e0,1,1,1);
          }
          *(char *)(uStack_e8 + uVar7) = cVar8;
          local_e0 = uVar7 + 1;
          bVar10 = bVar10 & 0xf;
          cVar8 = bVar10 + 0x57;
          if (bVar10 < 10) {
            cVar8 = bVar10 + 0x30;
          }
          if (local_e0 == local_f0) {
            FUN_00694c10(&local_f0,local_e0,1,1,1);
          }
          *(char *)(uStack_e8 + 1 + uVar7) = cVar8;
          local_e0 = uVar7 + 2;
          uVar9 = uVar9 + 1;
        } while (param_3 != uVar9);
        if (local_f0 - local_e0 < 6) {
          FUN_00694c10(&local_f0,local_e0,6,1,1);
        }
        *(undefined2 *)(uStack_e8 + 4 + local_e0) = 0x6775;
        *(undefined4 *)(uStack_e8 + local_e0) = 0x6265642e;
        local_38[2] = local_e0 + 6;
        *local_38 = local_f0;
        local_38[1] = uStack_e8;
        return;
      }
      FUN_006517d0();
LAB_0069b25b:
      FUN_0069cdd0(&local_f0,&DAT_0018d7ac,0xe);
      if ((int)local_f0 == 2) {
        cVar8 = '\x02';
        if ((1 < ((uint)uStack_e8 & 3) - 2) && ((uStack_e8 & 3) != 0)) {
          (**(code **)(uStack_e8 + 0x17))(uStack_e8 - 1);
        }
      }
      else {
        cVar8 = '\x02' - ((local_b8 & 0xf000) == 0x4000);
      }
    }
  }
  *param_1 = 0xffffffffffffffff;
  return;
}

