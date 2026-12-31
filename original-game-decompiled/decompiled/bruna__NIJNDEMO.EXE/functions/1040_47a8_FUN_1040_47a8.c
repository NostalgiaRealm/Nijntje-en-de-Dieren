
/* ==== FUN_1040_47a8 @ 1040:47a8 ==== 
 * signature: undefined __stdcall16far FUN_1040_47a8(void)
 * body: 1040:47a8-1040:480b
 */

void __stdcall16far FUN_1040_47a8(undefined4 param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined2 uVar6;
  undefined1 local_146 [256];
  undefined4 *local_46;
  byte local_42 [64];
  
  local_46 = param_2;
  puVar5 = local_146;
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = *(undefined4 *)*(undefined4 *)((int)param_1 + 4);
  uVar6 = unaff_SS;
  FUN_1068_3a16((int)uVar2,(int)((ulong)uVar2 >> 0x10));
  FUN_1068_3373(0x3f,local_42,unaff_SS,puVar5,uVar6);
  puVar1 = (undefined2 *)((int)*local_46 + 4);
  (*(code *)*puVar1)(0x1068,(undefined4 *)local_46,(int)((ulong)local_46 >> 0x10),local_42[0] + 1,0,
                     local_42);
  puVar3 = (undefined4 *)*(undefined4 *)((int)param_1 + 4);
  puVar1 = (undefined2 *)((int)*puVar3 + 0x2c);
  (*(code *)*puVar1)(0x1068,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),(undefined4 *)param_2,
                     (int)((ulong)param_2 >> 0x10));
  return;
}


