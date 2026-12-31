
/* ==== FUN_1000_1270 @ 1000:1270 ==== 
 * signature: undefined2 __stdcall16far FUN_1000_1270(undefined4 param_1)
 * body: 1000:1270-1000:12f9
 */

undefined2 __stdcall16far FUN_1000_1270(long param_1)

{
  int unaff_BP;
  int iVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  iVar1 = unaff_BP + 1;
  uVar4 = 0x1008;
  if (param_1 == 0) {
    uVar4 = 0;
  }
  else {
    uVar3 = *(undefined2 *)((uint)param_1 + 0x12);
    if (*(int *)((uint)param_1 + 0x22) != 0 || *(int *)((uint)param_1 + 0x20) != 0) {
      uVar2 = *(undefined2 *)((uint)param_1 + 0x24);
      GLOBALUNLOCK();
      FREERESOURCE(0x10d0,*(undefined2 *)((uint)param_1 + 0x24),uVar2,uVar3,uVar4,iVar1);
    }
    FUN_1000_2ab2(*(uint *)((uint)param_1 + 10),*(int *)((uint)param_1 + 0xc));
    FUN_1000_2ab2(*(uint *)((uint)param_1 + 0x14),*(int *)((uint)param_1 + 0x16));
    FUN_1000_2ab2((uint)param_1,param_1._2_2_);
    FUN_1000_2b06();
    uVar4 = 1;
  }
  return uVar4;
}


