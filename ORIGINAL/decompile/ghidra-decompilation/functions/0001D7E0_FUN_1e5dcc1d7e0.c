/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc1d7e0
 * RVA: 0x1D7E0
 * Ghidra symbol: FUN_1e5dcc1d7e0
 * Signature: undefined FUN_1e5dcc1d7e0(void)
 */

void FUN_1e5dcc1d7e0(uint param_1,char *param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  
  if (param_1 == 0) {
    builtin_strncpy(param_2,"000000000",9);
    return;
  }
  lVar3 = 2;
  pcVar2 = param_2 + 5;
  do {
    uVar1 = param_1 / 10000;
    *(undefined2 *)(pcVar2 + 2) =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + ((param_1 % 10000) % 100) * 2);
    *(undefined2 *)pcVar2 =
         *(undefined2 *)
          (
          "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
          + ((param_1 % 10000) / 100) * 2);
    lVar3 = lVar3 + -1;
    pcVar2 = pcVar2 + -4;
    param_1 = uVar1;
  } while (lVar3 != 0);
  *param_2 = (char)uVar1 + '0';
  return;
}

