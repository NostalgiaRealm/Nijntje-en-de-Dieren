
/* ==== FUN_1068_44fe @ 1068:44fe ==== 
 * signature: undefined __stdcall16near FUN_1068_44fe(int param_1, uint param_2, uint param_3, int param_4, int param_5)
 * body: 1068:44fe-1068:4573;1068:4576-1068:4597
 */

void FUN_1068_44fe(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined4 uVar5;
  byte local_46 [66];
  uint local_4;
  
  uVar2 = *(int *)((undefined4 *)DAT_1078_0b56 + 2) - 1;
  if (uVar2 < 0x8000) {
    local_4 = 0;
    while( true ) {
      uVar5 = FUN_1068_0dd0(DAT_1078_0b56,local_4);
      uVar4 = (undefined2)((ulong)uVar5 >> 0x10);
      iVar3 = (int)uVar5;
      if ((param_5 == *(int *)(iVar3 + 6)) && (param_4 == *(int *)(iVar3 + 4))) break;
      if (local_4 == uVar2) goto LAB_1068_4580;
      local_4 = local_4 + 1;
    }
    cVar1 = (*(code *)*(undefined2 *)(iVar3 + 0xc))(0x1068,0x40,local_46);
    if (cVar1 != '\0') {
      FUN_1068_4220(*(undefined4 *)(param_1 + 6),(byte *)CONCAT22(unaff_SS,local_46));
      return;
    }
  }
LAB_1068_4580:
  FUN_1068_4280(*(undefined4 *)(param_1 + 6),param_2,param_3);
  return;
}


