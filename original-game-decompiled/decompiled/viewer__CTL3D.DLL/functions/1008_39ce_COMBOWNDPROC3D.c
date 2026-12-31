
/* ==== COMBOWNDPROC3D @ 1008:39ce ==== 
 * signature: undefined2 __stdcall16far COMBOWNDPROC3D(undefined2 * param_1, undefined2 param_2, int param_3, int param_4, int param_5)
 * body: 1008:39ce-1008:39fe;1008:3a02-1008:3a3b
 */

undefined2 __stdcall16far
COMBOWNDPROC3D(undefined2 *param_1,undefined2 param_2,int param_3,int param_4,int param_5)

{
  undefined2 uVar1;
  
  if ((param_4 == 0x1943) || (param_4 == 0x1944)) {
    *param_1 = 1;
    uVar1 = 0x3eb;
  }
  else {
    uVar1 = FUN_1008_3540(param_5,param_4,param_3,param_1,param_2,3);
  }
  return uVar1;
}


