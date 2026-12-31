
/* ==== FUN_1028_a296 @ 1028:a296 ==== 
 * signature: undefined __cdecl16far FUN_1028_a296(undefined2 * param_1, int param_2, undefined2 param_3, int * param_4, undefined2 param_5)
 * body: 1028:a296-1028:a34c
 */

void __cdecl16far
FUN_1028_a296(undefined2 *param_1,int param_2,undefined2 param_3,int *param_4,undefined2 param_5)

{
  int iVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 local_c [4];
  undefined1 local_8 [4];
  undefined2 local_4;
  
  local_4 = GETPARENT();
  GETWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,local_c,unaff_SS);
  SCREENTOCLIENT((char *)s_Show_Status_Bar_1058_1326 + 2,local_c,unaff_SS);
  SCREENTOCLIENT((char *)s_Show_Status_Bar_1058_1326 + 2,local_8,unaff_SS);
  iVar1 = EQUALRECT((char *)s_Show_Status_Bar_1058_1326 + 2,param_4,param_5,local_c);
  if (iVar1 == 0) {
    if (param_2 == 0 && param_1 == (undefined2 *)0x0) {
      SETWINDOWPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0x14,param_4[3] - param_4[1],
                   param_4[2] - *param_4,param_4[1],*param_4,0);
    }
    else {
      uVar2 = DEFERWINDOWPOS((char *)s_Show_Status_Bar_1058_1326 + 2,0x14,param_4[3] - param_4[1],
                             param_4[2] - *param_4,param_4[1],*param_4,0,param_3);
      *param_1 = uVar2;
    }
  }
  return;
}


