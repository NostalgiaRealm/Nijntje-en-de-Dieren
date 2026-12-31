
/* ==== FUN_1068_0d5c @ 1068:0d5c ==== 
 * signature: undefined __cdecl16near FUN_1068_0d5c(void)
 * body: 1068:0d5c-1068:0e25
 */

void __cdecl16near FUN_1068_0d5c(void)

{
  undefined2 unaff_SS;
  undefined1 *puVar1;
  undefined2 uVar2;
  undefined1 local_104 [256];
  int local_4;
  
  local_4 = 1;
  while( true ) {
    puVar1 = local_104;
    uVar2 = unaff_SS;
    FUN_1068_0796(local_4 + -0x41);
    FUN_1068_3373(7,local_4 * 8 + 0x1626,0x1070,puVar1,uVar2);
    puVar1 = local_104;
    uVar2 = unaff_SS;
    FUN_1068_0796(local_4 + -0x31);
    FUN_1068_3373(0xf,local_4 * 0x10 + 0x167e,0x1070,puVar1,uVar2);
    if (local_4 == 0xc) break;
    local_4 = local_4 + 1;
  }
  local_4 = 1;
  while( true ) {
    puVar1 = local_104;
    uVar2 = unaff_SS;
    FUN_1068_0796(local_4 + -0x21);
    FUN_1068_3373(7,local_4 * 8 + 0x1746,0x1070,puVar1,uVar2);
    puVar1 = local_104;
    uVar2 = unaff_SS;
    FUN_1068_0796(local_4 + -0x1a);
    FUN_1068_3373(0xf,local_4 * 0x10 + 0x1776,0x1070,puVar1,uVar2);
    if (local_4 == 7) break;
    local_4 = local_4 + 1;
  }
  return;
}


