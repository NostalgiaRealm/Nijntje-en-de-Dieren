
/* ==== FUN_1038_5158 @ 1038:5158 ==== 
 * signature: undefined __stdcall16far FUN_1038_5158(undefined2 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1038:5158-1038:51a8
 */

void __stdcall16far FUN_1038_5158(undefined2 param_1,undefined2 param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 unaff_CS;
  undefined1 local_42 [64];
  
  uVar1 = LSTRLEN(unaff_CS,param_1);
  if (((uVar1 < 0x41) &&
      (uVar2 = GETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,0x40,local_42), uVar2 == uVar1)
      ) && (iVar3 = LSTRCMP((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,local_42),
           iVar3 == 0)) {
    return;
  }
  SETWINDOWTEXT((char *)s_Show_Status_Bar_1058_1326 + 2,param_1,param_2,param_3);
  return;
}


