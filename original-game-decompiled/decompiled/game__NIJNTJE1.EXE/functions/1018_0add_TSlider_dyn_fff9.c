
/* ==== TSlider_dyn_fff9 @ 1018:0add ==== 
 * signature: undefined __stdcall16far TSlider_dyn_fff9(undefined4 * param_1)
 * body: 1018:0add-1018:0b76
 */

void __stdcall16far TSlider_dyn_fff9(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  FUN_1070_288e();
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_dyn_fff9(param_1);
  if (*(char *)(puVar2 + 0x3b) != '\0') {
    FUN_1070_32db();
    FUN_1070_28fc();
    iVar1 = FUN_1070_2cd7();
    FUN_1018_059e(param_1,*(int *)((int)puVar2 + 0xf1) + *(int *)((int)puVar2 + 0xf7) + iVar1);
  }
  return;
}


