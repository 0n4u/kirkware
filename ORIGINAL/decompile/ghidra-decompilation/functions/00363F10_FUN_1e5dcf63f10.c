/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf63f10
 * RVA: 0x363F10
 * Ghidra symbol: FUN_1e5dcf63f10
 * Signature: undefined FUN_1e5dcf63f10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 * FUN_1e5dcf63f10(char *param_1,undefined8 *param_2,longlong *param_3,longlong *param_4)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  char *pcVar6;
  uint uVar7;
  int iVar9;
  ulonglong uVar10;
  char *pcVar11;
  longlong lVar12;
  undefined1 auStack_878 [32];
  undefined8 *local_858;
  undefined4 *local_848;
  longlong local_840;
  ulonglong local_838;
  code *local_830;
  undefined4 local_828 [504];
  ulonglong local_48;
  ulonglong uVar8;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_878;
  iVar3 = (int)param_4[1];
  local_830 = FUN_1e5dcf73100;
  local_848 = local_828;
  local_838 = 500;
  uVar10 = 0;
  local_828[0] = 0;
  local_840 = 1;
  uVar8 = uVar10;
  pcVar11 = param_1;
  local_858 = param_2;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    pcVar11 = *(char **)param_1;
  }
  do {
    if (*(longlong *)(param_1 + 0x30) == 0) {
LAB_1e5dcf640eb:
      uVar7 = 0x7fffffff;
    }
    else {
      pcVar6 = param_1;
      if (0xf < *(ulonglong *)(param_1 + 0x18)) {
        pcVar6 = *(char **)param_1;
      }
      if (pcVar11 == pcVar6 + *(longlong *)(param_1 + 0x10)) {
        pcVar6 = param_1;
        if (0xf < *(ulonglong *)(param_1 + 0x18)) {
          pcVar6 = *(char **)param_1;
        }
        cVar1 = pcVar6[*(longlong *)(param_1 + 0x10) + -1];
      }
      else {
        cVar1 = *pcVar11;
        if (0x7d < (byte)(cVar1 - 1U)) goto LAB_1e5dcf640eb;
        pcVar11 = pcVar11 + 1;
      }
      uVar7 = (int)uVar8 + (int)cVar1;
      uVar8 = (ulonglong)uVar7;
      if (uVar7 == 0) {
LAB_1e5dcf63fea:
        if (0 < iVar3) {
          lVar4 = *param_4;
          lVar12 = (longlong)((int)local_840 + -1) * 4;
          iVar9 = iVar3;
          do {
            if (iVar9 == *(int *)((longlong)local_848 + lVar12)) {
              pcVar11 = param_1 + 0x20;
              if (0xf < *(ulonglong *)(param_1 + 0x38)) {
                pcVar11 = *(char **)pcVar11;
              }
              FUN_1e5dcf63e60(param_3,pcVar11,pcVar11 + *(longlong *)(param_1 + 0x30));
              lVar12 = lVar12 + -4;
            }
            uVar2 = *(undefined1 *)(uVar10 + lVar4);
            if ((ulonglong)param_3[2] < param_3[1] + 1U) {
              (*(code *)param_3[3])(param_3);
            }
            *(undefined1 *)(param_3[1] + *param_3) = uVar2;
            param_3[1] = param_3[1] + 1;
            uVar7 = (int)uVar10 + 1;
            uVar10 = (ulonglong)uVar7;
            iVar9 = iVar9 + -1;
          } while ((int)uVar7 < iVar3);
        }
        puVar5 = local_858;
        *local_858 = param_3;
        if (local_848 != local_828) {
          if (0xfff < local_838 * 4) {
            if (0x1f < (ulonglong)((longlong)local_848 + (-8 - *(longlong *)(local_848 + -2)))) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dd0c1ff4(*(longlong *)(local_848 + -2),local_838 * 4 + 0x27);
            }
          }
          thunk_FUN_1e5dcd2e250();
        }
        return puVar5;
      }
    }
    if (iVar3 <= (int)uVar7) goto LAB_1e5dcf63fea;
    if (local_838 < local_840 + 1U) {
      (*local_830)(&local_848);
    }
    local_848[local_840] = uVar7;
    local_840 = local_840 + 1;
  } while( true );
}

