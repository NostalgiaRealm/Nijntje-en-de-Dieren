
/* ==== FUN_1068_0c23 @ 1068:0c23 ==== 
 * signature: undefined __stdcall16far FUN_1068_0c23(void)
 * body: 1068:0c23-1068:0c6a
 */

undefined4 __stdcall16far
FUN_1068_0c23(undefined2 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  uVar6 = 0xffff;
  uVar5 = (undefined2)((ulong)param_3 >> 0x10);
  uVar3 = (undefined2)param_3;
  iVar2 = (int)param_4;
  uVar7 = uVar4;
  uVar1 = FUN_1068_090c(uVar3,uVar5);
  iVar2 = FUN_1068_1848(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),uVar1,uVar3,uVar5,uVar6,
                        iVar2,uVar7);
  *(undefined1 *)((int)param_4 + iVar2) = 0;
  return param_4;
}


