/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04dec0
 * RVA: 0x44DEC0
 * Ghidra symbol: FUN_1e5dd04dec0
 * Signature: undefined FUN_1e5dd04dec0(void)
 */

undefined8 FUN_1e5dd04dec0(longlong param_1,int param_2,ulonglong param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  
  if ((param_2 < 1) || (param_3 == 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044cd0(param_1,"internal error: array alloc");
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_3;
  auVar2 = ZEXT416(0) << 0x40 | ZEXT816(0xffffffffffffffff);
  if (((ulonglong)(longlong)param_2 <= SUB168(auVar2 / auVar1,0)) &&
     (lVar4 = (longlong)param_2 * param_3, lVar4 != 0)) {
    if ((param_1 != 0) && (*(code **)(param_1 + 0x410) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd04df08. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(param_1 + 0x410))(param_1,lVar4);
      return uVar3;
    }
    uVar3 = _malloc_base(lVar4,SUB168(auVar2 % auVar1,0));
    return uVar3;
  }
  return 0;
}

