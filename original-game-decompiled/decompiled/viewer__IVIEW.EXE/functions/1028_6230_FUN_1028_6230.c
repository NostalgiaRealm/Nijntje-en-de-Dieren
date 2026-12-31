
/* ==== FUN_1028_6230 @ 1028:6230 ==== 
 * signature: undefined2 __cdecl16far FUN_1028_6230(undefined2 param_1, undefined2 param_2, undefined2 param_3, undefined2 param_4, int param_5)
 * body: 1028:6230-1028:62bd;1028:62ca-1028:62ce
 */

undefined2 __cdecl16far
FUN_1028_6230(undefined2 param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             int param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined1 local_2e [40];
  undefined2 local_6;
  undefined2 local_4;
  
  if (param_5 == 0) {
    uVar1 = 0x5a;
  }
  else {
    uVar1 = 0x58;
  }
  local_6 = GETDEVICECAPS(unaff_CS,uVar1);
  switch(param_3) {
  case 2:
    GETTEXTMETRICS((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 7,local_2e,unaff_SS);
    break;
  case 3:
    break;
  case 4:
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  default:
    goto switchD_1028_62b9_default;
  }
  local_4 = FUN_1040_6878();
switchD_1028_62b9_default:
  return local_4;
}


