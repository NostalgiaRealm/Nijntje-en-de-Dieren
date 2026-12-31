
/* ==== FUN_1028_0bea @ 1028:0bea ==== 
 * signature: undefined2 * __cdecl16far FUN_1028_0bea(byte * param_1, undefined2 param_2)
 * body: 1028:0bea-1028:0c4a
 */

undefined2 * __cdecl16far FUN_1028_0bea(byte *param_1,undefined2 param_2)

{
  uint uVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 local_6;
  
  uVar1 = FUN_1028_0bb8((char *)CONCAT22(param_2,param_1));
  iVar4 = *(int *)(uVar1 * 4 + 0x75e2);
  puVar2 = (undefined2 *)*(undefined2 *)(uVar1 * 4 + 0x75e0);
  while( true ) {
    local_6 = (undefined2 *)CONCAT22(iVar4,puVar2);
    if (iVar4 == 0 && puVar2 == (undefined2 *)0x0) {
      return (undefined2 *)0x0;
    }
    iVar3 = FUN_1040_2c8e((byte *)CONCAT22(param_2,param_1),
                          (char *)CONCAT22(puVar2[3],(char *)puVar2[2]));
    if (iVar3 == 0) break;
    iVar4 = puVar2[1];
    puVar2 = (undefined2 *)*local_6;
  }
  return puVar2;
}


