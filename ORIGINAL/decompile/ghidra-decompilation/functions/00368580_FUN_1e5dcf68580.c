/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf68580
 * RVA: 0x368580
 * Ghidra symbol: FUN_1e5dcf68580
 * Signature: undefined FUN_1e5dcf68580(void)
 */

char * FUN_1e5dcf68580(longlong param_1,char *param_2,char *param_3)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  char *local_48;
  undefined4 uStack_40;
  undefined **local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined1 local_20 [24];
  
  pcVar3 = (char *)(param_1 + 1);
  if (pcVar3 == param_2) {
    local_38 = &PTR_FUN_1e5dd190d98;
    local_30 = 0;
    uStack_28 = 0;
    local_48 = "invalid format string";
    uStack_40 = CONCAT31(uStack_40._1_3_,1);
    FUN_1e5dd0bd930(&local_48,&local_30);
    local_38 = &PTR_FUN_1e5dd191608;
    FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
  }
  cVar1 = *pcVar3;
  if (cVar1 == '}') {
    uVar2 = FUN_1e5dcf73490(param_3);
    FUN_1e5dcf73a50(param_3,uVar2,pcVar3);
  }
  else {
    if (cVar1 == '{') {
      FUN_1e5dcf63e60(*(undefined8 *)(param_3 + 0x18),pcVar3,param_1 + 2);
      goto LAB_1e5dcf6865f;
    }
    uStack_40 = 0;
    local_48 = param_3;
    if (cVar1 == ':') {
      uStack_40 = FUN_1e5dcf73490(param_3);
    }
    else {
      pcVar3 = (char *)FUN_1e5dcf64400(pcVar3,param_2,&local_48);
      if (pcVar3 == param_2) goto LAB_1e5dcf686d8;
    }
    if (*pcVar3 == '}') {
      FUN_1e5dcf73a50(param_3,uStack_40,pcVar3);
    }
    else {
      if (*pcVar3 != ':') {
LAB_1e5dcf686d8:
        local_38 = &PTR_FUN_1e5dd190d98;
        local_30 = 0;
        uStack_28 = 0;
        local_48 = "missing \'}\' in format string";
        uStack_40 = CONCAT31(uStack_40._1_3_,1);
        FUN_1e5dd0bd930(&local_48,&local_30);
        local_38 = &PTR_FUN_1e5dd191608;
        FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
      }
      pcVar3 = (char *)FUN_1e5dcf73520(param_3,uStack_40,pcVar3 + 1,param_2);
      if ((pcVar3 == param_2) || (*pcVar3 != '}')) {
        local_38 = &PTR_FUN_1e5dd190d98;
        local_30 = 0;
        uStack_28 = 0;
        local_48 = "unknown format specifier";
        uStack_40 = CONCAT31(uStack_40._1_3_,1);
        FUN_1e5dd0bd930(&local_48,&local_30);
        local_38 = &PTR_FUN_1e5dd191608;
        FUN_1e5dcf6edc0(local_20,&local_38);
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0be040(local_20,&DAT_1e5dd2f1188);
      }
    }
  }
LAB_1e5dcf6865f:
  return pcVar3 + 1;
}

