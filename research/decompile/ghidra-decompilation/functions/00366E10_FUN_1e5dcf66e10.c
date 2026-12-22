/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf66e10
 * RVA: 0x366E10
 * Ghidra symbol: FUN_1e5dcf66e10
 * Signature: undefined FUN_1e5dcf66e10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf66e60) */

undefined8 * FUN_1e5dcf66e10(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint param_4)

{
  longlong lVar1;
  char *pcVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined1 auStack_a8 [32];
  char local_88 [80];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_a8;
  lVar1 = param_2[1];
  uVar3 = (ulonglong)param_4 + lVar1;
  if ((ulonglong)param_2[2] < uVar3) {
    (*(code *)param_2[3])(param_2,uVar3);
  }
  if (uVar3 <= (ulonglong)param_2[2]) {
    param_2[1] = uVar3;
    lVar1 = *param_2 + lVar1;
    if (lVar1 != 0) {
      pcVar2 = (char *)((int)param_4 + lVar1);
      do {
        bVar4 = (byte)param_3;
        pcVar2 = pcVar2 + -1;
        param_3 = param_3 >> 1;
        *pcVar2 = (bVar4 & 1) + 0x30;
      } while (param_3 != 0);
      goto LAB_1e5dcf66ee0;
    }
  }
  pcVar2 = local_88 + (int)param_4;
  local_88[0x40] = 0;
  local_88[0] = '\0';
  local_88[1] = '\0';
  local_88[2] = '\0';
  local_88[3] = '\0';
  local_88[4] = '\0';
  local_88[5] = '\0';
  local_88[6] = '\0';
  local_88[7] = '\0';
  local_88[8] = '\0';
  local_88[9] = '\0';
  local_88[10] = '\0';
  local_88[0xb] = '\0';
  local_88[0xc] = '\0';
  local_88[0xd] = '\0';
  local_88[0xe] = '\0';
  local_88[0xf] = '\0';
  local_88[0x10] = '\0';
  local_88[0x11] = '\0';
  local_88[0x12] = '\0';
  local_88[0x13] = '\0';
  local_88[0x14] = '\0';
  local_88[0x15] = '\0';
  local_88[0x16] = '\0';
  local_88[0x17] = '\0';
  local_88[0x18] = '\0';
  local_88[0x19] = '\0';
  local_88[0x1a] = '\0';
  local_88[0x1b] = '\0';
  local_88[0x1c] = '\0';
  local_88[0x1d] = '\0';
  local_88[0x1e] = '\0';
  local_88[0x1f] = '\0';
  local_88[0x20] = '\0';
  local_88[0x21] = '\0';
  local_88[0x22] = '\0';
  local_88[0x23] = '\0';
  local_88[0x24] = '\0';
  local_88[0x25] = '\0';
  local_88[0x26] = '\0';
  local_88[0x27] = '\0';
  local_88[0x28] = '\0';
  local_88[0x29] = '\0';
  local_88[0x2a] = '\0';
  local_88[0x2b] = '\0';
  local_88[0x2c] = '\0';
  local_88[0x2d] = '\0';
  local_88[0x2e] = '\0';
  local_88[0x2f] = '\0';
  local_88[0x30] = '\0';
  local_88[0x31] = '\0';
  local_88[0x32] = '\0';
  local_88[0x33] = '\0';
  local_88[0x34] = '\0';
  local_88[0x35] = '\0';
  local_88[0x36] = '\0';
  local_88[0x37] = '\0';
  local_88[0x38] = '\0';
  local_88[0x39] = '\0';
  local_88[0x3a] = '\0';
  local_88[0x3b] = '\0';
  local_88[0x3c] = '\0';
  local_88[0x3d] = '\0';
  local_88[0x3e] = '\0';
  local_88[0x3f] = '\0';
  do {
    bVar4 = (byte)param_3;
    pcVar2 = pcVar2 + -1;
    param_3 = param_3 >> 1;
    *pcVar2 = (bVar4 & 1) + 0x30;
  } while (param_3 != 0);
  FUN_1e5dcf63e60(param_2,local_88);
LAB_1e5dcf66ee0:
  *param_1 = param_2;
  return param_1;
}

