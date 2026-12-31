
/* ==== FUN_1040_202d @ 1040:202d ==== 
 * signature: undefined __cdecl16near FUN_1040_202d(void)
 * body: 1040:202d-1040:206e
 */

void __cdecl16near FUN_1040_202d(void)

{
  undefined2 unaff_SS;
  byte *pbVar1;
  byte local_104 [257];
  char local_3;
  
  local_3 = '\0';
  while( true ) {
    pbVar1 = (byte *)CONCAT22(unaff_SS,local_104);
    FUN_1070_07eb(*(undefined2 *)(local_3 * 2 + 0x758),pbVar1);
    FUN_1070_341e(7,(byte *)CONCAT22(0x1078,(byte *)(local_3 * 8 + 0x16dc)),pbVar1);
    if (local_3 == '\x11') break;
    local_3 = local_3 + '\x01';
  }
  return;
}


