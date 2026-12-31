
/* ==== FUN_1028_a34e @ 1028:a34e ==== 
 * signature: undefined __stdcall16far FUN_1028_a34e(undefined4 param_1)
 * body: 1028:a34e-1028:a371
 */

void __stdcall16far FUN_1028_a34e(undefined4 param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = *(undefined2 *)((int)param_1 + 0x14);
  uVar1 = GETWINDOWLONG(unaff_CS,0xfff0);
  ADJUSTWINDOWRECT((char *)s_Show_Status_Bar_1058_1326 + 2,0,uVar1,uVar2);
  return;
}


