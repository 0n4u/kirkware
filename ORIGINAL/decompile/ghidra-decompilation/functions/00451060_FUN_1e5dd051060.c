/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd051060
 * RVA: 0x451060
 * Ghidra symbol: FUN_1e5dd051060
 * Signature: undefined FUN_1e5dd051060(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dd051060(longlong param_1,longlong param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  short *psVar4;
  undefined1 auStack_268 [32];
  byte local_248;
  byte local_247;
  short local_238 [256];
  ulonglong local_38;
  
  local_38 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_268;
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if (((byte)*(uint *)(param_1 + 0x164) & 6) == 2) {
    if ((param_2 == 0) || ((*(byte *)(param_2 + 8) & 0x40) == 0)) {
      uVar3 = param_3 >> 1 & 0x7fffffff;
      uVar1 = (uint)uVar3;
      if (((int)param_3 == uVar1 * 2) &&
         ((uVar1 == *(ushort *)(param_1 + 0x278) && (uVar1 < 0x101)))) {
        if (uVar1 != 0) {
          psVar4 = local_238;
          do {
            FUN_1e5dd04db90(param_1,&local_248,2);
            FUN_1e5dd0460f0(param_1,&local_248,2);
            *psVar4 = (ushort)local_248 * 0x100 + (ushort)local_247;
            uVar3 = uVar3 - 1;
            psVar4 = psVar4 + 1;
          } while (uVar3 != 0);
        }
        iVar2 = FUN_1e5dd04f980(param_1,0);
        if (iVar2 == 0) {
          FUN_1e5dd04e4c0(param_1,param_2,local_238);
        }
      }
      else {
        FUN_1e5dd04f980(param_1,param_3 & 0xffffffff);
        FUN_1e5dd044ac0(param_1,"invalid");
      }
    }
    else {
      FUN_1e5dd04f980(param_1,param_3 & 0xffffffff);
      FUN_1e5dd044ac0(param_1,"duplicate");
    }
  }
  else {
    FUN_1e5dd04f980(param_1,param_3 & 0xffffffff);
    FUN_1e5dd044ac0(param_1,"out of place");
  }
  return;
}

