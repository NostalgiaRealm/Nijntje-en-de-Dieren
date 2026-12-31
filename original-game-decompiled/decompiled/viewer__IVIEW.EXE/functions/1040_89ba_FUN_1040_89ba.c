
/* ==== FUN_1040_89ba @ 1040:89ba ==== 
 * signature: undefined4 __stdcall16far FUN_1040_89ba(undefined4 param_1, int param_2, int param_3, int param_4)
 * body: 1040:89ba-1040:89e8;1040:89ea-1040:89fc;1040:89fe-1040:8a16;1040:8a18-1040:8a3e
 */

undefined4 __stdcall16far FUN_1040_89ba(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined2 uVar2;
  
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  if ((*(int *)(iVar1 + 0x2a) == -1) || (*(int *)(iVar1 + 0x10) == 0 && *(int *)(iVar1 + 0xe) == 0))
  {
    if ((param_4 == 0 && param_3 == 0) || (param_2 < 1)) {
      *(undefined2 *)(iVar1 + 6) = 1;
    }
    else {
      FUN_1040_6d7c(param_1,0,param_3 + param_2,param_4,param_3,param_4);
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


