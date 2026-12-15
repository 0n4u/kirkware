/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb30e0
 * RVA: 0x1B30E0
 * Ghidra symbol: FUN_1e5dcdb30e0
 * Signature: undefined FUN_1e5dcdb30e0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcdb30e0(longlong param_1,uint param_2,double param_3,double param_4,uint param_5)

{
  HMODULE pHVar1;
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong unaff_GS_OFFSET;
  uint auStackX_18 [2];
  
  uVar3 = (ulonglong)_tls_index;
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar3 * 8) + 0x10) <
       DAT_1e5dd76e7a8) && (FUN_1e5dd09be68(&DAT_1e5dd76e7a8), DAT_1e5dd76e7a8 == -1)) {
    pHVar1 = GetModuleHandleA("vstdlib.dll");
    _DAT_1e5dd76e7b8 = GetProcAddress(pHVar1,"RandomFloat");
    _Init_thread_footer(&DAT_1e5dd76e7a8);
  }
  if ((*(int *)(*(longlong *)(*(longlong *)(unaff_GS_OFFSET + 0x58) + uVar3 * 8) + 0x10) <
       DAT_1e5dd76e798) && (FUN_1e5dd09be68(&DAT_1e5dd76e798), DAT_1e5dd76e798 == -1)) {
    pHVar1 = GetModuleHandleA("vstdlib.dll");
    _DAT_1e5dd76e7a0 = GetProcAddress(pHVar1,"RandomSeed");
    _Init_thread_footer(&DAT_1e5dd76e798);
  }
  uVar2 = (param_2 ^ 0xffffffff) >> 8 ^
          *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)((param_2 ^ 0xffffffff) & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
  param_5 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4) ^ param_5;
  uVar2 = param_5 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(param_5 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
  uVar2 = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
  auStackX_18[0] = uVar2 >> 8 ^ *(uint *)(&DAT_1e5dd2558e0 + (ulonglong)(uVar2 & 0xff) * 4);
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_1 + lVar4) != '\0');
  FUN_1e5dcdb1c40(auStackX_18,param_1);
  (*_DAT_1e5dd76e7a0)((ulonglong)~auStackX_18[0]);
                    /* WARNING: Could not recover jumptable at 0x01e5dcdb3621. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_1e5dd76e7b8)((float)param_3,(float)param_4);
  return;
}

