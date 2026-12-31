
/* ==== FUN_1000_b23e @ 1000:b23e ==== 
 * signature: undefined __stdcall16far FUN_1000_b23e(undefined4 * param_1, uint param_2, undefined2 param_3, uint param_4)
 * body: 1000:b23e-1000:b2e2
 */

void __stdcall16far FUN_1000_b23e(undefined4 *param_1,uint param_2,undefined2 param_3,uint param_4)

{
  undefined2 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_4 != 0x28) {
    if (0x28 < param_4) {
      return;
    }
    cVar2 = (char)param_4;
    if (cVar2 == '\t') {
      FUN_1000_b2e4(param_1,param_2,DAT_1058_354c);
      DAT_1058_354c = 0;
      return;
    }
    if ((((cVar2 != '!') && (cVar2 != '\"')) && (cVar2 != '#')) && (cVar2 != '$')) {
      if (cVar2 != '%') {
        if (cVar2 == '&') goto LAB_1000_b286;
        if (cVar2 != '\'') {
          return;
        }
      }
      puVar1 = (undefined2 *)((int)*param_1 + 0x40);
      puVar4 = param_1;
      puVar3 = (undefined4 *)(*(code *)*puVar1)();
      FUN_1000_baf8(param_1,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),
                    (int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
      return;
    }
  }
LAB_1000_b286:
  puVar1 = (undefined2 *)((int)*param_1 + 0x40);
  puVar4 = param_1;
  puVar3 = (undefined4 *)(*(code *)*puVar1)();
  FUN_1000_b65c(param_1,(undefined4 *)puVar3,(int)((ulong)puVar3 >> 0x10),(int)(undefined4 *)puVar4,
                (int)((ulong)puVar4 >> 0x10));
  return;
}


