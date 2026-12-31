
/* ==== FUN_1010_52f4 @ 1010:52f4 ==== 
 * signature: undefined2 __stdcall16far FUN_1010_52f4(undefined4 param_1, int param_2, int param_3, int param_4, uint param_5, int param_6, undefined4 param_7)
 * body: 1010:52f4-1010:533f
 */

undefined2 __stdcall16far
FUN_1010_52f4(undefined4 param_1,int param_2,int param_3,int param_4,uint param_5,int param_6,
             undefined4 param_7)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  iVar3 = (int)param_1;
  uVar5 = (undefined2)((ulong)param_7 >> 0x10);
  if ((*(int *)(iVar3 + 0xc) + *(int *)((int)param_7 + 0x24a)) - param_4 == param_6) {
    uVar1 = *(uint *)((int)param_7 + 0x24c);
    uVar2 = uVar1 + *(uint *)(iVar3 + 0xe);
    if ((uVar2 - param_5 == param_2) &&
       (((((int)uVar1 >> 0xf) + *(int *)(iVar3 + 0x10) + (uint)CARRY2(uVar1,*(uint *)(iVar3 + 0xe)))
        - ((int)param_5 >> 0xf)) - (uint)(uVar2 < param_5) == param_3)) {
      return 1;
    }
  }
  return 0;
}


