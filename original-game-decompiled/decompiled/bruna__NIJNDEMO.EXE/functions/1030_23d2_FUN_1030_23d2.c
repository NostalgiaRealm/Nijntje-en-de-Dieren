
/* ==== FUN_1030_23d2 @ 1030:23d2 ==== 
 * signature: undefined __cdecl16far FUN_1030_23d2(void)
 * body: 1030:23d2-1030:23fa
 */

void __cdecl16far FUN_1030_23d2(void)

{
  undefined4 uVar1;
  undefined1 local_3;
  
  local_3 = '\0';
  while( true ) {
    uVar1 = *(undefined4 *)(local_3 * 4 + 0x1436);
    FUN_1068_38a8((int)uVar1,(int)((ulong)uVar1 >> 0x10));
    if (local_3 == '\n') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


