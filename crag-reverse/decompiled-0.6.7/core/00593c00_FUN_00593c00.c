// FUN_00593c00

ulong FUN_00593c00(void)

{
  long lVar1;
  undefined8 unaff_RBP;
  ulong uVar2;
  bool bVar3;
  char local_38;
  undefined7 uStack_37;
  byte *local_30;
  long local_28;
  
  FUN_006d1930(&local_38,&DAT_00173330,0x1a);
  lVar1 = CONCAT71(uStack_37,local_38);
  if (lVar1 == -1) {
    uVar2 = 0;
    goto LAB_00593ceb;
  }
  FUN_0065a6a0(&local_38,local_30,local_28);
  if (local_38 == '\0') {
    if (local_28 == 4) {
      if ((((byte)(((byte)(*local_30 + 0xbf) < 0x1a) << 5 | *local_30) != 0x74) ||
          ((byte)(((byte)(local_30[1] + 0xbf) < 0x1a) << 5 | local_30[1]) != 0x72)) ||
         ((byte)(((byte)(local_30[2] + 0xbf) < 0x1a) << 5 | local_30[2]) != 0x75))
      goto LAB_00593cdb;
      bVar3 = (byte)(((byte)(local_30[3] + 0xbf) < 0x1a) << 5 | local_30[3]) == 0x65;
joined_r0x00593cd7:
      uVar2 = CONCAT71((int7)((ulong)unaff_RBP >> 8),bVar3);
    }
    else {
      if (local_28 == 1) {
        bVar3 = *local_30 == 0x31;
        goto joined_r0x00593cd7;
      }
LAB_00593cdb:
      uVar2 = 0;
    }
    if (lVar1 == 0) goto LAB_00593ceb;
  }
  else {
    uVar2 = 0;
    if (lVar1 < 1) goto LAB_00593ceb;
  }
  (*(code *)PTR_free_00713af8)(local_30);
LAB_00593ceb:
  return uVar2 & 0xffffffff;
}

