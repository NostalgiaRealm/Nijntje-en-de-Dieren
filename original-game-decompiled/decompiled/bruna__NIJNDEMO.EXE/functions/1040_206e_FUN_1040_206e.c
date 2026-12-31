
/* ==== FUN_1040_206e @ 1040:206e ==== 
 * signature: undefined __stdcall16far FUN_1040_206e(void)
 * body: 1040:206e-1040:20b7
 */

void __stdcall16far
FUN_1040_206e(undefined4 *param_1,undefined2 param_2,undefined2 param_3,undefined2 param_4,
             undefined2 param_5)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  undefined2 uVar7;
  
  uVar3 = (undefined2)((ulong)param_1 >> 0x10);
  puVar2 = (undefined4 *)param_1;
  puVar1 = (undefined2 *)((int)*param_1 + 0x10);
  puVar6 = puVar2;
  uVar7 = uVar3;
  (*(code *)*puVar1)();
  FUN_1040_21a8(puVar2,uVar3,1);
  uVar5 = *(undefined2 *)(puVar2 + 1);
  uVar4 = FUN_1040_0ca5(param_2,param_3);
  SETPIXEL(0x1040,uVar4,param_4,param_5);
  puVar1 = (undefined2 *)((int)*param_1 + 0xc);
  (*(code *)*puVar1)(0x1340,puVar2,uVar3,uVar5,puVar6,uVar7);
  return;
}


