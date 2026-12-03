// FUN_004ed620

undefined8 FUN_004ed620(long param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  long lVar1;
  long *plVar2;
  byte bVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  byte bVar7;
  long lVar8;
  int local_50;
  uint local_4c;
  ulong local_48;
  undefined8 local_40;
  long local_38;
  
  FUN_006f50c0(&local_50,param_1 + 0x448);
  if (local_50 == 0) {
    if ((char)local_4c == '\0') {
      local_50 = *(int *)(param_1 + 0x28);
      if (local_50 == -1) {
                    /* WARNING: Subroutine does not return */
        FUN_0065c8e0(&PTR_s__work_vendor_tokio_1_54_1_src_io_00711e38);
      }
      local_4c = 0x2001;
      iVar5 = (*(code *)PTR_poll_00713c40)(&local_50,1,0);
      if (-1 < iVar5) {
        if ((local_4c & 0x20380000) != 0) {
          return 0;
        }
        if (*(long *)(param_1 + 0x660) == param_3) {
          local_40 = param_4;
          local_38 = param_5;
          if (param_3 == 0) {
            bVar7 = 1;
          }
          else {
            lVar8 = *(long *)(param_1 + 0x658);
            bVar7 = 1;
            lVar6 = 0;
            do {
              lVar1 = lVar6 + 1;
              bVar3 = FUN_00660d10(*(char *)(lVar8 + lVar6) == *(char *)(param_2 + lVar6));
              bVar7 = bVar7 & bVar3;
              lVar6 = lVar1;
            } while (param_3 != lVar1);
          }
          cVar4 = FUN_00660d10(bVar7);
          if (cVar4 != '\0') {
            if ((*(long *)(param_1 + 0x678) != local_38) ||
               (iVar5 = (*(code *)PTR_bcmp_00713b08)(*(undefined8 *)(param_1 + 0x670)), iVar5 != 0))
            {
              if (*(long *)(param_1 + 0xe8) == 0) {
                return 0;
              }
              lVar8 = 0;
              while ((*(long *)(*(long *)(param_1 + 0xe0) + 0x10 + lVar8) != 0xf ||
                     (plVar2 = *(long **)(*(long *)(param_1 + 0xe0) + 8 + lVar8),
                     *(long *)((long)plVar2 + 7) != 0x31765f6c6f72746e ||
                     *plVar2 != 0x6e6f635f6576696c))) {
                lVar8 = lVar8 + 0x18;
                if (*(long *)(param_1 + 0xe8) * 0x18 == lVar8) {
                  return 0;
                }
              }
            }
            return 1;
          }
        }
      }
    }
  }
  else if ((1 < ((uint)local_48 & 3) - 2) && ((local_48 & 3) != 0)) {
    (**(code **)(local_48 + 0x17))(local_48 - 1);
  }
  return 0;
}

