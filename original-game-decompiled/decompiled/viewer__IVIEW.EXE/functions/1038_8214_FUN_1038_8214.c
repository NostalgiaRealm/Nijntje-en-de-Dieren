
/* ==== FUN_1038_8214 @ 1038:8214 ==== 
 * signature: bool __stdcall16far FUN_1038_8214(int param_1, undefined2 param_2)
 * body: 1038:8214-1038:8247
 */

bool __stdcall16far FUN_1038_8214(int param_1,undefined2 param_2)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = GETFOCUS();
  iVar2 = ISCHILD((char *)s_Show_Status_Bar_1058_1326 + 2,uVar1,*(undefined2 *)(param_1 + 0x14));
  if (iVar2 != 0) {
    *(undefined2 *)(param_1 + 0x3e) = uVar1;
  }
  return iVar2 != 0;
}


