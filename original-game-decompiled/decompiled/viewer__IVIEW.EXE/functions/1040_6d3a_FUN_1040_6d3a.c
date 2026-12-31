
/* ==== FUN_1040_6d3a @ 1040:6d3a ==== 
 * signature: undefined2 __stdcall16far FUN_1040_6d3a(undefined2 param_1, undefined2 param_2)
 * body: 1040:6d3a-1040:6d7b
 */

undefined2 __stdcall16far FUN_1040_6d3a(undefined2 param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 uVar2;
  int in_DX;
  
  iVar1 = FUN_1040_2bb2(0x200);
  if (in_DX == 0 && iVar1 == 0) {
    uVar2 = 0xffff;
  }
  else {
    FUN_1040_6d7c(CONCAT22(param_2,param_1),1,
                  CONCAT11((char)((uint)iVar1 >> 8) + '\x02',(char)iVar1),in_DX,iVar1,in_DX);
    uVar2 = 1;
  }
  return uVar2;
}


