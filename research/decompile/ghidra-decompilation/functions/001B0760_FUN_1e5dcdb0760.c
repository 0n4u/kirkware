/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb0760
 * RVA: 0x1B0760
 * Ghidra symbol: FUN_1e5dcdb0760
 * Signature: undefined FUN_1e5dcdb0760(void)
 */

void FUN_1e5dcdb0760(undefined8 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcdb077b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
    return;
  }
  puVar6 = param_1 + 2;
  uVar2 = FUN_1e5dcdb1550();
  puVar3 = (undefined1 *)((ulonglong)uVar2 + (longlong)puVar6);
  while (99 < param_2) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = param_2;
    lVar4 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    uVar5 = (param_2 - lVar4 >> 1) + lVar4 >> 6;
    lVar4 = (param_2 + uVar5 * -100 & 0xffffffff) * 2;
    puVar3[-1] = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                 [lVar4];
    puVar3 = puVar3 + -2;
    *puVar3 = (&DAT_1e5dd26da30)[lVar4];
    param_2 = uVar5;
  }
  if (param_2 < 10) {
    puVar3[-1] = (char)param_2 + '0';
  }
  else {
    lVar4 = (param_2 & 0xffffffff) * 2;
    puVar3[-1] = "0010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
                 [lVar4];
    puVar3[-2] = (&DAT_1e5dd26da30)[lVar4];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcdb0841. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,puVar6,(ulonglong)uVar2);
  return;
}

