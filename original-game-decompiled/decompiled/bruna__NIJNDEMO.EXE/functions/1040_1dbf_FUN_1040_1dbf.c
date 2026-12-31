
/* ==== FUN_1040_1dbf @ 1040:1dbf ==== 
 * signature: undefined __stdcall16far FUN_1040_1dbf(void)
 * body: 1040:1dbf-1040:1dff
 */

void __stdcall16far FUN_1040_1dbf(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  undefined2 uVar6;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar5 = puVar2;
  uVar6 = uVar3;
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar2,uVar3,0xd);
  uVar4 = *(undefined2 *)(puVar2 + 1);
  POLYLINE(0x1040,param_2 + 1,(int)param_3,(int)((ulong)param_3 >> 0x10));
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,uVar4,puVar5,uVar6);
  return;
}


