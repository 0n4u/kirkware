/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12a670
 * RVA: 0x52A670
 * Ghidra symbol: FUN_1e5dd12a670
 * Signature: undefined FUN_1e5dd12a670(void)
 */

undefined8 FUN_1e5dd12a670(longlong param_1,longlong param_2,longlong param_3,ulonglong param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  undefined1 *puVar4;
  
  uVar2 = param_2 * 8;
  if (uVar2 < param_4) {
    lVar1 = param_3 + param_2 * -8 + param_4;
    FUN_1e5dd16b110(param_3,0);
    param_4 = uVar2;
    param_3 = lVar1;
  }
  else {
    uVar3 = param_4;
    if (uVar2 - param_4 != 0) {
      do {
        if ((char)(*(ulonglong *)(param_1 + (uVar3 & 0xfffffffffffffff8)) >>
                  (((byte)uVar3 & 7) << 3)) != '\0') {
          return 0xfffffff8;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
  }
  if (param_4 != 0) {
    uVar2 = 0;
    puVar4 = (undefined1 *)((param_4 - 1) + param_3);
    do {
      uVar3 = uVar2 + 1;
      *puVar4 = (char)(*(ulonglong *)(param_1 + (uVar2 & 0xfffffffffffffff8)) >>
                      (((byte)uVar2 & 7) << 3));
      uVar2 = uVar3;
      puVar4 = puVar4 + -1;
    } while (uVar3 < param_4);
  }
  return 0;
}

