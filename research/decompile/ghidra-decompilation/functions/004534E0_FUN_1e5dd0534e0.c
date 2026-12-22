/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0534e0
 * RVA: 0x4534E0
 * Ghidra symbol: FUN_1e5dd0534e0
 * Signature: undefined FUN_1e5dd0534e0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0534e0(longlong param_1,undefined4 param_2)

{
  int iVar1;
  undefined8 uVar2;
  bool bVar3;
  undefined1 auStack_78 [32];
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  iVar1 = *(int *)(param_1 + 0x170);
  if (iVar1 != 0) {
    local_55 = (undefined1)iVar1;
    local_58 = (undefined1)((uint)iVar1 >> 0x18);
    local_57 = (undefined1)((uint)iVar1 >> 0x10);
    local_56 = (undefined1)((uint)iVar1 >> 8);
    FUN_1e5dd0450f0(&local_58,0x40,4," using zstream");
    FUN_1e5dd044b80(param_1,&local_58);
    *(undefined4 *)(param_1 + 0x170) = 0;
  }
  bVar3 = (*(uint *)(param_1 + 0x3a8) & 0xc) != 0xc;
  uVar2 = 0xf;
  if (bVar3) {
    uVar2 = 0;
  }
  *(bool *)(param_1 + 0x290) = bVar3;
  *(undefined8 *)(param_1 + 0x178) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x188) = 0;
  *(undefined4 *)(param_1 + 400) = 0;
  if ((*(byte *)(param_1 + 0x168) & 2) == 0) {
    iVar1 = FUN_1e5dcf49d00((undefined8 *)(param_1 + 0x178),uVar2,"1.3.1",0x58);
    if (iVar1 == 0) {
      *(uint *)(param_1 + 0x168) = *(uint *)(param_1 + 0x168) | 2;
      goto LAB_1e5dd0535f5;
    }
  }
  else {
    iVar1 = inflateReset2();
    if (iVar1 == 0) {
LAB_1e5dd0535f5:
      *(undefined4 *)(param_1 + 0x170) = param_2;
      return 0;
    }
  }
  FUN_1e5dd048c50(param_1,iVar1);
  return iVar1;
}

