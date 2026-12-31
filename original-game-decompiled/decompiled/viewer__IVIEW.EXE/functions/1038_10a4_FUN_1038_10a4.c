
/* ==== FUN_1038_10a4 @ 1038:10a4 ==== 
 * signature: undefined2 __stdcall16far FUN_1038_10a4(int param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, undefined2 param_5, undefined2 param_6, undefined2 param_7, undefined2 param_8)
 * body: 1038:10a4-1038:10f4
 */

undefined2 __stdcall16far
FUN_1038_10a4(int param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5,undefined2 param_6,undefined2 param_7,undefined2 param_8)

{
  undefined2 uVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar3 = *(undefined2 *)(param_1 + 4);
  uVar1 = DRAWTEXT(unaff_CS,param_3,param_4,param_5,param_6,param_7,param_8);
  uVar2 = GETCURRENTPOSITION((char *)s_Show_Status_Bar_1058_1326 + 2,*(undefined2 *)(param_1 + 4),
                             uVar3);
  MOVETO((char *)s_Show_Status_Bar_1058_1326 + 2,(int)((ulong)uVar2 >> 0x10),(int)uVar2);
  return uVar1;
}


