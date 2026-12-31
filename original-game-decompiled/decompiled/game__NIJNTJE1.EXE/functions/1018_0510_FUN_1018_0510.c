
/* ==== FUN_1018_0510 @ 1018:0510 ==== 
 * signature: undefined __stdcall16far FUN_1018_0510(undefined4 * param_1, int param_2)
 * body: 1018:0510-1018:0556
 */

void __stdcall16far FUN_1018_0510(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1070;
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(int *)((int)puVar2 + 0xf7)) {
    *(int *)((int)puVar2 + 0xf7) = param_2;
    if (*(int *)((int)puVar2 + 0xfb) < *(int *)((int)puVar2 + 0xf7)) {
      uVar4 = 0x1018;
      FUN_1018_059e(param_1,*(int *)((int)puVar2 + 0xf7));
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(uVar4,param_1);
  }
  return;
}


