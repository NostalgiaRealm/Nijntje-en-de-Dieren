
/* ==== FUN_1060_345f @ 1060:345f ==== 
 * signature: undefined __stdcall16near FUN_1060_345f(void)
 * body: 1060:345f-1060:3517
 */

void FUN_1060_345f(int param_1,undefined4 param_2)

{
  undefined2 unaff_SS;
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_25a [256];
  char *local_15a;
  undefined1 local_142 [256];
  char local_42 [64];
  
  puVar2 = local_142;
  uVar3 = unaff_SS;
  FUN_1060_4edf((int)*(undefined4 *)(param_1 + 10),
                (int)((ulong)*(undefined4 *)(param_1 + 10) >> 0x10));
  FUN_1068_3373(0x3f,local_42,unaff_SS,puVar2,uVar3);
  if (local_42[0] == '\0') {
    puVar2 = local_142;
    uVar3 = unaff_SS;
    FUN_1068_3a16((int)*(undefined4 *)*(undefined4 *)(param_1 + 10),
                  (int)((ulong)*(undefined4 *)*(undefined4 *)(param_1 + 10) >> 0x10));
    FUN_1068_3373(0x3f,local_42,unaff_SS,puVar2,uVar3);
  }
  puVar2 = local_25a;
  uVar1 = 0xf018;
  local_15a = local_42;
  uVar3 = unaff_SS;
  FUN_1068_13f8((int)param_2,(int)((ulong)param_2 >> 0x10));
  FUN_1068_07bb(2,&local_15a,unaff_SS,uVar1);
  FUN_1060_2a75(puVar2,uVar3);
  return;
}


