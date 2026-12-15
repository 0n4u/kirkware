/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd003010
 * RVA: 0x403010
 * Ghidra symbol: FUN_1e5dd003010
 * Signature: undefined FUN_1e5dd003010(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd003010(undefined8 param_1,undefined8 param_2,code *param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined1 auStack_98 [32];
  undefined4 local_78;
  longlong local_68 [5];
  ulonglong local_40;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  uVar1 = (*param_3)(param_1,local_68);
  if (uVar1 != 0) {
    uVar2 = 1;
    iVar3 = 0;
    plVar5 = local_68;
    do {
      if ((uVar1 & (uVar2 | 1 << (iVar3 + 0x10U & 0x1f))) == 0) {
        return;
      }
      if (*plVar5 == -1) {
        return;
      }
      if ((uVar1 & uVar2) == 0) {
        uVar4 = 2;
      }
      else {
        uVar4 = 3;
        if ((uVar1 & (uVar2 << 0x10 | uVar2 >> 0x10)) == 0) {
          uVar4 = 1;
        }
      }
      local_78 = 0;
      FUN_1e5dd003100(param_1,param_2,*plVar5,uVar4);
      iVar3 = iVar3 + 1;
      uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
      plVar5 = plVar5 + 1;
    } while (iVar3 < 5);
  }
  return;
}

