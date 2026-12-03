// FUN_0057fa24

void FUN_0057fa24(void)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  undefined4 *unaff_R13;
  undefined1 uVar11;
  ulong uVar12;
  undefined8 uStack0000000000000008;
  undefined4 uStack0000000000000010;
  undefined4 uStack0000000000000014;
  undefined4 uStack0000000000000018;
  undefined4 uStack000000000000001c;
  undefined4 uStack0000000000000020;
  undefined4 uStack0000000000000024;
  undefined8 uStack0000000000000030;
  long in_stack_00000038;
  undefined8 in_stack_00000040;
  undefined8 in_stack_00000048;
  undefined8 uStack0000000000000050;
  undefined4 uStack0000000000000058;
  undefined4 uStack000000000000005c;
  undefined4 uStack0000000000000060;
  undefined4 uStack0000000000000064;
  undefined4 uStack0000000000000068;
  undefined4 uStack000000000000006c;
  long in_stack_00000078;
  long in_stack_00000080;
  undefined8 in_stack_00000088;
  long in_stack_000000b8;
  ulong in_stack_000000d8;
  long in_stack_000000e0;
  undefined4 *in_stack_000000e8;
  long in_stack_00000108;
  undefined4 in_stack_00000130;
  undefined4 uStack0000000000000134;
  undefined4 in_stack_00000138;
  undefined4 uStack000000000000013c;
  undefined4 in_stack_00000140;
  undefined4 uStack0000000000000144;
  undefined4 in_stack_00000148;
  undefined4 uStack000000000000014c;
  undefined4 in_stack_00000150;
  undefined4 uStack0000000000000154;
  undefined4 in_stack_00000158;
  undefined4 uStack000000000000015c;
  undefined4 in_stack_00000160;
  undefined4 uStack0000000000000164;
  undefined4 in_stack_00000168;
  undefined4 uStack000000000000016c;
  undefined8 *in_stack_00000198;
  long in_stack_000001a8;
  long in_stack_000001b0;
  long in_stack_000001d0;
  undefined1 uStack00000000000001f8;
  ulong in_stack_000002b8;
  long in_stack_000002c0;
  long in_stack_000002c8;
  ulong in_stack_000002d8;
  undefined8 in_stack_00000348;
  undefined8 in_stack_00000350;
  long in_stack_00000358;
  long in_stack_00000360;
  byte in_stack_00000370;
  
                    /* try { // try from 0057fa24 to 0057fdce has its CatchHandler @ 00580262 */
  lVar5 = FUN_005a3f90(&uStack0000000000000050,in_stack_000000e0,in_stack_000001d0);
  lVar10 = in_stack_000000e0;
  lVar9 = in_stack_000000b8;
  pcVar1 = (code *)PTR_memcmp_00713af0;
  if (in_stack_00000080 == -1) {
    if (in_stack_00000088._4_1_ == 0) {
      in_stack_000000b8 = -1;
    }
    else {
LAB_00580044:
      lVar9 = 4;
      unaff_R13 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(4);
      if (unaff_R13 == (undefined4 *)0x0) {
LAB_005812b3:
                    /* try { // try from 005812b3 to 005812bf has its CatchHandler @ 00581419 */
                    /* WARNING: Subroutine does not return */
        FUN_006516ab(1,lVar9);
      }
      *unaff_R13 = 0x504f5453;
      lVar5 = 4;
      in_stack_000000b8 = 4;
      pcVar1 = (code *)PTR_memcmp_00713af0;
    }
  }
  else if (in_stack_000000b8 == 0) {
    unaff_R13 = (undefined4 *)0x1;
  }
  else {
    unaff_R13 = (undefined4 *)(*(code *)PTR_malloc_00713ae0)(in_stack_000000b8);
    if (unaff_R13 == (undefined4 *)0x0) goto LAB_005812b3;
    uVar6 = (*(code *)PTR_memcpy_00713ae8)(unaff_R13,in_stack_000000d8,lVar9);
    lVar5 = CONCAT71((int7)((ulong)uVar6 >> 8),lVar9 == -1);
    if ((in_stack_00000088._4_1_ & lVar9 == -1) != 0) goto LAB_00580044;
    pcVar1 = (code *)PTR_memcmp_00713af0;
  }
  PTR_memcmp_00713af0 = pcVar1;
  if (((char)uStack0000000000000050 == '\x05') &&
     (lVar9 = CONCAT44(uStack000000000000005c,uStack0000000000000058), lVar9 != 0)) {
    in_stack_00000080 = CONCAT44(uStack0000000000000064,uStack0000000000000060);
    in_stack_000000e8 = unaff_R13;
    do {
      in_stack_000000d8 = (ulong)*(ushort *)(lVar9 + 0x272);
      lVar5 = (ulong)((uint)*(ushort *)(lVar9 + 0x272) * 8) * 3;
      uVar12 = 0xffffffffffffffff;
      lVar10 = lVar9 + 0x168;
      in_stack_00000078 = lVar9;
      do {
        if (lVar5 == 0) {
          uVar12 = in_stack_000000d8;
          goto LAB_00580fa8;
        }
        uVar8 = *(ulong *)(lVar10 + 0x10);
        lVar9 = uVar8 - 2;
        if (1 < uVar8) {
          uVar8 = 2;
        }
        iVar4 = (*pcVar1)("id",*(undefined8 *)(lVar10 + 8),uVar8);
        lVar9 = -lVar9;
        if (iVar4 != 0) {
          lVar9 = (long)iVar4;
        }
        uVar12 = uVar12 + 1;
        lVar5 = lVar5 + -0x18;
        lVar10 = lVar10 + 0x18;
      } while ((char)((0 < lVar9) - (lVar9 < 0)) == '\x01');
      if (0 < lVar9 == lVar9 < 0) {
        if (*(char *)(in_stack_00000078 + uVar12 * 0x20) == '\x03') {
          lVar5 = in_stack_00000078 + uVar12 * 0x20;
          lVar9 = *(long *)(lVar5 + 0x10);
          lVar5 = *(long *)(lVar5 + 0x18);
        }
        else {
          lVar9 = 0;
          lVar5 = in_stack_00000078;
        }
        lVar10 = in_stack_000000e0;
        unaff_R13 = in_stack_000000e8;
        goto LAB_0058100f;
      }
LAB_00580fa8:
      if (in_stack_00000080 == 0) goto LAB_0058120b;
      lVar9 = *(long *)(in_stack_00000078 + 0x278 + uVar12 * 8);
      in_stack_00000080 = in_stack_00000080 + -1;
    } while( true );
  }
  lVar9 = 0;
