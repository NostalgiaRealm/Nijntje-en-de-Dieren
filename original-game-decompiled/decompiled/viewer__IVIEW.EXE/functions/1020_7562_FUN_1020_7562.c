
/* ==== FUN_1020_7562 @ 1020:7562 ==== 
 * signature: undefined __stdcall16far FUN_1020_7562(undefined4 * param_1)
 * body: 1020:7562-1020:75fb
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __stdcall16far FUN_1020_7562(undefined4 *param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  char *unaff_CS;
  
  DAT_1058_4228 = 0;
  DAT_1058_4224 = 0;
  DAT_1058_4226 = 0;
  uVar2 = (undefined2)((ulong)param_1 >> 0x10);
  puVar1 = (undefined2 *)((int)*(undefined4 *)((undefined4 *)param_1)[10] + 0xb4);
  (*(code *)*puVar1)();
  if (DAT_1058_7478 != 0 || DAT_1058_7476 != 0) {
    if (DAT_1058_4228 == 0) {
      if (DAT_1058_4224 == 0) {
        if (DAT_1058_4226 == 0) goto LAB_1020_75ed;
      }
      else {
        SENDMESSAGE(unaff_CS,0,0,0x800a,0x111);
        unaff_CS = (char *)s_Show_Status_Bar_1058_1326 + 2;
      }
      INVALIDATERECT(unaff_CS,1,0,0,*(undefined2 *)((int)_DAT_1058_7476 + 0x14));
    }
    else {
      SENDMESSAGE(unaff_CS,0,0,0x8006,0x111);
    }
  }
LAB_1020_75ed:
  FUN_1028_b13e((undefined4 *)param_1,uVar2);
  return;
}


