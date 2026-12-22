/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc21c60
 * RVA: 0x21C60
 * Ghidra symbol: FUN_1e5dcc21c60
 * Signature: undefined FUN_1e5dcc21c60(void)
 */

void FUN_1e5dcc21c60(uint param_1,uint param_2,char *param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar2 = (ulonglong)param_1;
  uVar5 = (ulonglong)param_2;
  uVar6 = 0;
  while( true ) {
    uVar3 = (uint)uVar5;
    if (param_2 < 10000) break;
    uVar5 = uVar5 / 10000;
    param_2 = (uint)uVar5;
    uVar3 = uVar3 + param_2 * -10000;
    *(undefined2 *)(param_3 + (uVar2 - uVar6) + -2) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (uVar3 % 100) * 2);
    *(undefined2 *)(param_3 + (uVar2 - uVar6) + -4) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (uVar3 / 100) * 2);
    uVar6 = (ulonglong)((int)uVar6 + 4);
  }
  uVar4 = uVar3;
  if (99 < uVar3) {
    uVar4 = (uint)(uVar5 / 100);
    lVar1 = uVar2 - uVar6;
    uVar6 = (ulonglong)((int)uVar6 + 2);
    *(undefined2 *)(param_3 + lVar1 + -2) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + (uVar3 + uVar4 * -100) * 2);
  }
  if (uVar4 < 10) {
    *param_3 = (char)uVar4 + '0';
    return;
  }
  *(undefined2 *)(param_3 + (uVar2 - uVar6) + -2) =
       *(undefined2 *)
        (
        "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
        + uVar4 * 2);
  return;
}

