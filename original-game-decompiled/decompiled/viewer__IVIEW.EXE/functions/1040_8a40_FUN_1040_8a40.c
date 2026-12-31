
/* ==== FUN_1040_8a40 @ 1040:8a40 ==== 
 * signature: undefined4 __stdcall16far FUN_1040_8a40(undefined4 param_1, int param_2)
 * body: 1040:8a40-1040:8a54;1040:8a56-1040:8aca
 */

undefined4 __stdcall16far FUN_1040_8a40(undefined4 param_1,int param_2)

{
  int iVar1;
  int in_DX;
  int iVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  if (*(int *)(iVar2 + 0x2a) == -1) {
    *(int *)(iVar2 + 0x2a) = param_2;
    if (((param_2 != -1) && (*(int *)(iVar2 + 6) == 0)) &&
       (*(int *)(iVar2 + 0x10) == 0 && *(int *)(iVar2 + 0xe) == 0)) {
      iVar1 = FUN_1040_2bb2(0x200);
      if (in_DX == 0 && iVar1 == 0) {
        *(undefined2 *)(iVar2 + 6) = 1;
      }
      else {
        FUN_1040_6d7c(param_1,1,CONCAT11((char)((uint)iVar1 >> 8) + '\x02',(char)iVar1),in_DX,iVar1,
                      in_DX);
      }
    }
  }
  else {
    param_1 = 0;
  }
  return param_1;
}


