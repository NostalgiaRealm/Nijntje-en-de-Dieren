
/* ==== FUN_1058_15d3 @ 1058:15d3 ==== 
 * signature: undefined __stdcall16far FUN_1058_15d3(void)
 * body: 1058:15d3-1058:15fd
 */

void __stdcall16far FUN_1058_15d3(undefined2 param_1)

{
  undefined2 unaff_CS;
  undefined4 uVar1;
  undefined2 uVar2;
  
  uVar2 = param_1;
  uVar1 = GETWINDOWLONG(unaff_CS,0xfffc);
  DESTROYWINDOW(0x1340,param_1,uVar2,uVar1);
  FUN_1058_150c(uVar1);
  return;
}


