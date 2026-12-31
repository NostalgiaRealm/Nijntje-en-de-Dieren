
/* ==== FUN_1000_51a2 @ 1000:51a2 ==== 
 * signature: undefined __stdcall16far FUN_1000_51a2(undefined4 * param_1, int param_2)
 * body: 1000:51a2-1000:51fc
 */

void __stdcall16far FUN_1000_51a2(undefined4 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined4 uVar2;
  char *unaff_CS;
  long lVar3;
  undefined4 *puVar4;
  undefined4 local_6;
  
  while( true ) {
    uVar2 = *param_1;
    puVar1 = (undefined2 *)((int)uVar2 + 0x30);
    lVar3 = (*(code *)*puVar1)(unaff_CS,param_1);
    if (lVar3 == 0) break;
    puVar1 = (undefined2 *)((int)uVar2 + 0x34);
    local_6 = lVar3;
    puVar4 = (undefined4 *)(*(code *)*puVar1)(unaff_CS,param_1,&local_6);
    if (param_2 != 0) {
      unaff_CS = (char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17;
      FUN_1038_5426((int)(undefined4 *)puVar4,(int)((ulong)puVar4 >> 0x10));
    }
    puVar1 = (undefined2 *)((int)*puVar4 + 0x54);
    (*(code *)*puVar1)(unaff_CS,puVar4);
  }
  return;
}


