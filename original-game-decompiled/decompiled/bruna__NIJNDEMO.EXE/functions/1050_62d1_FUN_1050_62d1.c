
/* ==== FUN_1050_62d1 @ 1050:62d1 ==== 
 * signature: undefined __stdcall16far FUN_1050_62d1(void)
 * body: 1050:62d1-1050:6352
 */

void __stdcall16far FUN_1050_62d1(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined2 uVar5;
  
  uVar5 = (undefined2)((ulong)param_1 >> 0x10);
  iVar4 = (int)param_1;
  iVar3 = FUN_1050_6299(iVar4,uVar5);
  if (-1 < iVar3) {
    uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a);
    iVar1 = *(int *)((int)uVar2 + 8);
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar1 <= param_2) {
      param_2 = iVar1 + -1;
    }
    if (param_2 != iVar3) {
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a);
      FUN_1060_0c94((int)uVar2,(int)((ulong)uVar2 >> 0x10),iVar3);
      uVar2 = *(undefined4 *)((int)*(undefined4 *)(iVar4 + 0x1a) + 0x9a);
      FUN_1060_0ea7((int)uVar2,(int)((ulong)uVar2 >> 0x10),iVar4,uVar5,param_2);
    }
  }
  return;
}


