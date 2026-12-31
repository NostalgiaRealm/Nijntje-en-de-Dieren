
/* ==== FUN_1040_21a8 @ 1040:21a8 ==== 
 * signature: undefined __stdcall16far FUN_1040_21a8(void)
 * body: 1040:21a8-1040:2240
 */

void __stdcall16far FUN_1040_21a8(undefined4 *param_1,byte param_2)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_104 [257];
  byte local_3;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  local_3 = ~*(byte *)((int)puVar2 + 6) & param_2;
  if (local_3 != 0) {
    if ((local_3 & 1) != 0) {
      puVar1 = (undefined2 *)((int)*param_1 + 0x14);
      (*(code *)*puVar1)();
      if (*(int *)(puVar2 + 1) == 0) {
        puVar5 = local_104;
        FUN_1068_0796(0xf021);
        uVar4 = FUN_1068_12f8(0x52,0x1050,CONCAT11(extraout_AH,1),puVar5,unaff_SS);
        FUN_1068_2f96(0x1068,uVar4);
      }
    }
    if ((local_3 & 2) != 0) {
      FUN_1040_2289(puVar2,uVar3);
    }
    if ((local_3 & 4) != 0) {
      FUN_1040_22c7(puVar2,uVar3);
    }
    if ((local_3 & 8) != 0) {
      FUN_1040_2303(puVar2,uVar3);
    }
    *(byte *)((int)puVar2 + 6) = *(byte *)((int)puVar2 + 6) | local_3;
  }
  return;
}


