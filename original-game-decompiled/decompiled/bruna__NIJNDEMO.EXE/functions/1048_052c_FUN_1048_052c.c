
/* ==== FUN_1048_052c @ 1048:052c ==== 
 * signature: undefined __cdecl16near FUN_1048_052c(void)
 * body: 1048:052c-1048:056d
 */

void __cdecl16near FUN_1048_052c(void)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 local_104 [257];
  char local_3;
  
  local_3 = '\0';
  while( true ) {
    puVar1 = local_104;
    uVar2 = unaff_SS;
    FUN_1068_0796(*(undefined2 *)(local_3 * 2 + 0x6aa));
    FUN_1068_3373(7,local_3 * 8 + 0x14ca,0x1070,puVar1,uVar2);
    if (local_3 == '\x11') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


