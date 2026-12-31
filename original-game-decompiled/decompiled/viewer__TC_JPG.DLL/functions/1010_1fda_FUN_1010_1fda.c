
/* ==== FUN_1010_1fda @ 1010:1fda ==== 
 * signature: undefined2 __cdecl16far FUN_1010_1fda(int * param_1, undefined2 param_2, uint * param_3, int * param_4)
 * body: 1010:1fda-1010:2065
 */

undefined2 __cdecl16far FUN_1010_1fda(int *param_1,undefined2 param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  undefined2 uVar3;
  undefined2 unaff_SS;
  bool bVar4;
  uint local_6;
  uint local_4;
  
  do {
    iVar2 = FUN_1010_1f60(param_1,param_2);
    if (iVar2 == -1) goto LAB_1010_2004;
  } while ((*(byte *)(iVar2 + 0x869) & 8) != 0);
  if ((*(byte *)(iVar2 + 0x869) & 4) == 0) {
LAB_1010_2004:
    uVar3 = 0;
  }
  else {
    local_6 = iVar2 - 0x30;
    local_4 = (int)local_6 >> 0xf;
    while( true ) {
      iVar2 = FUN_1010_1f60(param_1,param_2);
      if ((iVar2 == -1) || ((*(byte *)(iVar2 + 0x869) & 4) == 0)) break;
      FUN_1000_06a8((uint *)CONCAT22(unaff_SS,&local_6),10,0);
      uVar1 = iVar2 - 0x30;
      bVar4 = CARRY2(local_6,uVar1);
      local_6 = local_6 + uVar1;
      local_4 = local_4 + ((int)uVar1 >> 0xf) + (uint)bVar4;
    }
    *param_3 = local_6;
    ((uint *)param_3)[1] = local_4;
    uVar3 = 1;
  }
  *param_4 = iVar2;
  return uVar3;
}


