
/* ==== FUN_1040_48bc @ 1040:48bc ==== 
 * signature: undefined __stdcall16far FUN_1040_48bc(void)
 * body: 1040:48bc-1040:48f2
 */

void __stdcall16far FUN_1040_48bc(undefined4 param_1)

{
  if ((int)param_1 != 0 || param_1._2_2_ != 0) {
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + -1;
    if (*(int *)((int)param_1 + 4) == 0) {
      if (*(int *)((int)param_1 + 6) != 0) {
        DELETEMETAFILE();
      }
      FUN_1068_38a8((int)param_1,param_1._2_2_);
    }
  }
  return;
}


