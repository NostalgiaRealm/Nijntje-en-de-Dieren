
/* ==== FUN_1040_ca0c @ 1040:ca0c ==== 
 * signature: undefined __stdcall16far FUN_1040_ca0c(undefined2 param_1, undefined2 param_2, int * param_3, undefined2 param_4, undefined2 param_5)
 * body: 1040:ca0c-1040:ca49
 */

void __stdcall16far
FUN_1040_ca0c(undefined2 param_1,undefined2 param_2,int *param_3,undefined2 param_4,
             undefined2 param_5)

{
  int iVar1;
  undefined2 unaff_CS;
  undefined4 uVar2;
  
  iVar1 = SENDMESSAGE(unaff_CS,0,0,param_5,0x40b);
  uVar2 = FUN_1028_8b54(param_3,param_4,iVar1);
  SENDMESSAGE((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,uVar2,param_5,0x40a);
  return;
}


