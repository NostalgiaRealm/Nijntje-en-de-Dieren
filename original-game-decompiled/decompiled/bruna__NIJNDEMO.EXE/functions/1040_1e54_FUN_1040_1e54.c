
/* ==== FUN_1040_1e54 @ 1040:1e54 ==== 
 * signature: undefined __stdcall16far FUN_1040_1e54(void)
 * body: 1040:1e54-1040:1e9d
 */

void __stdcall16far FUN_1040_1e54(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined2 uVar3;
  undefined4 *puVar4;
  undefined2 uVar5;
  
  if ((undefined4 *)param_2 != (undefined4 *)0x0 || param_2._2_2_ != 0) {
    uVar3 = (undefined2)((ulong)param_1 >> 0x10);
    puVar2 = (undefined4 *)param_1;
    puVar1 = (undefined2 *)((int)*param_1 + 0x10);
    puVar4 = puVar2;
    uVar5 = uVar3;
    (*(code *)*puVar1)();
    FUN_1040_21a8(puVar2,uVar3,0xf);
    puVar1 = (undefined2 *)((int)*param_2 + 0x10);
    (*(code *)*puVar1)(0x1040,(undefined4 *)param_2,param_2._2_2_,(int)param_3,
                       (int)((ulong)param_3 >> 0x10),puVar2,uVar3,puVar4,uVar5);
    puVar1 = (undefined2 *)((int)*param_1 + 0xc);
    (*(code *)*puVar1)(0x1040,puVar2,uVar3);
  }
  return;
}


