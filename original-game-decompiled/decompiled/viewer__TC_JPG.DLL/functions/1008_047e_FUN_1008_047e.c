
/* ==== FUN_1008_047e @ 1008:047e ==== 
 * signature: int __cdecl16far FUN_1008_047e(undefined4 * param_1, undefined2 param_2)
 * body: 1008:047e-1008:049f;1008:04b6-1008:055a
 */

int __cdecl16far FUN_1008_047e(undefined4 *param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  switch(*(undefined2 *)((int)param_1 + 0xe)) {
  case 200:
    puVar1 = (undefined2 *)((int)param_1[0x4b] + 4);
    (*(code *)*puVar1)(0x1008,param_1);
    puVar1 = (undefined2 *)((int)param_1[4] + 6);
    (*(code *)*puVar1)(0x1008,param_1);
    *(undefined2 *)((int)param_1 + 0xe) = 0xc9;
  case 0xc9:
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(0x1008,param_1);
    if (iVar2 == 1) {
      FUN_1008_0220((undefined4 *)CONCAT22(param_2,param_1));
      *(undefined2 *)((int)param_1 + 0xe) = 0xca;
    }
    break;
  case 0xca:
    iVar2 = 1;
    break;
  case 0xcb:
  case 0xcc:
  case 0xcd:
  case 0xce:
  case 0xcf:
  case 0xd0:
  case 0xd2:
    iVar2 = (*(code *)*(undefined2 *)(undefined2 *)param_1[0x4b])(0x1008,param_1,param_2);
    break;
  default:
    *(undefined2 *)((int)*param_1 + 0x14) = 0x11;
    *(undefined2 *)((int)*param_1 + 0x16) = *(undefined2 *)((int)param_1 + 0xe);
    (*(code *)*(undefined2 *)(undefined2 *)*param_1)(0x1008,param_1,param_2);
  }
  return iVar2;
}


