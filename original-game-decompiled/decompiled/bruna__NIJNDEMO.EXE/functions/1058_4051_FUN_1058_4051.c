
/* ==== FUN_1058_4051 @ 1058:4051 ==== 
 * signature: undefined __stdcall16far FUN_1058_4051(void)
 * body: 1058:4051-1058:4082
 */

void __stdcall16far FUN_1058_4051(undefined4 *param_1,undefined2 param_2,undefined2 param_3)

{
  char cVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  cVar1 = *(char *)((int)puVar3 + 0xf1);
  FUN_1058_3f37(puVar3,uVar4,param_2,param_3);
  if (cVar1 == '\0') {
    puVar2 = (undefined2 *)((int)*param_1 + 0x78);
    (*(code *)*puVar2)(0x1058,puVar3,uVar4);
  }
  return;
}


