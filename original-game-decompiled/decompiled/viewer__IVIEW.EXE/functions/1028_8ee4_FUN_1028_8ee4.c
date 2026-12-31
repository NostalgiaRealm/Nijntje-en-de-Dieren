
/* ==== FUN_1028_8ee4 @ 1028:8ee4 ==== 
 * signature: undefined2 * __cdecl16far FUN_1028_8ee4(void)
 * body: 1028:8ee4-1028:8f01
 */

undefined2 * __cdecl16far FUN_1028_8ee4(void)

{
  undefined4 uVar1;
  
  uVar1 = GETMESSAGETIME();
  DAT_1058_7924 = (undefined2)((ulong)uVar1 >> 0x10);
  DAT_1058_7922 = (undefined2)uVar1;
  uVar1 = GETMESSAGEPOS((char *)s_Show_Status_Bar_1058_1326 + 2);
  DAT_1058_7926 = (int)uVar1;
  DAT_1058_7928 = (int)((ulong)uVar1 >> 0x10);
  return (undefined2 *)&DAT_1058_7918;
}


