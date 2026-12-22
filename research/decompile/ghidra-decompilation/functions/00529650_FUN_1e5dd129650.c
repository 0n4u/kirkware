/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd129650
 * RVA: 0x529650
 * Ghidra symbol: FUN_1e5dd129650
 * Signature: undefined FUN_1e5dd129650(void)
 */

ulonglong FUN_1e5dd129650(longlong param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar7 = DAT_1e5dd3e8ab8;
  if (param_3 != 0) {
    uVar2 = DAT_1e5dd3e8ab8;
    puVar3 = (ulonglong *)(param_2 + -8 + param_3 * 8);
    do {
      uVar4 = DAT_1e5dd3e8ab8 ^ *(ulonglong *)((longlong)puVar3 + (param_1 - param_2));
      uVar1 = (longlong)
              (-(DAT_1e5dd3e8ab8 >> 1) |
              -((uVar4 ^ DAT_1e5dd3e8ab8 ^ *puVar3) >> 0x3f ^ DAT_1e5dd3e8ab8)) >> 0x3f;
      uVar6 = DAT_1e5dd3e8ab8 ^ *(ulonglong *)((longlong)puVar3 + (param_1 - param_2));
      uVar5 = DAT_1e5dd3e8ab8 ^ *puVar3;
      uVar4 = uVar2 | (longlong)
                      (-(DAT_1e5dd3e8ab8 >> 1) |
                      -(DAT_1e5dd3e8ab8 ^
                       ((DAT_1e5dd3e8ab8 ^ *puVar3) - uVar4 & ~(DAT_1e5dd3e8ab8 ^ uVar1) |
                       uVar1 & uVar4) >> 0x3f)) >> 0x3f;
      uVar2 = (longlong)(-(DAT_1e5dd3e8ab8 >> 1) | -((uVar5 ^ uVar6) >> 0x3f ^ DAT_1e5dd3e8ab8)) >>
              0x3f;
      uVar1 = (longlong)
              (-(DAT_1e5dd3e8ab8 >> 1) |
              -(DAT_1e5dd3e8ab8 ^
               (uVar6 - uVar5 & ~(DAT_1e5dd3e8ab8 ^ uVar2) | uVar2 & uVar5) >> 0x3f)) >> 0x3f;
      uVar2 = uVar4 | uVar1;
      uVar7 = uVar7 | ~uVar4 & uVar1;
      param_3 = param_3 + -1;
      puVar3 = puVar3 + -1;
    } while (param_3 != 0);
  }
  return uVar7;
}

