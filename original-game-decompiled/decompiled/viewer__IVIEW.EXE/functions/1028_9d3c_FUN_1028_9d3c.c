
/* ==== FUN_1028_9d3c @ 1028:9d3c ==== 
 * signature: undefined2 __stdcall16far FUN_1028_9d3c(uint param_1, uint param_2)
 * body: 1028:9d3c-1028:9d65
 */

undefined2 __stdcall16far FUN_1028_9d3c(uint param_1,uint param_2)

{
  do {
    if (param_1 == param_2) {
      return 1;
    }
    param_1 = FUN_1038_51aa(param_1);
  } while (param_1 != 0);
  return 0;
}


