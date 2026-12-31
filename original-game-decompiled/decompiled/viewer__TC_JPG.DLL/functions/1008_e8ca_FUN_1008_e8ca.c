
/* ==== FUN_1008_e8ca @ 1008:e8ca ==== 
 * signature: int __cdecl16far FUN_1008_e8ca(int param_1, undefined2 param_2, int param_3)
 * body: 1008:e8ca-1008:e95c
 */

int __cdecl16far FUN_1008_e8ca(int param_1,undefined2 param_2,int param_3)

{
  undefined2 *puVar1;
  long lVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  puVar1 = (undefined2 *)(undefined2 *)*(undefined4 *)(param_1 + 4);
  uVar7 = (*(code *)*puVar1)();
  uVar4 = param_3 + -1 >> 0xf;
  uVar3 = FUN_1000_0836();
  for (iVar6 = 0; iVar6 < 0x10; iVar6 = iVar6 + 1) {
    for (iVar5 = 0; iVar5 < 0x10; iVar5 = iVar5 + 1) {
      lVar2 = (long)(int)((uint)*(byte *)(iVar6 * 0x10 + iVar5 + 0x334) * -2 + 0xff) * 0xff;
      uVar8 = FUN_1000_06ca((uint)lVar2,(uint)((ulong)lVar2 >> 0x10),uVar3,uVar4);
      *(undefined2 *)((iVar6 * 0x10 + iVar5) * 2 + (int)uVar7) = (int)uVar8;
    }
  }
  return (int)uVar7;
}


