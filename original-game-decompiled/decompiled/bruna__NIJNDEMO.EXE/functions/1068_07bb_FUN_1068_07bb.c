
/* ==== FUN_1068_07bb @ 1068:07bb ==== 
 * signature: undefined __stdcall16far FUN_1068_07bb(void)
 * body: 1068:07bb-1068:07e5
 */

void __stdcall16far
FUN_1068_07bb(undefined2 param_1,undefined4 param_2,undefined2 param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_102 [256];
  
  uVar2 = (undefined2)((ulong)param_4 >> 0x10);
  uVar1 = (undefined2)param_4;
  uVar4 = 0xff;
  puVar3 = local_102;
  FUN_1068_0796(param_3);
  FUN_1068_0ca3(param_1,(int)param_2,(int)((ulong)param_2 >> 0x10),puVar3,unaff_SS,uVar4,uVar1,uVar2
               );
  return;
}


