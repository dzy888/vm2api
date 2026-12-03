// FUN_00667d10

ulong FUN_00667d10(void)

{
  ulong uVar1;
  undefined8 in_RAX;
  ulong in_XCR0;
  
  uVar1 = xinuse(0);
  return CONCAT44((int)((ulong)in_RAX >> 0x20),(int)(in_XCR0 & uVar1)) |
         in_XCR0 & uVar1 & 0xffffffff00000000;
}

