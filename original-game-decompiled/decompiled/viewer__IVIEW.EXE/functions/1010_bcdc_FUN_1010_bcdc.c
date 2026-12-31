
/* ==== FUN_1010_bcdc @ 1010:bcdc ==== 
 * signature: undefined4 __stdcall16far FUN_1010_bcdc(undefined4 param_1, char * param_2, undefined2 param_3)
 * body: 1010:bcdc-1010:bd55
 */

undefined4 __stdcall16far FUN_1010_bcdc(undefined4 param_1,char *param_2,undefined2 param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  if (*(int *)(iVar3 + 0xd0) != 0 || *(int *)(iVar3 + 0xce) != 0) {
    uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
    uVar2 = FUN_1040_2cb8((char *)CONCAT22(*(undefined2 *)(iVar3 + 0xd0),
                                           (char *)*(undefined2 *)(iVar3 + 0xce)));
    if (uVar1 == uVar2) {
      uVar1 = FUN_1040_2cb8((char *)CONCAT22(param_3,param_2));
      iVar3 = FUN_1028_04a0(*(int *)(iVar3 + 0xce),*(int *)(iVar3 + 0xd0),
                            (char *)CONCAT22(param_3,param_2),uVar1);
      if (iVar3 != 0) {
        return param_1;
      }
    }
  }
  return 0;
}


