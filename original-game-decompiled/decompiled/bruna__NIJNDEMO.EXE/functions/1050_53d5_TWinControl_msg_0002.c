
/* ==== TWinControl_msg_0002 @ 1050:53d5 ==== 
 * signature: undefined __stdcall16far TWinControl_msg_0002(void)
 * body: 1050:53d5-1050:5415
 */

void __stdcall16far TWinControl_msg_0002(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_CS;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  uVar5 = *(undefined2 *)((int)puVar2 + 0xa2);
  REMOVEPROP(unaff_CS,DAT_1070_1564,0);
  uVar4 = *(undefined2 *)((int)puVar2 + 0xa2);
  REMOVEPROP(0x1340,DAT_1070_1566,0);
  puVar1 = (undefined2 *)((int)*param_1 + -0x10);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,param_2,param_3,uVar4,uVar5);
  return;
}


