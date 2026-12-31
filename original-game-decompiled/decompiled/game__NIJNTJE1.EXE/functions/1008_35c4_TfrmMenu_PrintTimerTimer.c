
/* ==== TfrmMenu_PrintTimerTimer @ 1008:35c4 ==== 
 * signature: undefined __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)
 * body: 1008:35c4-1008:3604
 */

/* WARNING: Removing unreachable block (ram,0x100835ec) */

void __stdcall16far TfrmMenu_PrintTimerTimer(undefined4 param_1)

{
  long lVar1;
  
  FUN_1070_288e();
  lVar1 = GETTICKCOUNT(0x1070);
  if (CONCAT22(DAT_1078_1632 + DAT_1078_162e + (uint)CARRY2(DAT_1078_1630,DAT_1078_162c),
               DAT_1078_1630 + DAT_1078_162c) < lVar1) {
    FUN_1040_157c(*(undefined4 *)((int)param_1 + 0x198),'\0');
  }
  return;
}


