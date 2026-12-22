/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e5fc0
 * RVA: 0x4E5FC0
 * Ghidra symbol: FUN_1e5dd0e5fc0
 * Signature: undefined FUN_1e5dd0e5fc0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dd0e5fc0(void)

{
  int iVar1;
  short *psVar2;
  short *psVar3;
  undefined1 auStack_248 [32];
  longlong local_228 [2];
  short local_218 [256];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_248;
  psVar3 = (short *)0x0;
  DAT_1e5dd2f9610 = 0xffffffff;
  DAT_1e5dd3e61d0 = 0;
  DAT_1e5dd2f9600 = 0xffffffff;
  local_228[0] = 0;
  iVar1 = thunk_FUN_1e5dd0d4248(local_228,local_218,0x100,&DAT_1e5dd1f85c0);
  if (iVar1 == 0) {
    psVar2 = local_218;
LAB_1e5dd0e60c1:
    if (*psVar2 != 0) {
      FUN_1e5dd0e5bb8(psVar2);
      goto LAB_1e5dd0e6039;
    }
  }
  else if (iVar1 == 0x22) {
    psVar2 = (short *)_malloc_base(local_228[0] * 2);
    if (psVar2 == (short *)0x0) {
      psVar2 = (short *)0x0;
    }
    else {
      local_228[1] = 0;
      iVar1 = thunk_FUN_1e5dd0d4248(local_228 + 1,psVar2,local_228[0],&DAT_1e5dd1f85c0);
      if (iVar1 == 0) {
        FUN_1e5dd0e06e0(0);
        psVar3 = psVar2;
        if (psVar2 == local_218) {
          psVar3 = (short *)0x0;
        }
        goto LAB_1e5dd0e60c1;
      }
    }
    FUN_1e5dd0e06e0(psVar2);
  }
  FUN_1e5dd0e5e38();
LAB_1e5dd0e6039:
  FUN_1e5dd0e06e0(psVar3);
  return;
}

