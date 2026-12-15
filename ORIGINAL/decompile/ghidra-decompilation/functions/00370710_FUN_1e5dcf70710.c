/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf70710
 * RVA: 0x370710
 * Ghidra symbol: FUN_1e5dcf70710
 * Signature: undefined FUN_1e5dcf70710(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf7075e) */

undefined8 * FUN_1e5dcf70710(uint *param_1,undefined8 *param_2,longlong *param_3)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined1 auStack_68 [32];
  char local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar1 = param_1[1];
  lVar2 = param_3[1];
  uVar5 = *param_1;
  uVar4 = (ulonglong)uVar1 + lVar2;
  if ((ulonglong)param_3[2] < uVar4) {
    (*(code *)param_3[3])(param_3,uVar4);
  }
  if (uVar4 <= (ulonglong)param_3[2]) {
    param_3[1] = uVar4;
    lVar2 = *param_3 + lVar2;
    if (lVar2 != 0) {
      pcVar3 = (char *)((int)uVar1 + lVar2);
      do {
        pcVar3 = pcVar3 + -1;
        *pcVar3 = ((byte)uVar5 & 7) + 0x30;
        uVar1 = uVar5 >> 3;
        uVar5 = uVar5 >> 3;
      } while (uVar1 != 0);
      goto LAB_1e5dcf707e2;
    }
  }
  pcVar3 = local_48 + (int)uVar1;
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
  local_48[10] = 0;
  do {
    pcVar3 = pcVar3 + -1;
    *pcVar3 = ((byte)uVar5 & 7) + 0x30;
    uVar1 = uVar5 >> 3;
    uVar5 = uVar5 >> 3;
  } while (uVar1 != 0);
  FUN_1e5dcf63e60(param_3,local_48);
LAB_1e5dcf707e2:
  *param_2 = param_3;
  return param_2;
}

