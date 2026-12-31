
/* ==== FUN_1028_7ff8 @ 1028:7ff8 ==== 
 * signature: bool __stdcall16far FUN_1028_7ff8(int param_1, undefined2 param_2)
 * body: 1028:7ff8-1028:8021
 */

bool __stdcall16far FUN_1028_7ff8(int param_1,undefined2 param_2)

{
  bool bVar1;
  bool bVar2;
  
  bVar1 = *(int *)(param_1 + 10) != 0;
  bVar2 = *(int *)(param_1 + 8) != 0;
  if (bVar1 || bVar2) {
    (*(code *)*(undefined2 *)(param_1 + 8))();
  }
  return bVar1 || bVar2;
}


