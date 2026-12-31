
/* ==== FUN_1060_3347 @ 1060:3347 ==== 
 * signature: undefined __stdcall16far FUN_1060_3347(void)
 * body: 1060:3347-1060:33bd
 */

void __stdcall16far FUN_1060_3347(undefined4 param_1,undefined1 *param_2)

{
  char cVar1;
  undefined2 uVar2;
  undefined1 *puVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  uVar2 = (undefined2)param_1;
  cVar1 = FUN_1060_3d6e(uVar2,uVar4);
  puVar3 = (undefined1 *)param_2;
  uVar5 = (undefined2)((ulong)param_2 >> 0x10);
  if (cVar1 == '\a') {
    FUN_1060_2e76(uVar2,uVar4,1,0,puVar3,uVar5);
    FUN_1060_2e76(uVar2,uVar4,*param_2,0,puVar3 + 1,uVar5);
  }
  else if (cVar1 == '\b') {
    FUN_1068_3373(0xff,puVar3,uVar5,0x333c,0x1060);
  }
  else if (cVar1 == '\t') {
    FUN_1068_3373(0xff,puVar3,uVar5,0x3342,0x1060);
  }
  return;
}


