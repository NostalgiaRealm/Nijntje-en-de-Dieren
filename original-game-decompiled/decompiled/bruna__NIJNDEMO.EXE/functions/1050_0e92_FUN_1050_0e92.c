
/* ==== FUN_1050_0e92 @ 1050:0e92 ==== 
 * signature: undefined __stdcall16far FUN_1050_0e92(void)
 * body: 1050:0e92-1050:0f3c
 */

long __stdcall16far FUN_1050_0e92(undefined1 param_1,undefined2 param_2,undefined2 param_3)

{
  long lVar1;
  undefined2 unaff_CS;
  long lVar2;
  undefined4 uVar3;
  long lVar4;
  undefined2 uVar5;
  int local_10;
  
  uVar5 = param_3;
  local_10 = WINDOWFROMPOINT(unaff_CS,param_2);
  lVar2 = 0;
  while( true ) {
    if ((local_10 == 0) || (lVar2 != 0)) break;
    lVar2 = FUN_1050_0b4f(local_10);
    if (lVar2 == 0) {
      local_10 = GETPARENT(0x1050,local_10,uVar5);
    }
  }
  lVar1 = 0;
  if (lVar2 != 0) {
    uVar3 = FUN_1050_1a06(lVar2,param_2,param_3);
    lVar4 = FUN_1050_425b(lVar2,param_1,uVar3);
    lVar1 = lVar2;
    if (lVar4 != 0) {
      lVar1 = lVar4;
    }
  }
  return lVar1;
}


