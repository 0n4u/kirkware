/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdb0670
 * RVA: 0x1B0670
 * Ghidra symbol: FUN_1e5dcdb0670
 * Signature: undefined FUN_1e5dcdb0670(void)
 */

void FUN_1e5dcdb0670(undefined8 *param_1,byte param_2)

{
  undefined1 auVar1 [16];
  uint uVar2;
  undefined1 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 *puVar7;
  
  if (param_2 == 0) {
                    /* WARNING: Could not recover jumptable at 0x01e5dcdb0687. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined8 **)*param_1)((undefined8 *)*param_1,0x30);
    return;
  }
  uVar5 = (ulonglong)param_2;
  puVar7 = param_1 + 2;
  uVar2 = FUN_1e5dcdb1550(param_1,uVar5);
  puVar3 = (undefined1 *)((ulonglong)uVar2 + (longlong)puVar7);
  while (99 < uVar5) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar5;
    lVar4 = SUB168(ZEXT816(0x47ae147ae147ae15) * auVar1,8);
    uVar6 = (uVar5 - lVar4 >> 1) + lVar4 >> 6;
    lVar4 = (uVar5 + uVar6 * -100 & 0xffffffff) * 2;
    puVar3[-1] = (&DAT_1e5dd26db01)[lVar4];
    puVar3 = puVar3 + -2;
    *puVar3 = (&DAT_1e5dd26db00)[lVar4];
    uVar5 = uVar6;
  }
  if (uVar5 < 10) {
    puVar3[-1] = (char)uVar5 + '0';
  }
  else {
    lVar4 = (uVar5 & 0xffffffff) * 2;
    puVar3[-1] = (&DAT_1e5dd26db01)[lVar4];
    puVar3[-2] = (&DAT_1e5dd26db00)[lVar4];
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcdb0751. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)*param_1 + 8))((longlong *)*param_1,puVar7,(ulonglong)uVar2);
  return;
}