LAB_0058100f:
  if (lVar5 == 0) {
    lVar9 = 0;
  }
  if (lVar9 != 0) {
    in_stack_00000360 = lVar9;
    in_stack_000001b0 = lVar5;
  }
  uVar11 = 0;
  uStack0000000000000030 = 0;
  if (in_stack_000002d8 <= in_stack_000002b8) {
    uStack0000000000000030 = in_stack_000002b8 - in_stack_000002d8;
  }
  in_stack_00000038 = in_stack_000002c0 + in_stack_000002c8;
  bVar2 = in_stack_00000370 | in_stack_00000108 != in_stack_000001a8;
  in_stack_00000108 = in_stack_00000360;
  if ((bVar2 == 1) && (uVar11 = 1, *(char *)(in_stack_00000358 + 0xf2) != '\x01')) {
    lVar5 = in_stack_000001d0 * 0x18;
    do {
      if (lVar5 == 0) {
        uVar11 = 0;
        break;
      }
                    /* try { // try from 005810ef to 005810fb has its CatchHandler @ 0058148f */
      cVar3 = FUN_0064c760("\"local_tool_drain\":trueupstream model produced no visible content or tool calls"
                           ,0x17,*(undefined8 *)(lVar10 + 8),*(undefined8 *)(lVar10 + 0x10));
      lVar10 = lVar10 + 0x18;
      lVar5 = lVar5 + -0x18;
    } while (cVar3 == '\0');
  }
  lVar5 = in_stack_000000b8;
  uVar6 = 0;
  if (*(long *)(in_stack_00000358 + 0xc0) != -1) {
    uVar6 = *(undefined8 *)(in_stack_00000358 + 200);
  }
  puVar7 = (undefined4 *)0x0;
  if (in_stack_000000b8 != -1) {
    puVar7 = unaff_R13;
  }
                    /* try { // try from 0058114d to 0058119c has its CatchHandler @ 00581421 */
  FUN_00586dd0(&uStack0000000000000008,in_stack_00000348,in_stack_00000350,
               *(undefined1 *)(in_stack_00000358 + 0xf0),uVar6,
               *(undefined8 *)(in_stack_00000358 + 0xd0),in_stack_00000108,in_stack_000001b0,bVar2,
               uVar11,in_stack_00000088._4_1_,1,puVar7,in_stack_000000b8,&uStack0000000000000030,
               in_stack_00000358);
  in_stack_00000140 = uStack0000000000000060;
  uStack0000000000000144 = uStack0000000000000064;
  in_stack_00000148 = uStack0000000000000068;
  uStack000000000000014c = uStack000000000000006c;
  in_stack_00000130 = (undefined4)uStack0000000000000050;
  uStack0000000000000134 = uStack0000000000000050._4_4_;
  in_stack_00000138 = uStack0000000000000058;
  uStack000000000000013c = uStack000000000000005c;
  in_stack_00000150 = (undefined4)uStack0000000000000008;
  uStack0000000000000154 = uStack0000000000000008._4_4_;
  in_stack_00000158 = uStack0000000000000010;
  uStack000000000000015c = uStack0000000000000014;
  in_stack_00000160 = uStack0000000000000018;
  uStack0000000000000164 = uStack000000000000001c;
  in_stack_00000168 = uStack0000000000000020;
  uStack000000000000016c = uStack0000000000000024;
  *(undefined4 *)(in_stack_00000198 + 7) = uStack0000000000000018;
  *(undefined4 *)((long)in_stack_00000198 + 0x3c) = uStack000000000000001c;
  *(undefined4 *)(in_stack_00000198 + 8) = uStack0000000000000020;
  *(undefined4 *)((long)in_stack_00000198 + 0x44) = uStack0000000000000024;
  *(undefined4 *)(in_stack_00000198 + 5) = (undefined4)uStack0000000000000008;
  *(undefined4 *)((long)in_stack_00000198 + 0x2c) = uStack0000000000000008._4_4_;
  *(undefined4 *)(in_stack_00000198 + 6) = uStack0000000000000010;
  *(undefined4 *)((long)in_stack_00000198 + 0x34) = uStack0000000000000014;
  *(undefined4 *)(in_stack_00000198 + 3) = uStack0000000000000060;
  *(undefined4 *)((long)in_stack_00000198 + 0x1c) = uStack0000000000000064;
  *(undefined4 *)(in_stack_00000198 + 4) = uStack0000000000000068;
  *(undefined4 *)((long)in_stack_00000198 + 0x24) = uStack000000000000006c;
  *(undefined4 *)(in_stack_00000198 + 1) = (undefined4)uStack0000000000000050;
  *(undefined4 *)((long)in_stack_00000198 + 0xc) = uStack0000000000000050._4_4_;
  *(undefined4 *)(in_stack_00000198 + 2) = uStack0000000000000058;
  *(undefined4 *)((long)in_stack_00000198 + 0x14) = uStack000000000000005c;
  *in_stack_00000198 = 2;
  if (lVar5 - 1U < 0xfffffffffffffffe) {
    (*(code *)PTR_free_00713af8)(unaff_R13);
  }
  FUN_00279710(&uStack00000000000001f8);
  return;
LAB_0058120b:
  lVar9 = 0;
  lVar5 = -1;
  lVar10 = in_stack_000000e0;
  unaff_R13 = in_stack_000000e8;
  goto LAB_0058100f;
}

