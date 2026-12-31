
/* ==== FUN_1058_5ee9 @ 1058:5ee9 ==== 
 * signature: undefined __stdcall16far FUN_1058_5ee9(void)
 * body: 1058:5ee9-1058:5f45
 */

void __stdcall16far FUN_1058_5ee9(undefined4 param_1,int param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  
  iVar2 = (int)param_1;
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  if (param_3 == 0) {
    if (param_2 == 0) {
      uVar1 = LOADCURSOR(unaff_CS,0x7f00,0);
      *(undefined2 *)(iVar2 + 0x2a) = uVar1;
    }
    else {
      *(int *)(iVar2 + 0x2a) = param_2;
    }
  }
  else if ((param_3 != -1) && (FUN_1058_5d04(iVar2,uVar3,param_3), param_2 != 0)) {
    FUN_1058_5dab(iVar2,uVar3,param_2,param_3);
  }
  return;
}


