
/* ==== FUN_1048_19fd @ 1048:19fd ==== 
 * signature: undefined __stdcall16far FUN_1048_19fd(void)
 * body: 1048:19fd-1048:1a38
 */

undefined2 __stdcall16far FUN_1048_19fd(undefined4 param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined1 extraout_AH;
  undefined1 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)FUN_1048_193a((int)param_1,(int)((ulong)param_1 >> 0x10),0,param_2);
  uVar2 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined2 *)((int)*puVar3 + 0x30);
    (*(code *)*puVar1)(0x1048,puVar3);
    uVar2 = extraout_AH;
  }
  return CONCAT11(uVar2,puVar3 != (undefined4 *)0x0);
}


