/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf62340
 * RVA: 0x362340
 * Ghidra symbol: FUN_1e5dcf62340
 * Signature: undefined FUN_1e5dcf62340(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dcf62340(undefined8 param_1)

{
  int iVar1;
  byte ****ppppbVar2;
  byte ****ppppbVar3;
  undefined8 uVar4;
  longlong lVar5;
  byte ****ppppbVar6;
  undefined1 auStack_68 [32];
  byte ***local_48 [2];
  longlong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_68;
  FUN_1e5dcc0f400(local_48,param_1);
  ppppbVar2 = local_48;
  if (0xf < local_30) {
    ppppbVar2 = (byte ****)local_48[0];
  }
  ppppbVar6 = (byte ****)((longlong)ppppbVar2 + local_38);
  ppppbVar3 = local_48;
  if (0xf < local_30) {
    ppppbVar3 = (byte ****)local_48[0];
  }
  if (ppppbVar3 != ppppbVar6) {
    lVar5 = (longlong)ppppbVar2 - (longlong)ppppbVar3;
    do {
      iVar1 = tolower((uint)*(byte *)ppppbVar3);
      *(byte *)((longlong)ppppbVar3 + lVar5) = (byte)iVar1;
      ppppbVar3 = (byte ****)((longlong)ppppbVar3 + 1);
    } while (ppppbVar3 != ppppbVar6);
  }
  ppppbVar2 = local_48;
  if (0xf < local_30) {
    ppppbVar2 = (byte ****)local_48[0];
  }
  if ((local_38 == 4) && (iVar1 = memcmp(ppppbVar2,&DAT_1e5dd243c40,4), iVar1 == 0)) {
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
  }
  if (0xf < local_30) {
    ppppbVar2 = (byte ****)local_48[0];
    if ((0xfff < local_30 + 1) &&
       (ppppbVar2 = (byte ****)local_48[0][-1],
       (byte *)0x1f < (byte *)((longlong)local_48[0] + (-8 - (longlong)ppppbVar2)))) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4();
    }
    thunk_FUN_1e5dcd2e250(ppppbVar2);
  }
  return uVar4;
}

