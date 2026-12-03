// FUN_0024bf30

void FUN_0024bf30(long *param_1)

{
  ulong *puVar1;
  ulong uVar2;
  ulong uVar3;
  undefined *puVar4;
  ulong uVar5;
  ulong uVar6;
  uint uVar7;
  long lVar8;
  
  puVar4 = PTR_free_00713af8;
  puVar1 = (ulong *)*param_1;
  uVar2 = puVar1[0x10];
  uVar3 = puVar1[1];
  for (uVar5 = *puVar1 & 0xfffffffffffffffe; uVar5 != (uVar2 & 0xfffffffffffffffe);
      uVar5 = uVar5 + 2) {
    uVar7 = (uint)(uVar5 >> 1) & 0x1f;
    if (uVar7 == 0x1f) {
      uVar6 = *(ulong *)(uVar3 + 0x7c0);
      (*(code *)puVar4)(uVar3);
    }
    else {
      lVar8 = (uVar7 << 6) + uVar3;
                    /* try { // try from 0024bfcf to 0024bfd6 has its CatchHandler @ 0024c01b */
      FUN_00281130(lVar8);
      uVar6 = uVar3;
      if (*(long *)(lVar8 + 0x28) != -1) {
                    /* try { // try from 0024bfe5 to 0024bfe9 has its CatchHandler @ 0024c016 */
        FUN_00252ac0(*(long *)(lVar8 + 0x28),*(undefined8 *)(lVar8 + 0x30));
      }
    }
    uVar3 = uVar6;
  }
  if (uVar3 != 0) {
    (*(code *)PTR_free_00713af8)(uVar3);
  }
                    /* try { // try from 0024bf6e to 0024bf72 has its CatchHandler @ 0024c000 */
  FUN_0024ab60(puVar1 + 0x21);
                    /* try { // try from 0024bf7a to 0024bf7e has its CatchHandler @ 0024bfec */
  FUN_0024ab60(puVar1 + 0x24);
  (*(code *)PTR_free_00713af8)(puVar1);
  return;
}

