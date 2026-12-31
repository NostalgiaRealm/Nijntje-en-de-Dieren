
/* ==== FUN_1040_62b5 @ 1040:62b5 ==== 
 * signature: undefined __stdcall16far FUN_1040_62b5(void)
 * body: 1040:62b5-1040:62fa
 */

void __stdcall16far FUN_1040_62b5(undefined4 param_1,char param_2)

{
  int iVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  iVar1 = (int)param_1;
  uVar4 = (undefined2)((ulong)*(undefined4 *)(iVar1 + 0xe) >> 0x10);
  iVar2 = (int)*(undefined4 *)(iVar1 + 0xe);
  if (param_2 != *(char *)(iVar2 + 0x12)) {
    FUN_1040_5892(iVar1,uVar3,param_2,*(undefined2 *)(iVar2 + 0x10),*(undefined2 *)(iVar2 + 0xe),
                  *(undefined2 *)(iVar2 + 0xc),*(undefined2 *)(iVar2 + 10));
    FUN_1040_3f84(iVar1,uVar3,iVar1,uVar3);
  }
  return;
}


