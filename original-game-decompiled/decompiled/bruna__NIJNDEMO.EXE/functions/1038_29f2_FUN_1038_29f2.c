
/* ==== FUN_1038_29f2 @ 1038:29f2 ==== 
 * signature: undefined __stdcall16far FUN_1038_29f2(void)
 * body: 1038:29f2-1038:2a37
 */

void __stdcall16far FUN_1038_29f2(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_1 >> 0x10);
  puVar3 = (undefined4 *)param_1;
  cVar2 = FUN_1038_29b2(puVar3,uVar4);
  if (cVar2 != param_2) {
    if (param_2 == '\0') {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) | 0x40;
    }
    else {
      *(uint *)((int)puVar3 + 0x26) = *(uint *)((int)puVar3 + 0x26) & 0xffbf;
    }
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1038,puVar3,uVar4);
  }
  return;
}


