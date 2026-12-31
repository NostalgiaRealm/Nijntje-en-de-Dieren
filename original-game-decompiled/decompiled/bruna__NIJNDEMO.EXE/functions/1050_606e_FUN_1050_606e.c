
/* ==== FUN_1050_606e @ 1050:606e ==== 
 * signature: undefined __stdcall16far FUN_1050_606e(void)
 * body: 1050:606e-1050:60b6
 */

void __stdcall16far FUN_1050_606e(undefined4 param_1)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined2 unaff_SS;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined1 local_12 [8];
  undefined1 local_a [8];
  
  puVar3 = local_12;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  uVar4 = unaff_SS;
  FUN_1050_1803((int)param_1,uVar2);
  FUN_1068_3218(8,local_a,unaff_SS,puVar3,uVar4);
  INFLATERECT(0x1068,1,1,local_a);
  uVar1 = *(undefined4 *)((int)param_1 + 0x1a);
  INVALIDATERECT(0x1340,1,local_a,unaff_SS,*(undefined2 *)((int)uVar1 + 0xa2));
  return;
}


