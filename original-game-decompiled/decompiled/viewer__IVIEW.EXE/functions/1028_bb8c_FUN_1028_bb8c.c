
/* ==== FUN_1028_bb8c @ 1028:bb8c ==== 
 * signature: undefined __stdcall16far FUN_1028_bb8c(undefined4 param_1, undefined2 param_2, undefined2 param_3)
 * body: 1028:bb8c-1028:bbe2
 */

void __stdcall16far FUN_1028_bb8c(undefined4 param_1,undefined2 param_2,undefined2 param_3)

{
  undefined2 unaff_CS;
  
  if (*(int *)((int)param_1 + 10) == 0 && *(int *)((int)param_1 + 8) == 0) {
    FUN_1038_5158(param_2,param_3,*(undefined2 *)((int)*(undefined4 *)((int)param_1 + 0x10) + 0x14))
    ;
  }
  else if (*(int *)((int)param_1 + 0xe) == 0 && *(int *)((int)param_1 + 0xc) == 0) {
    MODIFYMENU(unaff_CS,param_2,param_3,*(undefined2 *)((int)param_1 + 4),0x400,
               *(undefined2 *)((int)param_1 + 6));
  }
  return;
}


