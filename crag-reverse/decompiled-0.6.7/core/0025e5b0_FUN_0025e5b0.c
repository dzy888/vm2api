// FUN_0025e5b0

void FUN_0025e5b0(long param_1)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  code *pcVar6;
  byte bVar7;
  undefined8 local_38;
  long local_30;
  long local_28;
  long local_20;
  
  if (*(char *)(param_1 + 0x288) == '\0') {
                    /* try { // try from 0025e67f to 0025e686 has its CatchHandler @ 0025e72f */
    FUN_00281bf0(param_1);
    uVar4 = *(undefined8 *)(param_1 + 0xe0);
    puVar5 = *(undefined8 **)(param_1 + 0xe8);
    pcVar6 = (code *)*puVar5;
    if (pcVar6 != (code *)0x0) {
                    /* try { // try from 0025e69d to 0025e6a1 has its CatchHandler @ 0025e70a */
      (*pcVar6)(uVar4);
    }
    if (puVar5[1] == 0) {
      return;
    }
    (*(code *)PTR_free_00713af8)(uVar4);
    return;
  }
  if (*(char *)(param_1 + 0x288) != '\x03') {
    return;
  }
  local_38 = *(undefined8 *)(param_1 + 0x110);
  local_30 = param_1 + 0x148;
  local_28 = param_1 + 0x118;
  local_20 = param_1 + 0x120;
                    /* try { // try from 0025e603 to 0025e60a has its CatchHandler @ 0025e752 */
  FUN_006d99e0(&local_38);
  if (*(long *)(param_1 + 0x130) != 0) {
                    /* try { // try from 0025e61e to 0025e620 has its CatchHandler @ 0025e725 */
    (**(code **)(*(long *)(param_1 + 0x130) + 0x18))(*(undefined8 *)(param_1 + 0x138));
  }
                    /* try { // try from 0025e628 to 0025e62c has its CatchHandler @ 0025e72a */
  FUN_0024fcf0(param_1 + 0x150);
  lVar2 = *(long *)(param_1 + 0x100);
  if (lVar2 == 0) goto LAB_0025e676;
  piVar3 = *(int **)(param_1 + 0xf8);
  LOCK();
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    *piVar3 = 1;
  }
  UNLOCK();
  if (iVar1 == 0) {
    if ((DAT_00715f68 & 0x7fffffffffffffff) == 0) goto LAB_0025e661;
LAB_0025e6e6:
    bVar7 = FUN_00694c00();
    bVar7 = bVar7 ^ 1;
  }
  else {
    FUN_00694de0(piVar3);
    if ((DAT_00715f68 & 0x7fffffffffffffff) != 0) goto LAB_0025e6e6;
LAB_0025e661:
    bVar7 = 0;
  }
                    /* try { // try from 0025e668 to 0025e675 has its CatchHandler @ 0025e6f8 */
  FUN_006e1790(piVar3,lVar2,piVar3,bVar7);
LAB_0025e676:
  *(undefined1 *)(param_1 + 0x28a) = 0;
  return;
}

