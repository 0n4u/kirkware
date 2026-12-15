/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd04e150
 * RVA: 0x44E150
 * Ghidra symbol: FUN_1e5dd04e150
 * Signature: undefined FUN_1e5dd04e150(void)
 */

void FUN_1e5dd04e150(longlong param_1,uint *param_2,uint param_3,uint param_4,undefined1 param_5,
                    undefined1 param_6,undefined1 param_7,undefined1 param_8,undefined1 param_9)

{
  byte bVar1;
  char cVar2;
  
  if ((param_1 != 0) && (param_2 != (uint *)0x0)) {
    param_2[1] = param_4;
    *(undefined1 *)((longlong)param_2 + 0x25) = param_6;
    *(undefined1 *)(param_2 + 9) = param_5;
    *param_2 = param_3;
    *(undefined1 *)((longlong)param_2 + 0x26) = param_8;
    *(undefined1 *)(param_2 + 10) = param_7;
    *(undefined1 *)((longlong)param_2 + 0x27) = param_9;
    FUN_1e5dd046190(param_1,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    bVar1 = *(byte *)((longlong)param_2 + 0x25);
    if (bVar1 == 3) {
      *(undefined1 *)((longlong)param_2 + 0x29) = 1;
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\x03';
      if ((bVar1 & 2) == 0) {
        cVar2 = '\x01';
      }
      *(char *)((longlong)param_2 + 0x29) = cVar2;
      if ((bVar1 & 4) != 0) {
        cVar2 = cVar2 + '\x01';
        *(char *)((longlong)param_2 + 0x29) = cVar2;
      }
    }
    bVar1 = (char)param_2[9] * cVar2;
    *(byte *)((longlong)param_2 + 0x2a) = bVar1;
    if (7 < bVar1) {
      *(ulonglong *)(param_2 + 4) = (ulonglong)(bVar1 >> 3) * (ulonglong)param_3;
      return;
    }
    *(ulonglong *)(param_2 + 4) = (ulonglong)bVar1 * (ulonglong)param_3 + 7 >> 3;
  }
  return;
}

