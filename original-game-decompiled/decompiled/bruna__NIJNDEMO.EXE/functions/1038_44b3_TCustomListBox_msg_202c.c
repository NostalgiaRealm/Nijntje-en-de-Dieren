
/* ==== TCustomListBox_msg_202c @ 1038:44b3 ==== 
 * signature: undefined __stdcall16far TCustomListBox_msg_202c(void)
 * body: 1038:44b3-1038:44fb
 */

void __stdcall16far TCustomListBox_msg_202c(undefined4 *param_1,undefined4 param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  
  uVar2 = *(undefined4 *)((int)param_2 + 4);
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  *(undefined2 *)((int)uVar2 + 8) = *(undefined2 *)((int)(undefined4 *)param_1 + 0xe3);
  if (*(char *)((int)(undefined4 *)param_1 + 0xe5) == '\x02') {
    puVar1 = (undefined2 *)((int)*param_1 + 0x80);
    (*(code *)*puVar1)();
  }
  return;
}


