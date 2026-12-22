/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70ec0
 * RVA: 0x370EC0
 * Ghidra symbol: FUN_1e5dcf70ec0
 * Signature: undefined FUN_1e5dcf70ec0(void)
 */

void FUN_1e5dcf70ec0(longlong *param_1,char *param_2,char *param_3)

{
  longlong lVar1;
  char *pcVar2;
  char *local_48;
  undefined1 local_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  if (param_2 != param_3) {
    lVar1 = FUN_1e5dd16bb50(param_2,0x7d,(longlong)param_3 - (longlong)param_2);
    while (lVar1 != 0) {
      pcVar2 = (char *)(lVar1 + 1);
      if ((pcVar2 == param_3) || (*pcVar2 != '}')) {
        local_38 = &PTR_FUN_1e5dd190d98;
        local_30 = 0;
        uStack_28 = 0;
        local_48 = "unmatched \'}\' in format string";
        local_40 = 1;
        FUN_1e5dd0bd930(&local_48,&local_30);
        local_38 = &PTR_FUN_1e5dd191608;
        FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
      }
      FUN_1e5dcf63e60(*(undefined8 *)(*param_1 + 0x18),param_2,pcVar2);
      param_2 = (char *)(lVar1 + 2);
      lVar1 = FUN_1e5dd16bb50(param_2,0x7d,(longlong)param_3 - (longlong)param_2);
    }
    FUN_1e5dcf63e60(*(undefined8 *)(*param_1 + 0x18),param_2,param_3);
  }
  return;
}

