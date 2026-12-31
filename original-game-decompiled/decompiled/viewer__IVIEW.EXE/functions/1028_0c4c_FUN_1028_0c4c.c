
/* ==== FUN_1028_0c4c @ 1028:0c4c ==== 
 * signature: uint * __cdecl16far FUN_1028_0c4c(byte * param_1, undefined2 param_2, uint param_3)
 * body: 1028:0c4c-1028:0cdd
 */

uint * __cdecl16far FUN_1028_0c4c(byte *param_1,undefined2 param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint in_DX;
  uint uVar3;
  int iVar4;
  undefined4 local_6;
  
  puVar1 = FUN_1028_0bea(param_1,param_2);
  local_6 = (uint *)CONCAT22(in_DX,puVar1);
  in_DX = in_DX | (uint)puVar1;
  if (in_DX != 0) {
LAB_1028_0ccd:
    ((uint *)local_6)[4] = param_3;
    return (uint *)local_6;
  }
  puVar1 = FUN_1040_2879(10);
  local_6 = (uint *)CONCAT22(in_DX,puVar1);
  uVar3 = in_DX | (uint)puVar1;
  if (uVar3 != 0) {
    uVar2 = FUN_1040_472c((char *)CONCAT22(param_2,param_1));
    puVar1[2] = uVar2;
    puVar1[3] = uVar3;
    if (uVar3 != 0 || puVar1[2] != 0) {
      uVar3 = FUN_1028_0bb8((char *)CONCAT22(param_2,param_1));
      iVar4 = uVar3 * 4;
      uVar3 = *(uint *)(iVar4 + 0x75e2);
      *local_6 = *(uint *)(iVar4 + 0x75e0);
      puVar1[1] = uVar3;
      *(undefined2 *)(iVar4 + 0x75e0) = puVar1;
      *(uint *)(iVar4 + 0x75e2) = in_DX;
      goto LAB_1028_0ccd;
    }
  }
  return (uint *)0x0;
}


