
/* ==== FUN_1050_1d53 @ 1050:1d53 ==== 
 * signature: undefined __stdcall16far FUN_1050_1d53(void)
 * body: 1050:1d53-1050:1d8b
 */

void __stdcall16far FUN_1050_1d53(undefined4 param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined2 uVar3;
  undefined1 local_4;
  
  uVar3 = (undefined2)((ulong)param_2 >> 0x10);
  puVar2 = (undefined1 *)param_2;
  uVar1 = FUN_1050_1d02((int)param_1,(int)((ulong)param_1 >> 0x10),0x100,puVar2,uVar3);
  FUN_1068_37fd(uVar1,puVar2 + 1,uVar3,puVar2,uVar3);
  local_4 = (undefined1)uVar1;
  *param_2 = local_4;
  return;
}


