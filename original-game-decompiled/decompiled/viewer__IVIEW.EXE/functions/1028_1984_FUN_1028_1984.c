
/* ==== FUN_1028_1984 @ 1028:1984 ==== 
 * signature: int __stdcall16far FUN_1028_1984(undefined4 param_1, undefined4 param_2)
 * body: 1028:1984-1028:19ba;1028:19c7-1028:19ca
 */

int __stdcall16far FUN_1028_1984(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined2 uVar2;
  
  iVar1 = (int)param_2;
  uVar2 = (undefined2)((ulong)param_2 >> 0x10);
  switch(*(undefined2 *)((int)param_1 + 0x10)) {
  case 1:
    *(undefined1 *)(iVar1 + 0xb) = 1;
    break;
  case 3:
    *(undefined1 *)(iVar1 + 0xc) = 1;
    break;
  case 5:
    *(undefined1 *)(iVar1 + 10) = 1;
  }
  return (int)param_1;
}


