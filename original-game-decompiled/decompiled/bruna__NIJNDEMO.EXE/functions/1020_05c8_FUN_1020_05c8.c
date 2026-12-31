
/* ==== FUN_1020_05c8 @ 1020:05c8 ==== 
 * signature: undefined __stdcall16far FUN_1020_05c8(void)
 * body: 1020:05c8-1020:0606
 */

void __stdcall16far FUN_1020_05c8(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  FUN_1068_27e3();
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  if (param_2 != *(char *)((int)puVar3 + 0x96)) {
    *(char *)((int)puVar3 + 0x96) = param_2;
    cVar2 = FUN_1040_1469((int)*(undefined4 *)((int)puVar3 + 0x9b),
                          (int)((ulong)*(undefined4 *)((int)puVar3 + 0x9b) >> 0x10));
    if (cVar2 != '\x05') {
      puVar1 = (undefined2 *)((int)*param_1 + 0x54);
      (*(code *)*puVar1)(0x1040,puVar3,uVar4);
    }
  }
  return;
}


