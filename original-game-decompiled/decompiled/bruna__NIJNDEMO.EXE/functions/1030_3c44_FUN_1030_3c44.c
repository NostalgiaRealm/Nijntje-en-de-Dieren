
/* ==== FUN_1030_3c44 @ 1030:3c44 ==== 
 * signature: undefined __stdcall16near FUN_1030_3c44(void)
 * body: 1030:3c44-1030:3c8c
 */

void FUN_1030_3c44(int param_1,char param_2)

{
  undefined2 unaff_SS;
  
  *(undefined2 *)(param_1 + -0xc) = 0xffeb;
  *(undefined2 *)(param_1 + -10) = 0xffff;
  if (param_2 == '\x01') {
    *(undefined2 *)(param_1 + -0xc) = 0xffef;
    *(undefined2 *)(param_1 + -10) = 0xffff;
  }
  *(undefined2 *)(param_1 + -0x10) = 0xffef;
  *(undefined2 *)(param_1 + -0xe) = 0xffff;
  if (param_2 == '\x01') {
    *(undefined2 *)(param_1 + -0x10) = 0xffeb;
    *(undefined2 *)(param_1 + -0xe) = 0xffff;
  }
  return;
}


