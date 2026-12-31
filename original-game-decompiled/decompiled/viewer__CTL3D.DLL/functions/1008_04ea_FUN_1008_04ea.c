
/* ==== FUN_1008_04ea @ 1008:04ea ==== 
 * signature: undefined __cdecl16near FUN_1008_04ea(undefined2 param_1, int * param_2, int param_3, int param_4, uint param_5)
 * body: 1008:04ea-1008:06a6
 */

void __cdecl16near
FUN_1008_04ea(undefined2 param_1,int *param_2,int param_3,int param_4,uint param_5)

{
  undefined2 unaff_CS;
  undefined2 unaff_SS;
  undefined4 uVar1;
  int local_c;
  int local_a;
  int local_8;
  int local_6;
  
  uVar1 = SETBKCOLOR(unaff_CS,*(undefined2 *)(param_3 * 4 + 0x18a),
                     *(undefined2 *)(param_3 * 4 + 0x18c));
  local_c = *param_2;
  local_a = ((int *)param_2)[1];
  local_8 = ((int *)param_2)[2];
  local_6 = local_a + 1;
  if ((param_5 & 2) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_c,unaff_SS,2,0,0);
  }
  local_6 = ((int *)param_2)[3];
  local_8 = local_c + 1;
  if ((param_5 & 1) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_c,unaff_SS,2,0,0);
  }
  if (param_3 != param_4) {
    SETBKCOLOR(0x1030,*(undefined2 *)(param_4 * 4 + 0x18a),*(undefined2 *)(param_4 * 4 + 0x18c));
  }
  local_8 = ((int *)param_2)[2];
  local_c = local_8 + -1;
  if ((param_5 & 4) != 0) {
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_c,unaff_SS,2,0,0);
  }
  if ((param_5 & 8) != 0) {
    local_c = *param_2;
    local_a = local_6 + -1;
    if ((param_5 & 0x1000) != 0) {
      local_8 = local_8 + -2;
    }
    EXTTEXTOUT(0x1030,0,0,0,0,0,&local_c,unaff_SS,2,0,0);
  }
  SETBKCOLOR(0x1030,uVar1);
  return;
}


