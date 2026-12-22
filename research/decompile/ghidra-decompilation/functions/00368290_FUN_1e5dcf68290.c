/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf68290
 * RVA: 0x368290
 * Ghidra symbol: FUN_1e5dcf68290
 * Signature: undefined FUN_1e5dcf68290(void)
 */

void FUN_1e5dcf68290(undefined8 *param_1,longlong param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  longlong local_res18 [2];
  char *local_a8;
  undefined1 local_a0;
  char *local_98;
  undefined1 local_90;
  undefined **local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [32];
  
  pcVar3 = (char *)*param_1;
  pcVar2 = pcVar3 + param_1[1];
  pcVar5 = pcVar3;
  local_res18[0] = param_2;
  if ((longlong)param_1[1] < 0x20) {
    while (pcVar1 = pcVar5, pcVar1 != pcVar2) {
      pcVar5 = pcVar1 + 1;
      if (*pcVar1 == '{') {
        FUN_1e5dcf63e60(*(undefined8 *)(param_2 + 0x18),pcVar3,pcVar1);
        pcVar3 = (char *)FUN_1e5dcf68580(pcVar1,pcVar2,param_2);
        pcVar5 = pcVar3;
      }
      else if (*pcVar1 == '}') {
        if ((pcVar5 == pcVar2) || (*pcVar5 != '}')) {
          local_88 = &PTR_FUN_1e5dd190d98;
          local_80 = 0;
          uStack_78 = 0;
          local_a8 = "unmatched \'}\' in format string";
          local_a0 = 1;
          FUN_1e5dd0bd930(&local_a8,&local_80);
          local_88 = &PTR_FUN_1e5dd191608;
          FUN_1e5dcf6edc0(local_58,&local_88);
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1188);
        }
        FUN_1e5dcf63e60(*(undefined8 *)(param_2 + 0x18),pcVar3,pcVar5);
        pcVar3 = pcVar1 + 2;
        pcVar5 = pcVar3;
      }
    }
    FUN_1e5dcf63e60(*(undefined8 *)(param_2 + 0x18),pcVar3,pcVar2);
  }
  else {
    while (pcVar3 != pcVar2) {
      pcVar5 = pcVar3;
      if ((*pcVar3 != '{') &&
         (pcVar5 = (char *)FUN_1e5dd16bb50(pcVar3 + 1,0x7b,(longlong)pcVar2 - (longlong)(pcVar3 + 1)
                                          ), pcVar5 == (char *)0x0)) {
        FUN_1e5dcf70ec0(local_res18,pcVar3,pcVar2);
        return;
      }
      if (pcVar3 != pcVar5) {
        lVar4 = FUN_1e5dd16bb50(pcVar3,0x7d,(longlong)pcVar5 - (longlong)pcVar3);
        while (lVar4 != 0) {
          pcVar1 = (char *)(lVar4 + 1);
          if ((pcVar1 == pcVar5) || (*pcVar1 != '}')) {
            local_70 = &PTR_FUN_1e5dd190d98;
            local_68 = 0;
            uStack_60 = 0;
            local_98 = "unmatched \'}\' in format string";
            local_90 = 1;
            FUN_1e5dd0bd930(&local_98,&local_68);
            local_70 = &PTR_FUN_1e5dd191608;
            FUN_1e5dcf6edc0(local_58,&local_70);
                    /* WARNING: Subroutine does not return */
            FUN_1e5dd0be040(local_58,&DAT_1e5dd2f1188);
          }
          FUN_1e5dcf63e60(*(undefined8 *)(param_2 + 0x18),pcVar3,pcVar1);
          pcVar3 = (char *)(lVar4 + 2);
          lVar4 = FUN_1e5dd16bb50(pcVar3,0x7d,(longlong)pcVar5 - (longlong)pcVar3);
        }
        FUN_1e5dcf63e60(*(undefined8 *)(param_2 + 0x18),pcVar3,pcVar5);
      }
      pcVar3 = (char *)FUN_1e5dcf68580(pcVar5,pcVar2,param_2);
    }
  }
  return;
}

