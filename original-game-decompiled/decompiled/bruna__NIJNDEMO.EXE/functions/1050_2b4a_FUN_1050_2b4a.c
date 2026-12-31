
/* ==== FUN_1050_2b4a @ 1050:2b4a ==== 
 * signature: undefined __stdcall16far FUN_1050_2b4a(void)
 * body: 1050:2b4a-1050:2b80
 */

void __stdcall16far FUN_1050_2b4a(undefined4 param_1,byte param_2,undefined4 param_3)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_3 >> 0x10);
  iVar3 = (int)param_3;
  uVar1 = (uint)param_2;
  uVar2 = FUN_1058_15fe(*(undefined2 *)(iVar3 + 2));
  FUN_1068_3993(0x1058,(int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined2 *)(iVar3 + 6),
                *(undefined2 *)(iVar3 + 4),uVar2,uVar1);
  return;
}


