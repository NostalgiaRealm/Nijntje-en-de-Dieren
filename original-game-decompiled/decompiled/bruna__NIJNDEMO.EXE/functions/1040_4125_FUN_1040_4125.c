
/* ==== FUN_1040_4125 @ 1040:4125 ==== 
 * signature: undefined __stdcall16far FUN_1040_4125(void)
 * body: 1040:4125-1040:41a3
 */

void __stdcall16far FUN_1040_4125(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar2 = (int)param_1;
  cVar1 = FUN_1068_3b7e((int)param_2,param_2._2_2_,*(undefined2 *)(iVar2 + 4),
                        *(undefined2 *)(iVar2 + 6));
  if (cVar1 == '\0') {
    FUN_1068_38a8((int)*(undefined4 *)(iVar2 + 4),(int)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10));
    *(undefined2 *)(iVar2 + 4) = 0;
    *(undefined2 *)(iVar2 + 6) = 0;
    uVar6 = (*(code *)*(undefined2 *)((int)param_2 + 0xc))(0x1068,(int)param_2,param_2._2_2_,1);
    *(undefined2 *)(iVar2 + 4) = (int)uVar6;
    *(undefined2 *)(iVar2 + 6) = (int)((ulong)uVar6 >> 0x10);
    uVar5 = (undefined2)((ulong)*(undefined4 *)(iVar2 + 4) >> 0x10);
    iVar3 = (int)*(undefined4 *)(iVar2 + 4);
    *(undefined2 *)(iVar3 + 4) = 0x4647;
    *(undefined2 *)(iVar3 + 6) = 0x1040;
    *(int *)(iVar3 + 8) = iVar2;
    *(undefined2 *)(iVar3 + 10) = uVar4;
    FUN_1040_4647(iVar2,uVar4,iVar2,uVar4);
  }
  return;
}


