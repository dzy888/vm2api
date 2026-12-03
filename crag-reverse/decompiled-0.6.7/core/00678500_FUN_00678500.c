// FUN_00678500

ulong FUN_00678500(long param_1,undefined8 *param_2,undefined8 param_3,ulong param_4)

{
  undefined8 uVar1;
  long lVar2;
  byte bVar3;
  byte bVar4;
  char cVar5;
  uint uVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  bool bVar11;
  undefined1 local_51;
  code *local_50;
  undefined8 local_48;
  long local_40;
  undefined1 *local_38;
  
  lVar10 = *(long *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x10);
  uVar1 = *param_2;
  lVar2 = param_2[1];
  local_50 = *(code **)(lVar2 + 0x18);
  bVar4 = (*local_50)(uVar1,"[",1);
  if (lVar9 != 0) {
    uVar6 = *(uint *)(param_2 + 2);
    bVar11 = bVar4 == 0;
    bVar4 = 1;
    if (bVar11) {
      if ((uVar6 & 0x800000) == 0) {
        bVar4 = FUN_006786c0(lVar10,uVar1,lVar2);
      }
      else {
        cVar5 = (*local_50)(uVar1,&DAT_0018d314,1);
        bVar4 = 1;
        if (cVar5 == '\0') {
          local_51 = 1;
          local_38 = &local_51;
          local_48 = uVar1;
          local_40 = lVar2;
          cVar5 = FUN_006786c0(lVar10,&local_48,&DAT_0070ea08);
          if (cVar5 == '\0') {
            bVar4 = FUN_00659ae0(&local_48,",\n",2);
          }
        }
      }
    }
    if (lVar9 != 1) {
      lVar9 = lVar9 * 0x20 + -0x20;
      do {
        lVar10 = lVar10 + 0x20;
        bVar3 = bVar4 & 1;
        bVar4 = 1;
        if (bVar3 == 0) {
          if ((uVar6 & 0x800000) == 0) {
            uVar7 = (*local_50)(uVar1,", ",2);
            param_4 = (ulong)uVar7;
            bVar4 = 1;
            if ((char)uVar7 == '\0') {
              bVar4 = FUN_006786c0(lVar10,uVar1,lVar2);
            }
          }
          else {
            local_51 = 1;
            local_38 = &local_51;
            local_48 = uVar1;
            local_40 = lVar2;
            cVar5 = FUN_006786c0(lVar10,&local_48,&DAT_0070ea08);
            if (cVar5 == '\0') {
              bVar4 = FUN_00659ae0(&local_48,",\n",2);
            }
            else {
              bVar4 = 1;
            }
          }
        }
        lVar9 = lVar9 + -0x20;
      } while (lVar9 != 0);
    }
  }
  uVar8 = CONCAT71((int7)(param_4 >> 8),1);
  if (bVar4 == 0) {
    uVar6 = (*local_50)(uVar1,"]",1);
    uVar8 = (ulong)uVar6;
  }
  return uVar8 & 0xffffffff;
}

