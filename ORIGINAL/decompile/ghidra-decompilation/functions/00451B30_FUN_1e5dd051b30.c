/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd051b30
 * RVA: 0x451B30
 * Ghidra symbol: FUN_1e5dd051b30
 * Signature: undefined FUN_1e5dd051b30(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd051b30(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_58 [32];
  uint local_38;
  byte local_28;
  byte local_27;
  byte local_26;
  byte local_25;
  byte local_24;
  byte local_23;
  byte local_22;
  byte local_21;
  byte local_20;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_58;
  if ((*(uint *)(param_1 + 0x164) & 1) != 0) {
    if ((*(uint *)(param_1 + 0x164) & 4) == 0) {
      if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x100) == 0)) {
        if (param_3 == 9) {
          FUN_1e5dd04db90(param_1,&local_28,9);
          FUN_1e5dd0460f0(param_1,&local_28,9);
          iVar1 = FUN_1e5dd04f980(param_1,0);
          if (iVar1 == 0) {
            if ((char)local_28 < '\0') {
              iVar1 = -(-((uint)local_28 * 0x1000000 + (uint)local_26 * 0x100 +
                          (uint)local_27 * 0x10000 + (uint)local_25) & 0x7fffffff);
            }
            else {
              iVar1 = (uint)local_28 * 0x1000000 + (uint)local_26 * 0x100 + (uint)local_27 * 0x10000
                      + (uint)local_25;
            }
            iVar2 = (uint)local_22 * 0x100 + (uint)local_23 * 0x10000 + (uint)local_24 * 0x1000000 +
                    (uint)local_21;
            if ((char)local_24 < '\0') {
              iVar2 = -(-iVar2 & 0x7fffffffU);
            }
            local_38 = (uint)local_20;
            FUN_1e5dd04e5a0(param_1,param_2,iVar1,iVar2);
          }
        }
        else {
          FUN_1e5dd04f980(param_1,param_3);
          FUN_1e5dd044ac0(param_1,"invalid");
        }
      }
      else {
        FUN_1e5dd04f980(param_1,param_3);
        FUN_1e5dd044ac0(param_1,"duplicate");
      }
    }
    else {
      FUN_1e5dd04f980(param_1,param_3);
      FUN_1e5dd044ac0(param_1,"out of place");
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044ae0(param_1,"missing IHDR");
}

