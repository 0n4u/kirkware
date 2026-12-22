/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf702e0
 * RVA: 0x3702E0
 * Ghidra symbol: FUN_1e5dcf702e0
 * Signature: undefined FUN_1e5dcf702e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf7032e) */

undefined8 * FUN_1e5dcf702e0(uint *param_1,undefined8 *param_2,longlong *param_3)

{
  uint uVar1;
  byte bVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  undefined1 auStack_78 [32];
  char local_58 [40];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  uVar1 = param_1[1];
  lVar3 = param_3[1];
  uVar6 = *param_1;
  uVar5 = (ulonglong)uVar1 + lVar3;
  if ((ulonglong)param_3[2] < uVar5) {
    (*(code *)param_3[3])(param_3,uVar5);
  }
  if (uVar5 <= (ulonglong)param_3[2]) {
    param_3[1] = uVar5;
    lVar3 = *param_3 + lVar3;
    if (lVar3 != 0) {
      pcVar4 = (char *)((int)uVar1 + lVar3);
      do {
        pcVar4 = pcVar4 + -1;
        bVar2 = (byte)uVar6;
        uVar6 = uVar6 >> 1;
        *pcVar4 = (bVar2 & 1) + 0x30;
      } while (uVar6 != 0);
      goto LAB_1e5dcf703af;
    }
  }
  local_58[0x20] = 0;
  pcVar4 = local_58 + (int)uVar1;
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  local_58[0x10] = '\0';
  local_58[0x11] = '\0';
  local_58[0x12] = '\0';
  local_58[0x13] = '\0';
  local_58[0x14] = '\0';
  local_58[0x15] = '\0';
  local_58[0x16] = '\0';
  local_58[0x17] = '\0';
  local_58[0x18] = '\0';
  local_58[0x19] = '\0';
  local_58[0x1a] = '\0';
  local_58[0x1b] = '\0';
  local_58[0x1c] = '\0';
  local_58[0x1d] = '\0';
  local_58[0x1e] = '\0';
  local_58[0x1f] = '\0';
  do {
    pcVar4 = pcVar4 + -1;
    bVar2 = (byte)uVar6;
    uVar6 = uVar6 >> 1;
    *pcVar4 = (bVar2 & 1) + 0x30;
  } while (uVar6 != 0);
  FUN_1e5dcf63e60(param_3,local_58);
LAB_1e5dcf703af:
  *param_2 = param_3;
  return param_2;
}

