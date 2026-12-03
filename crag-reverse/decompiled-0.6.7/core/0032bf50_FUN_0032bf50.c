// FUN_0032bf50

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032bf50(undefined8 *param_1,long *param_2)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  undefined1 (*pauVar8) [16];
  uint uVar9;
  long lVar10;
  long in_FS_OFFSET;
  undefined *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [16];
  long local_48;
  long local_40;
  long local_38;
  
  if (*(char *)(in_FS_OFFSET + -8) == '\x01') {
    local_58 = *(undefined1 (*) [16])(in_FS_OFFSET + -0x18);
  }
  else {
    local_58 = FUN_006d1ac0();
    *(long *)(in_FS_OFFSET + -0x10) = local_58._8_8_;
    *(undefined1 *)(in_FS_OFFSET + -8) = 1;
  }
  *(long *)(in_FS_OFFSET + -0x18) = local_58._0_8_ + 1;
  local_68 = _DAT_00711c68;
  uStack_60 = DAT_00711c70;
  local_78 = PTR_DAT_00711c58;
  uStack_70 = _DAT_00711c60;
  lVar10 = *param_2;
  pauVar8 = (undefined1 (*) [16])param_2[1];
  uVar9 = (uint)*(ushort *)(param_2 + 3);
  lVar7 = param_2[4];
  if (lVar7 != 0) {
                    /* try { // try from 0032bfcd to 0032bfde has its CatchHandler @ 0032c111 */
    FUN_00229340(&local_78,lVar7,local_58);
  }
  do {
    if ((short)uVar9 == 0) {
      if (lVar7 == 0) {
        *(undefined1 (*) [16])(param_1 + 4) = local_58;
        param_1[2] = local_68;
        param_1[3] = uStack_60;
        *param_1 = local_78;
        param_1[1] = uStack_70;
        return;
      }
      do {
        auVar1 = *pauVar8;
        lVar10 = lVar10 + -0xb00;
        pauVar8 = pauVar8 + 1;
        uVar9 = (ushort)((ushort)(SUB161(auVar1 >> 7,0) & 1) |
                         (ushort)(SUB161(auVar1 >> 0xf,0) & 1) << 1 |
                         (ushort)(SUB161(auVar1 >> 0x17,0) & 1) << 2 |
                         (ushort)(SUB161(auVar1 >> 0x1f,0) & 1) << 3 |
                         (ushort)(SUB161(auVar1 >> 0x27,0) & 1) << 4 |
                         (ushort)(SUB161(auVar1 >> 0x2f,0) & 1) << 5 |
                         (ushort)(SUB161(auVar1 >> 0x37,0) & 1) << 6 |
                         (ushort)(SUB161(auVar1 >> 0x3f,0) & 1) << 7 |
                         (ushort)(SUB161(auVar1 >> 0x47,0) & 1) << 8 |
                         (ushort)(SUB161(auVar1 >> 0x4f,0) & 1) << 9 |
                         (ushort)(SUB161(auVar1 >> 0x57,0) & 1) << 10 |
                         (ushort)(SUB161(auVar1 >> 0x5f,0) & 1) << 0xb |
                         (ushort)(SUB161(auVar1 >> 0x67,0) & 1) << 0xc |
                         (ushort)(SUB161(auVar1 >> 0x6f,0) & 1) << 0xd |
                         (ushort)(SUB161(auVar1 >> 0x77,0) & 1) << 0xe |
                        (ushort)(byte)(auVar1[0xf] >> 7) << 0xf) ^ 0xffff;
      } while (uVar9 == 0);
    }
    uVar4 = 0;
    for (uVar5 = uVar9; (uVar5 & 1) == 0; uVar5 = uVar5 >> 1 | 0x80000000) {
      uVar4 = uVar4 + 1;
    }
    lVar2 = *(long *)(lVar10 + -0xa0 + (ulong)uVar4 * -0xb0);
    if (lVar2 == 0) {
      lVar6 = 1;
    }
    else {
      uVar3 = *(undefined8 *)(lVar10 + -0xa8 + (ulong)uVar4 * -0xb0);
      lVar6 = (*(code *)PTR_malloc_00713ae0)(lVar2);
      if (lVar6 == 0) {
                    /* try { // try from 0032c102 to 0032c10e has its CatchHandler @ 0032c113 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar2);
      }
      (*(code *)PTR_memcpy_00713ae8)(lVar6,uVar3,lVar2);
    }
                    /* try { // try from 0032c084 to 0032c092 has its CatchHandler @ 0032c115 */
    local_48 = lVar2;
    local_40 = lVar6;
    local_38 = lVar2;
    FUN_004cb250(&local_78,&local_48);
    uVar9 = uVar9 - 1 & uVar9;
    lVar7 = lVar7 + -1;
  } while( true );
}

