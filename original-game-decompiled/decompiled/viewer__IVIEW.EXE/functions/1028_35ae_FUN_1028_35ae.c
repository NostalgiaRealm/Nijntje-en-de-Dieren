
/* ==== FUN_1028_35ae @ 1028:35ae ==== 
 * signature: bool __cdecl16far FUN_1028_35ae(int param_1, undefined2 param_2, byte * param_3)
 * body: 1028:35ae-1028:35e6
 */

bool __cdecl16far FUN_1028_35ae(int param_1,undefined2 param_2,byte *param_3)

{
  bool bVar1;
  
  bVar1 = (*(byte *)((char)*param_3 + 0x6975) & 4) != 0;
  if (bVar1) {
    FUN_1028_348c((float *)CONCAT22(param_2,(float *)(param_1 + 0x22)),(byte *)param_3,
                  (int)((ulong)param_3 >> 0x10));
  }
  return bVar1;
}


