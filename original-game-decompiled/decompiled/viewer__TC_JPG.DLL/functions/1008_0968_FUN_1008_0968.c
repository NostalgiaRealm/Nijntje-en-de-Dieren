
/* ==== FUN_1008_0968 @ 1008:0968 ==== 
 * signature: undefined2 __cdecl16far FUN_1008_0968(undefined4 * param_1, undefined2 param_2)
 * body: 1008:0968-1008:0a2c
 */

undefined2 __cdecl16far FUN_1008_0968(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 *puVar4;
  uint local_8;
  
  puVar1 = *(undefined2 **)(param_1 + 4);
  uVar2 = *(undefined2 *)((int)param_1 + 0x12);
  local_8 = FUN_1000_02aa(puVar1[0xf],puVar1[0x10],1,0x1000);
  if (local_8 == 0) {
    if (puVar1[0x11] != 0) {
      *(undefined2 *)((int)*param_1 + 0x14) = 0x27;
      (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1000,param_1,param_2);
    }
    *(undefined2 *)((int)*param_1 + 0x14) = 0x72;
    puVar4 = (undefined2 *)((int)*param_1 + 4);
    (*(code *)*puVar4)(0x1000,param_1,param_2,0xffff);
    **(undefined1 **)(puVar1 + 0xf) = 0xff;
    *(undefined1 *)((int)*(undefined4 *)(puVar1 + 0xf) + 1) = 0xd9;
    local_8 = 2;
  }
  uVar3 = puVar1[0x10];
  *puVar1 = puVar1[0xf];
  puVar1[1] = uVar3;
  puVar1[2] = local_8;
  puVar1[0x11] = 0;
  return 1;
}


