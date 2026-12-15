/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf66f10
 * RVA: 0x366F10
 * Ghidra symbol: FUN_1e5dcf66f10
 * Signature: undefined FUN_1e5dcf66f10(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf66f5d) */

undefined8 * FUN_1e5dcf66f10(undefined8 *param_1,longlong *param_2,ulonglong param_3,uint param_4)

{
  longlong lVar1;
  char *pcVar2;
  ulonglong uVar3;
  byte bVar4;
  undefined1 auStack_68 [32];
  char local_48 [24];
  ulonglong local_30;
  
  local_30 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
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
        param_3 = param_3 >> 3;
        *pcVar2 = (bVar4 & 7) + 0x30;
      } while (param_3 != 0);
      goto LAB_1e5dcf66fe4;
    }
  }
  pcVar2 = local_48 + (int)param_4;
  local_48[0x10] = '\0';
  local_48[0x11] = '\0';
  local_48[0x12] = '\0';
  local_48[0x13] = '\0';
  local_48[0x14] = '\0';
  local_48[0x15] = '\0';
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
  do {
    bVar4 = (byte)param_3;
    pcVar2 = pcVar2 + -1;
    param_3 = param_3 >> 3;
    *pcVar2 = (bVar4 & 7) + 0x30;
  } while (param_3 != 0);
  FUN_1e5dcf63e60(param_2,local_48);
LAB_1e5dcf66fe4:
  *param_1 = param_2;
  return param_1;
}

