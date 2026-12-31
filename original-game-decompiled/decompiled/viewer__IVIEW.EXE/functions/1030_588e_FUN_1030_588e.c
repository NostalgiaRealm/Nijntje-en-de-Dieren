
/* ==== FUN_1030_588e @ 1030:588e ==== 
 * signature: undefined __stdcall16far FUN_1030_588e(undefined4 param_1, undefined2 param_2, undefined2 * param_3)
 * body: 1030:588e-1030:58e3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1030_588e(undefined4 param_1,undefined2 param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  undefined1 local_20a [520];
  
  puVar2 = (undefined2 *)CONCAT22(local_20a,param_3);
  puVar1 = (undefined2 *)GLOBALLOCK();
  FUN_1038_50cc(0x208,(undefined2 *)puVar1,(int)((ulong)puVar1 >> 0x10),puVar2);
  GLOBALUNLOCK((char *)s_Image_Files____gif___bmp___jpg__1058_1021 + 0x17,param_3);
  POSTMESSAGE((char *)s_Show_Status_Bar_1058_1326 + 2,0x8000,param_3,
              *(undefined2 *)((int)param_1 + 0x14),0x3e4);
  puVar1 = (undefined2 *)((int)*_DAT_1058_6802 + 100);
  (*(code *)*puVar1)((char *)s_Show_Status_Bar_1058_1326 + 2,(undefined4 *)_DAT_1058_6802,
                     (int)((ulong)_DAT_1058_6802 >> 0x10),local_20a);
  return;
}


