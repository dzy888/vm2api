// FUN_0025d690

void FUN_0025d690(long param_1)

{
  long lVar1;
  long *plVar2;
  
  if (*(char *)(param_1 + 0xc9) == '\x03') {
    if (((*(char *)(param_1 + 0xc0) == '\x03') && (*(char *)(param_1 + 0xb8) == '\x03')) &&
       (*(char *)(param_1 + 0xb0) == '\x03')) {
      if (*(char *)(param_1 + 0xa8) == '\x03') {
        plVar2 = *(long **)(param_1 + 0xa0);
        LOCK();
        lVar1 = *plVar2;
        if (lVar1 == 0xcc) {
          *plVar2 = 0x84;
        }
        UNLOCK();
        if (lVar1 != 0xcc) {
                    /* try { // try from 0025d6fa to 0025d6fc has its CatchHandler @ 0025d706 */
          (**(code **)(plVar2[2] + 0x20))();
        }
      }
      else if ((*(char *)(param_1 + 0xa8) == '\0') && (*(long *)(param_1 + 0x78) != 0)) {
        (*(code *)PTR_free_00713af8)(*(undefined8 *)(param_1 + 0x80));
      }
    }
    *(undefined1 *)(param_1 + 200) = 0;
  }
  return;
}

