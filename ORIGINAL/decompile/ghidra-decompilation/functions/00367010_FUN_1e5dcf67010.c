/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf67010
 * RVA: 0x367010
 * Ghidra symbol: FUN_1e5dcf67010
 * Signature: undefined FUN_1e5dcf67010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf6705c) */

undefined8 *
FUN_1e5dcf67010(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint param_4,char param_5)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  char *pcVar5;
  undefined1 auStack_68 [32];
  char local_48 [24];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  lVar2 = param_2[1];
  uVar4 = (ulonglong)param_4 + lVar2;
  if ((ulonglong)param_2[2] < uVar4) {
    (*(code *)param_2[3])(param_2,uVar4);
  }
  if (uVar4 <= (ulonglong)param_2[2]) {
    param_2[1] = uVar4;
    lVar2 = *param_2 + lVar2;
    if (lVar2 != 0) {
      pcVar5 = "0123456789abcdef";
      if (param_5 != '\0') {
        pcVar5 = "0123456789ABCDEF";
      }
      pcVar3 = (char *)(lVar2 + (int)param_4);
      do {
        pcVar3 = pcVar3 + -1;
        uVar1 = (uint)param_3;
        param_3 = param_3 >> 4;
        *pcVar3 = pcVar5[uVar1 & 0xf];
      } while (param_3 != 0);
      goto LAB_1e5dcf6710a;
    }
  }
  local_48[0x10] = 0;
  pcVar5 = "0123456789abcdef";
  if (param_5 != '\0') {
    pcVar5 = "0123456789ABCDEF";
  }
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = '\0';
  local_48[9] = '\0';
  local_48[10] = '\0';
  local_48[0xb] = '\0';
  local_48[0xc] = '\0';
  local_48[0xd] = '\0';
  local_48[0xe] = '\0';
  local_48[0xf] = '\0';
  pcVar3 = local_48 + (int)param_4;
  do {
    pcVar3 = pcVar3 + -1;
    uVar1 = (uint)param_3;
    param_3 = param_3 >> 4;
    *pcVar3 = pcVar5[uVar1 & 0xf];
  } while (param_3 != 0);
  FUN_1e5dcf63e60(param_2,local_48,local_48 + (int)param_4);
LAB_1e5dcf6710a:
  *param_1 = param_2;
  return param_1;
}

