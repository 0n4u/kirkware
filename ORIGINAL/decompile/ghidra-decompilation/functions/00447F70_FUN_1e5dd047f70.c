/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd047f70
 * RVA: 0x447F70
 * Ghidra symbol: FUN_1e5dd047f70
 * Signature: undefined FUN_1e5dd047f70(void)
 */

undefined8 FUN_1e5dd047f70(longlong param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  undefined8 uVar1;
  
  if ((param_4 < 0x84) && (uVar1 = FUN_1e5dd048150(), (int)uVar1 == 0)) {
    return uVar1;
  }
  if ((*(ulonglong *)(param_1 + 0x450) == 0) ||
     ((ulonglong)param_4 <= *(ulonglong *)(param_1 + 0x450))) {
    uVar1 = 1;
  }
  else {
    uVar1 = FUN_1e5dd048150(param_1,param_2,param_3,(ulonglong)param_4,"exceeds application limits")
    ;
  }
  return uVar1;
}

