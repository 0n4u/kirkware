/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a740
 * RVA: 0x52A740
 * Ghidra symbol: FUN_1e5dd12a740
 * Signature: undefined FUN_1e5dd12a740(void)
 */

undefined8 FUN_1e5dd12a740(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = param_2 * 8;
  uVar3 = uVar1;
  if ((param_4 <= uVar1) && (uVar2 = param_4, uVar3 = param_4, uVar1 - param_4 != 0)) {
    do {
      if ((char)(*(ulonglong *)(param_1 + (uVar2 & 0xfffffffffffffff8)) >> (((byte)uVar2 & 7) << 3))
          != '\0') {
        return 0xfffffff8;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar1);
  }
  uVar2 = 0;
  if (uVar3 != 0) {
    do {
      *(char *)(param_3 + uVar2) =
           (char)(*(ulonglong *)(param_1 + (uVar2 & 0xfffffffffffffff8)) >> (((byte)uVar2 & 7) << 3)
                 );
      uVar2 = uVar2 + 1;
    } while (uVar2 < uVar3);
  }
  if (uVar1 < param_4) {
    FUN_1e5dd16b110(uVar1 + param_3,0,param_4 + param_2 * -8);
  }
  return 0;
}

