// FUN_006803e9

undefined8 FUN_006803e9(long param_1,long param_2)

{
  byte *pbVar1;
  byte bVar2;
  undefined8 uVar3;
  byte *pbVar4;
  ulong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 local_a8 [104];
  long local_40;
  long local_38;
  
  FUN_0065bc80(local_a8,param_1,param_2,"0",1);
  do {
    FUN_0067d701(&local_40,local_a8);
  } while (local_40 == 0);
  if ((int)local_40 != 1) {
    local_38 = param_2;
  }
  if ((ulong)(param_2 - local_38) < 0x11) {
    uVar3 = 1;
    if (param_2 != local_38) {
      pbVar4 = (byte *)(local_38 + param_1);
      uVar5 = 0;
      do {
        bVar2 = *pbVar4;
        uVar7 = (uint)bVar2;
        if ((char)bVar2 < '\0') {
          uVar6 = bVar2 & 0x1f;
          pbVar1 = pbVar4 + 1;
          if (bVar2 < 0xe0) {
            pbVar4 = pbVar4 + 2;
            uVar7 = uVar6 << 6 | *pbVar1 & 0x3f;
          }
          else {
            uVar7 = pbVar4[2] & 0x3f | (*pbVar1 & 0x3f) << 6;
            if (bVar2 < 0xf0) {
              pbVar4 = pbVar4 + 3;
              uVar7 = uVar7 | uVar6 << 0xc;
            }
            else {
              pbVar1 = pbVar4 + 3;
              pbVar4 = pbVar4 + 4;
              uVar7 = *pbVar1 & 0x3f | uVar7 << 6 | (bVar2 & 7) << 0x12;
            }
          }
        }
        else {
          pbVar4 = pbVar4 + 1;
        }
        uVar6 = uVar7 - 0x30;
        if (0x39 < uVar7) {
          uVar6 = (uVar7 - 0x41 & 0xffffffdf) + 10;
        }
        if (0xf < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_0065c8e0(&PTR_s__rust_deps_rustc_demangle_0_1_27_0070fe30,uVar7,uVar5);
        }
        uVar5 = (ulong)uVar6 | uVar5 << 4;
      } while (pbVar4 != (byte *)(param_2 + param_1));
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

