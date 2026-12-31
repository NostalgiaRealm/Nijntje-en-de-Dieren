
/* ==== FUN_1030_2093 @ 1030:2093 ==== 
 * signature: undefined __stdcall16far FUN_1030_2093(void)
 * body: 1030:2093-1030:20df
 */

void __stdcall16far FUN_1030_2093(undefined4 *param_1,char param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  
  if (param_2 < '\0') {
    param_2 = '\x01';
  }
  else if ('\x04' < param_2) {
    param_2 = '\x04';
  }
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  if (param_2 != *(char *)((int)puVar2[0x24] + 0x18)) {
    FUN_1030_1086((int)puVar2[0x24],(int)((ulong)puVar2[0x24] >> 0x10),param_2);
    puVar1 = (undefined2 *)((int)*param_1 + 0x44);
    (*(code *)*puVar1)(0x1030,puVar2,uVar3);
  }
  return;
}


