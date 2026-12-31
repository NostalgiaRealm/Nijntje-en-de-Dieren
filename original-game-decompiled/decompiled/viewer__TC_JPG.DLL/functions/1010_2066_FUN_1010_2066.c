
/* ==== FUN_1010_2066 @ 1010:2066 ==== 
 * signature: undefined2 __cdecl16far FUN_1010_2066(int * param_1, undefined2 param_2, uint * param_3, undefined2 param_4, uint * param_5)
 * body: 1010:2066-1010:20ea
 */

undefined2 __cdecl16far
FUN_1010_2066(int *param_1,undefined2 param_2,uint *param_3,undefined2 param_4,uint *param_5)

{
  int iVar1;
  undefined2 uVar2;
  uint uVar3;
  
  iVar1 = FUN_1010_1fda(param_1,param_2,(uint *)CONCAT22(param_4,param_3),(int *)param_5);
  if (iVar1 == 0) {
LAB_1010_208a:
    uVar2 = 0;
  }
  else {
    uVar3 = *param_5;
    while ((uVar3 != 0xffff && ((*(byte *)(uVar3 + 0x869) & 8) != 0))) {
      uVar3 = FUN_1010_1f60(param_1,param_2);
    }
    if ((*(byte *)(uVar3 + 0x869) & 4) == 0) {
      if (((uVar3 != 0xffff) && (uVar3 != 0x3b)) && (uVar3 != 0x3a)) goto LAB_1010_20db;
    }
    else {
      uVar3 = FUN_1000_04d4(uVar3,param_1);
      if (uVar3 == 0xffff) goto LAB_1010_208a;
LAB_1010_20db:
      uVar3 = 0x20;
    }
    uVar2 = 1;
    *param_5 = uVar3;
  }
  return uVar2;
}


