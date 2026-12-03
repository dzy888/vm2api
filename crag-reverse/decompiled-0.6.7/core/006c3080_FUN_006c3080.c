// FUN_006c3080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_006c3080(undefined8 *param_1)

{
  char cVar1;
  code *pcVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long in_FS_OFFSET;
  bool bVar7;
  uint uStack_20;
  undefined4 uStack_1c;
  char local_11;
  
  cVar1 = *(char *)*param_1;
  *(char *)*param_1 = '\0';
  if (cVar1 != '\x01') {
LAB_006c3216:
                    /* WARNING: Subroutine does not return */
    FUN_0065c8e0(&PTR_s__rustc_48a229ceaefd4985c50990b14_00710a60);
  }
  local_11 = '\0';
  if ((DAT_00715438 != 0) && (FUN_006c32c7(&local_11), local_11 != '\0')) goto LAB_006c31fe;
  lVar6 = *(long *)(in_FS_OFFSET + -0x40);
  if (lVar6 == 0) {
    lVar4 = DAT_00715f10;
    do {
      if (lVar4 == -1) {
        FUN_006bd600();
        goto LAB_006c3216;
      }
      lVar6 = lVar4 + 1;
      LOCK();
      bVar7 = lVar4 == DAT_00715f10;
      if (bVar7) {
        DAT_00715f10 = lVar6;
      }
      else {
        lVar4 = DAT_00715f10;
      }
      UNLOCK();
    } while (!bVar7);
    *(long *)(in_FS_OFFSET + -0x40) = lVar6;
    if (lVar6 != DAT_00715400) goto LAB_006c311e;
LAB_006c30d1:
    if (DAT_0071540c == -1) goto LAB_006c31fe;
    DAT_0071540c = DAT_0071540c + 1;
  }
  else {
    if (lVar6 == DAT_00715400) goto LAB_006c30d1;
LAB_006c311e:
    LOCK();
    bVar7 = DAT_00715408 == 0;
    if (bVar7) {
      DAT_00715408 = 1;
    }
    UNLOCK();
    if (!bVar7) goto LAB_006c31fe;
    DAT_00715400 = lVar6;
    DAT_0071540c = 1;
  }
  uStack_20 = uStack_20 & 0xffffff00;
  if (DAT_00715410 != 0) {
                    /* try { // try from 006c3237 to 006c3242 has its CatchHandler @ 006c32a9 */
    FUN_0065c900(&PTR_s__rustc_48a229ceaefd4985c50990b14_00711328);
                    /* WARNING: Does not return */
    pcVar2 = (code *)invalidInstructionException();
    (*pcVar2)();
  }
  DAT_00715410 = -1;
                    /* try { // try from 006c317e to 006c31a9 has its CatchHandler @ 006c3265 */
  if ((((DAT_00715430 == '\0') && (uVar5 = FUN_006c33d0(&DAT_00715418), uVar5 != 0)) &&
      (1 < ((uint)uVar5 & 3) - 2)) && ((uVar5 & 3) != 0)) {
    (**(code **)(uVar5 + 0x17))(uVar5 - 1);
  }
  if (CONCAT44(DAT_00715418._4_4_,(undefined4)DAT_00715418) != 0) {
    (*(code *)PTR_free_00713af8)(CONCAT44(DAT_00715420._4_4_,(undefined4)DAT_00715420));
  }
  iVar3 = DAT_00715408;
  _DAT_00715428 = 0;
  uRam000000000071542c = 0;
  _DAT_00715430 = uStack_20;
  uRam0000000000715434 = uStack_1c;
  DAT_00715418._0_4_ = 0;
  DAT_00715418._4_4_ = 0;
  DAT_00715420._0_4_ = 1;
  DAT_00715420._4_4_ = 0;
  DAT_00715410 = DAT_00715410 + 1;
  DAT_0071540c = DAT_0071540c + -1;
  if (DAT_0071540c == 0) {
    DAT_00715400 = 0;
    LOCK();
    DAT_00715408 = 0;
    UNLOCK();
    if (iVar3 == 2) {
      (*(code *)PTR_syscall_00713b00)(0xca,&DAT_00715408,0x81,1);
    }
  }
LAB_006c31fe:
  FUN_006bebf0(DAT_00715ef8);
  return;
}

