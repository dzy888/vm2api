// FUN_00274710

void FUN_00274710(long param_1)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined8 local_38;
  long local_30;
  long local_28;
  long local_20;
  
  cVar1 = *(char *)(param_1 + 0x100);
  if (cVar1 == '\0') {
                    /* try { // try from 002747c6 to 002747cd has its CatchHandler @ 00274882 */
    FUN_00281bf0(param_1);
    uVar2 = *(undefined8 *)(param_1 + 0xe0);
    puVar3 = *(undefined8 **)(param_1 + 0xe8);
    pcVar4 = (code *)*puVar3;
    if (pcVar4 != (code *)0x0) {
                    /* try { // try from 002747e4 to 002747e8 has its CatchHandler @ 00274811 */
      (*pcVar4)(uVar2);
    }
    if (puVar3[1] != 0) {
      (*(code *)PTR_free_00713af8)(uVar2);
      return;
    }
  }
  else if (cVar1 == '\x03') {
                    /* try { // try from 002747b5 to 002747b9 has its CatchHandler @ 002748a5 */
    FUN_0025e5b0(param_1 + 0x108);
    *(undefined4 *)(param_1 + 0x102) = 0;
  }
  else if (cVar1 == '\x04') {
    local_38 = *(undefined8 *)(param_1 + 0x170);
    local_30 = param_1 + 0x1a8;
    local_28 = param_1 + 0x178;
    local_20 = param_1 + 0x180;
                    /* try { // try from 00274768 to 0027476f has its CatchHandler @ 00274831 */
    FUN_006d99e0(&local_38);
    if (*(long *)(param_1 + 400) != 0) {
                    /* try { // try from 00274783 to 00274785 has its CatchHandler @ 0027480c */
      (**(code **)(*(long *)(param_1 + 400) + 0x18))(*(undefined8 *)(param_1 + 0x198));
    }
                    /* try { // try from 0027478d to 00274791 has its CatchHandler @ 0027482c */
    FUN_0024f1b0(param_1 + 0x1b0);
    *(undefined1 *)(param_1 + 0x101) = 0;
    *(undefined2 *)(param_1 + 0x106) = 0;
    *(undefined4 *)(param_1 + 0x102) = 0;
  }
  return;
}

