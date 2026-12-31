
/* ==== FUN_1060_3e98 @ 1060:3e98 ==== 
 * signature: undefined __stdcall16far FUN_1060_3e98(void)
 * body: 1060:3e98-1060:3f0e
 */

void __stdcall16far FUN_1060_3e98(undefined4 param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  uVar1 = FUN_1060_3d6e(uVar2,uVar3);
  switch(uVar1) {
  case 0:
    break;
  case 1:
    FUN_1060_3db0(&stack0xfffe);
    break;
  case 2:
    FUN_1060_3de7(&stack0xfffe,1,0);
    break;
  case 3:
    FUN_1060_3de7(&stack0xfffe,2,0);
    break;
  case 4:
    FUN_1060_3de7(&stack0xfffe,4,0);
    break;
  case 5:
    FUN_1060_3de7(&stack0xfffe,10,0);
    break;
  case 6:
  case 7:
    FUN_1060_3cf0(uVar2,uVar3);
    break;
  case 8:
  case 9:
    break;
  case 10:
    FUN_1060_3e54(&stack0xfffe);
    break;
  case 0xb:
    FUN_1060_3d8c(uVar2,uVar3);
  }
  return;
}


