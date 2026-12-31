
/* ==== FUN_1040_87ba @ 1040:87ba ==== 
 * signature: undefined __stdcall16far FUN_1040_87ba(undefined4 param_1, undefined2 param_2, int param_3, uint param_4, uint param_5)
 * body: 1040:87ba-1040:87d2;1040:87d4-1040:87e8;1040:87ea-1040:87f0;1040:87f2-1040:87f8;1040:87fa-1040:8820
 */

void __stdcall16far
FUN_1040_87ba(undefined4 param_1,undefined2 param_2,int param_3,uint param_4,uint param_5)

{
  int iVar1;
  uint local_4;
  
  if (param_3 == 0) {
    local_4 = 0;
  }
  else if (param_3 == 1) {
    local_4 = 1;
  }
  else {
    if (param_3 != 2) {
      return;
    }
    local_4 = 2;
  }
  iVar1 = FUN_1040_8822(param_1);
  if (iVar1 != -1) {
    FUN_1040_2156((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x1f,
                  *(uint *)((int)param_1 + 0x2a),param_4,param_5,local_4);
  }
  return;
}


