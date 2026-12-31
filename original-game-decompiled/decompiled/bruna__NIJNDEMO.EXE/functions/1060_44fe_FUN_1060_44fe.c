
/* ==== FUN_1060_44fe @ 1060:44fe ==== 
 * signature: undefined __stdcall16near FUN_1060_44fe(void)
 * body: 1060:44fe-1060:4573;1060:4576-1060:4597
 */

void FUN_1060_44fe(int param_1,undefined2 param_2,undefined2 param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  undefined1 local_46 [66];
  uint local_4;
  
  uVar2 = *(int *)((int)DAT_1070_0aa8 + 8) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1060_0dd0((int)DAT_1070_0aa8,(int)((ulong)DAT_1070_0aa8 >> 0x10),local_4);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar3 = (int)uVar5;
      if ((param_5 == *(int *)(iVar3 + 6)) && (param_4 == *(int *)(iVar3 + 4))) break;
      if (local_4 == uVar2) goto LAB_1060_4580;
      local_4 = local_4 + 1;
    }
    cVar1 = (*(code *)*(undefined2 *)(iVar3 + 0xc))(0x1060,0x40,local_46);
    if (cVar1 != '\0') {
      FUN_1060_4220((int)*(undefined4 *)(param_1 + 6),
                    (int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10),local_46,unaff_SS);
      return;
    }
  }
LAB_1060_4580:
  FUN_1060_4280((int)*(undefined4 *)(param_1 + 6),(int)((ulong)*(undefined4 *)(param_1 + 6) >> 0x10)
                ,param_2,param_3);
  return;
}


