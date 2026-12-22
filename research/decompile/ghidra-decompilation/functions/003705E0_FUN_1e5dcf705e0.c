/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf705e0
 * RVA: 0x3705E0
 * Ghidra symbol: FUN_1e5dcf705e0
 * Signature: undefined FUN_1e5dcf705e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x01e5dcf70639) */

undefined8 * FUN_1e5dcf705e0(uint *param_1,undefined8 *param_2,longlong *param_3)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  char *pcVar4;
  ulonglong uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  undefined1 auStack_68 [32];
  char local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  uVar2 = param_1[1];
  lVar3 = param_3[1];
  cVar1 = *(char *)((longlong)param_1 + 0x11);
  uVar6 = *param_1;
  uVar5 = (ulonglong)uVar2 + lVar3;
  if ((ulonglong)param_3[2] < uVar5) {
    (*(code *)param_3[3])(param_3,uVar5);
  }
  if (uVar5 <= (ulonglong)param_3[2]) {
    param_3[1] = uVar5;
    lVar3 = *param_3 + lVar3;
    if (lVar3 != 0) {
      pcVar7 = "0123456789abcdef";
      if (cVar1 < '\0') {
        pcVar7 = "0123456789ABCDEF";
      }
      pcVar4 = (char *)((int)uVar2 + lVar3);
      do {
        pcVar4 = pcVar4 + -1;
        *pcVar4 = pcVar7[uVar6 & 0xf];
        uVar2 = uVar6 >> 4;
        uVar6 = uVar6 >> 4;
      } while (uVar2 != 0);
      goto LAB_1e5dcf706d7;
    }
  }
  pcVar4 = local_48 + (int)uVar2;
  local_48[0] = '\0';
  local_48[1] = '\0';
  local_48[2] = '\0';
  local_48[3] = '\0';
  local_48[4] = '\0';
  local_48[5] = '\0';
  local_48[6] = '\0';
  local_48[7] = '\0';
  local_48[8] = 0;
  pcVar8 = "0123456789abcdef";
  pcVar7 = pcVar4;
  if (cVar1 < '\0') {
    pcVar8 = "0123456789ABCDEF";
  }
  do {
    pcVar7[-1] = pcVar8[uVar6 & 0xf];
    uVar2 = uVar6 >> 4;
    pcVar7 = pcVar7 + -1;
    uVar6 = uVar6 >> 4;
  } while (uVar2 != 0);
  FUN_1e5dcf63e60(param_3,local_48,pcVar4);
LAB_1e5dcf706d7:
  *param_2 = param_3;
  return param_2;
}

