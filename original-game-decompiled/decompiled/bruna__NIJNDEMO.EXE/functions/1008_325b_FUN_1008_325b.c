
/* ==== FUN_1008_325b @ 1008:325b ==== 
 * signature: undefined __stdcall16far FUN_1008_325b(void)
 * body: 1008:325b-1008:32a1
 */

void __stdcall16far FUN_1008_325b(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  
  uVar4 = 0x1068;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(int *)((int)puVar2 + 0xf9)) {
    *(int *)((int)puVar2 + 0xf9) = param_2;
    if (*(int *)((int)puVar2 + 0xf9) < *(int *)((int)puVar2 + 0xfb)) {
      uVar4 = 0x1008;
      FUN_1008_32a2(puVar2,uVar3,*(undefined2 *)((int)puVar2 + 0xf9));
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(uVar4,puVar2,uVar3);
  }
  return;
}


