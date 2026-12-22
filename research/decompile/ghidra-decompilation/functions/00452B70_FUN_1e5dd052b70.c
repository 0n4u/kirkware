/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd052b70
 * RVA: 0x452B70
 * Ghidra symbol: FUN_1e5dd052b70
 * Signature: undefined FUN_1e5dd052b70(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd052b70(longlong param_1,longlong param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_48 [32];
  short local_28;
  undefined1 local_26;
  undefined1 local_25;
  undefined1 local_24;
  undefined1 local_23;
  undefined1 local_22;
  byte local_20;
  byte local_1f;
  undefined1 local_1e;
  undefined1 local_1d;
  undefined1 local_1c;
  undefined1 local_1b;
  undefined1 local_1a;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar1 = *(uint *)(param_1 + 0x164);
  if ((uVar1 & 1) != 0) {
    if ((param_2 == 0) || ((*(uint *)(param_2 + 8) & 0x200) == 0)) {
      if ((uVar1 & 4) != 0) {
        *(uint *)(param_1 + 0x164) = uVar1 | 8;
      }
      if (param_3 == 7) {
        FUN_1e5dd04db90(param_1,&local_20,7);
        FUN_1e5dd0460f0(param_1,&local_20,7);
        iVar2 = FUN_1e5dd04f980(param_1,0);
        if (iVar2 == 0) {
          local_22 = local_1a;
          local_23 = local_1b;
          local_24 = local_1c;
          local_25 = local_1d;
          local_26 = local_1e;
          local_28 = (ushort)local_20 * 0x100 + (ushort)local_1f;
          FUN_1e5dd04ec50(param_1,param_2,&local_28);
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
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dd044ae0(param_1,"missing IHDR");
}

