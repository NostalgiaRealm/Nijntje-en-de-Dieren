
/* ==== FUN_1000_3d92 @ 1000:3d92 ==== 
 * signature: undefined __stdcall16far FUN_1000_3d92(void)
 * body: 1000:3d92-1000:3dc9
 */

void __stdcall16far
FUN_1000_3d92(undefined4 param_1,undefined2 param_2,undefined2 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 unaff_SS;
  undefined1 *puVar5;
  undefined1 local_102 [252];
  undefined2 uStack_6;
  
  uStack_6 = 0x3d9d;
  FUN_1068_27e3();
  uVar3 = (undefined2)((ulong)param_5 >> 0x10);
  uVar1 = (undefined2)param_5;
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  uVar2 = (undefined2)param_4;
  puVar5 = local_102;
  FUN_1068_06df(param_2,param_3);
  FUN_1000_3c20((int)param_1,(int)((ulong)param_1 >> 0x10),puVar5,unaff_SS,uVar2,uVar4,uVar1,uVar3);
  return;
}


