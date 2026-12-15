/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc92650
 * RVA: 0x92650
 * Ghidra symbol: FUN_1e5dcc92650
 * Signature: undefined FUN_1e5dcc92650(void)
 */

void FUN_1e5dcc92650(undefined8 param_1,undefined8 *param_2,undefined8 ****param_3)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  int *piVar4;
  longlong *plVar5;
  undefined8 ****ppppuVar6;
  char *pcVar7;
  longlong lVar8;
  undefined8 ***local_res18 [2];
  undefined1 local_78 [16];
  undefined8 ***local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  longlong local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  pcVar7 = (char *)*param_2;
  if (pcVar7 != (char *)param_2[1]) {
    cVar1 = *pcVar7;
    local_res18[0] = param_3;
    while (cVar1 != '\0') {
      lVar3 = FUN_1e5dd0bdd7c(pcVar7,0x3d);
      if (lVar3 != 0) {
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        FUN_1e5dcc0ca90(&local_48,pcVar7,lVar3 - (longlong)pcVar7);
        local_68 = (undefined8 ****)0x0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (*(char *)(lVar3 + 1 + lVar8) != '\0');
        FUN_1e5dcc0ca90(&local_68);
        piVar4 = (int *)FUN_1e5dd0c5c70();
        ppppuVar6 = &local_68;
        if (0xf < uStack_50) {
          ppppuVar6 = (undefined8 ****)local_68;
        }
        *piVar4 = 0;
        uVar2 = FUN_1e5dd0c6a98(ppppuVar6,local_res18,10);
        if (ppppuVar6 == (undefined8 ****)local_res18[0]) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d61c("invalid stoi argument");
        }
        if (*piVar4 == 0x22) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dd09d664("stoi argument out of range");
        }
        plVar5 = (longlong *)FUN_1e5dcc0ff00(&DAT_1e5dd76ca70,local_78);
        *(undefined4 *)(*plVar5 + 0x30) = uVar2;
        if (0xf < uStack_50) {
          if ((0xfff < uStack_50 + 1) &&
             (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_58 = 0;
        uStack_50 = 0xf;
        local_68 = (undefined8 ***)((ulonglong)local_68 & 0xffffffffffffff00);
        if (0xf < uStack_30) {
          if ((0xfff < uStack_30 + 1) && (0x1f < (local_48 - *(longlong *)(local_48 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      lVar3 = -1;
      do {
        lVar8 = lVar3;
        lVar3 = lVar8 + 1;
      } while (pcVar7[lVar3] != '\0');
      pcVar7 = pcVar7 + lVar8 + 2;
      cVar1 = *pcVar7;
    }
  }
  return;
}

