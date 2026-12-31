
/* ==== TSpeedButton_dyn_fffa @ 1030:1e46 ==== 
 * signature: undefined __stdcall16far TSpeedButton_dyn_fffa(void)
 * body: 1030:1e46-1030:1e94
 */

void __stdcall16far
TSpeedButton_dyn_fffa
          (undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined1 param_4,char param_5
          )

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  TControl_dyn_fffa(puVar2,uVar3,param_2,param_3,param_4,param_5);
  if (param_5 == '\0') {
    if (*(char *)((int)puVar2 + 0x2a) != '\0') {
      if (*(char *)(puVar2 + 0x25) == '\0') {
        *(undefined1 *)(puVar2 + 0x27) = 2;
        puVar1 = (undefined2 *)((int)*param_1 + 0x48);
        (*(code *)*puVar1)(0x1050,puVar2,uVar3);
      }
      *(undefined1 *)((int)puVar2 + 0x95) = 1;
    }
  }
  return;
}


