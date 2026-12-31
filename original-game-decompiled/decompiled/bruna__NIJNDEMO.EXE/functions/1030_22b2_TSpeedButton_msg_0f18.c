
/* ==== TSpeedButton_msg_0f18 @ 1030:22b2 ==== 
 * signature: undefined __stdcall16far TSpeedButton_msg_0f18(void)
 * body: 1030:22b2-1030:2330
 */

void __stdcall16far TSpeedButton_msg_0f18(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 uVar6;
  
  iVar5 = (int)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  uVar6 = (undefined2)((ulong)param_2 >> 0x10);
  iVar4 = (int)param_2;
  if ((-1 < *(int *)((int)puVar3 + 0x8e)) && (*(int *)(iVar4 + 2) == *(int *)((int)puVar3 + 0x8e)))
  {
    puVar1 = (undefined4 *)*(int *)(iVar4 + 4);
    iVar4 = *(int *)(iVar4 + 6);
    if ((iVar4 != iVar5) || (puVar1 != puVar3)) {
      if (*(char *)(puVar1 + 0x25) != '\0') {
        if (*(char *)(puVar3 + 0x25) != '\0') {
          *(undefined1 *)(puVar3 + 0x25) = 0;
          *(undefined1 *)(puVar3 + 0x27) = 0;
          puVar2 = (undefined2 *)((int)*param_1 + 0x44);
          (*(code *)*puVar2)();
        }
      }
      *(undefined1 *)((int)puVar3 + 0x96) = *(undefined1 *)((int)puVar1 + 0x96);
    }
  }
  return;
}


