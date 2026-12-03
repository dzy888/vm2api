// FUN_00313700

void FUN_00313700(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong param_4)

{
  long lVar1;
  char *pcVar2;
  byte *pbVar3;
  ushort uVar4;
  ushort uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 uVar11;
  ushort uVar12;
  int iVar13;
  long lVar14;
  ulong unaff_RBX;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined8 local_d8;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  char local_98;
  long local_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char local_78;
  undefined1 local_70 [64];
  
  FUN_0066d090(&local_88,param_2,param_3,local_70);
  if (local_78 == -1) {
    *param_1 = 0;
    return;
  }
  local_98 = local_78;
  local_a8 = local_88;
  uStack_a4 = uStack_84;
  uStack_a0 = uStack_80;
  uStack_9c = uStack_7c;
  uVar6 = *(ulong *)(param_4 + 0x28);
  if (uVar6 != 0) {
    uVar12 = FUN_002909d0(param_4,&local_a8);
    uVar11 = local_a8;
    uVar4 = *(ushort *)(param_4 + 0x58);
    uVar15 = (ulong)(uVar12 & uVar4);
    uVar7 = *(ulong *)(param_4 + 0x50);
    lVar16 = *(long *)(param_4 + 0x20);
    lVar8 = *(long *)(param_4 + 0x48);
    lVar9 = CONCAT44(uStack_a4,local_a8);
    lVar10 = CONCAT44(uStack_9c,uStack_a0);
    uVar17 = 0;
    do {
      local_d8 = 0;
      do {
        unaff_RBX = uVar15;
        uVar15 = 0;
      } while (uVar7 <= unaff_RBX);
      param_4 = (ulong)*(ushort *)(lVar8 + unaff_RBX * 4);
      if ((param_4 == 0xffff) ||
         (uVar5 = *(ushort *)(lVar8 + 2 + unaff_RBX * 4),
         ((int)unaff_RBX - (uint)(uVar5 & uVar4) & (uint)uVar4) < uVar17)) goto LAB_003138ff;
      if (uVar5 == uVar12) {
        if (uVar6 <= param_4) {
                    /* WARNING: Subroutine does not return */
          FUN_006599f3(param_4,uVar6,&PTR_s__work_vendor_http_1_5_0_src_head_0070ef68);
        }
        lVar1 = lVar16 + param_4 * 0x68;
        if (*(long *)(lVar16 + 0x40 + param_4 * 0x68) == 0) {
          if ((local_98 == '\x02') && (*(char *)(lVar1 + 0x48) == (char)uVar11)) goto LAB_003138f0;
        }
        else if (local_98 == '\0') {
          if (*(long *)(lVar1 + 0x50) == lVar10) {
            lVar14 = 0;
            do {
              if (lVar10 == lVar14) goto LAB_003138f0;
              pcVar2 = (char *)(*(long *)(lVar1 + 0x48) + lVar14);
              pbVar3 = (byte *)(lVar9 + lVar14);
              lVar14 = lVar14 + 1;
            } while (*pcVar2 == ""[*pbVar3]);
          }
        }
        else if (((local_98 != '\x02') && (*(long *)(lVar1 + 0x50) == lVar10)) &&
                (local_90 = lVar16,
                iVar13 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(lVar1 + 0x48),lVar9,lVar10),
                lVar16 = local_90, iVar13 == 0)) goto LAB_003138f0;
      }
      uVar17 = uVar17 + 1;
      uVar15 = unaff_RBX + 1;
    } while( true );
  }
  local_d8 = 0;
LAB_003138ff:
  *param_1 = local_d8;
  param_1[1] = unaff_RBX;
  param_1[2] = param_4;
  return;
LAB_003138f0:
  local_d8 = 1;
  goto LAB_003138ff;
}

