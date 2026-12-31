
/* ==== FUN_1050_27a5 @ 1050:27a5 ==== 
 * signature: undefined __stdcall16far FUN_1050_27a5(void)
 * body: 1050:27a5-1050:27de
 */

void __stdcall16far FUN_1050_27a5(undefined4 param_1,byte param_2,byte param_3,undefined4 param_4)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  undefined2 uVar4;
  
  uVar4 = (undefined2)((ulong)param_4 >> 0x10);
  iVar3 = (int)param_4;
  uVar2 = (uint)param_3;
  bVar1 = FUN_1058_15fe(*(undefined2 *)(iVar3 + 2));
  FUN_1068_3993(0x1058,(int)param_1,(int)((ulong)param_1 >> 0x10),*(undefined2 *)(iVar3 + 6),
                *(undefined2 *)(iVar3 + 4),bVar1 | param_2,uVar2);
  return;
}


