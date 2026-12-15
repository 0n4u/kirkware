/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd160460
 * RVA: 0x560460
 * Ghidra symbol: FUN_1e5dd160460
 * Signature: undefined FUN_1e5dd160460(void)
 */

undefined8 FUN_1e5dd160460(longlong param_1,byte *param_2,ulonglong param_3)

{
  byte bVar1;
  ulonglong uVar2;
  char *pcVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  
  uVar2 = *(ulonglong *)(param_1 + 8);
  if (uVar2 == param_3) {
    if (param_3 == 0) {
      return 0;
    }
    pbVar7 = param_2;
    while( true ) {
      bVar1 = *pbVar7;
      if (((bVar1 ^ pbVar7[*(longlong *)(param_1 + 0x10) - (longlong)param_2]) != 0) &&
         (((bVar1 ^ pbVar7[*(longlong *)(param_1 + 0x10) - (longlong)param_2]) != 0x20 ||
          ((0x19 < (byte)(bVar1 + 0x9f) && (0x19 < (byte)(bVar1 + 0xbf))))))) break;
      pbVar7 = pbVar7 + 1;
      if (param_3 <= (ulonglong)((longlong)pbVar7 - (longlong)param_2)) {
        return 0;
      }
    }
  }
  uVar5 = 0xffffffffffffffff;
  do {
    uVar5 = uVar5 + 1;
  } while (param_2[uVar5] != 0);
  if ((((2 < uVar2) && (pcVar3 = *(char **)(param_1 + 0x10), *pcVar3 == '*')) && (pcVar3[1] == '.'))
     && (uVar4 = 0, uVar5 != 0)) {
    do {
      if (param_2[uVar4] == 0x2e) {
        if (uVar4 == 0) {
          return 0xffffffff;
        }
        if (uVar5 - uVar4 != uVar2 - 1) {
          return 0xffffffff;
        }
        pbVar7 = (byte *)(pcVar3 + 1);
        if (uVar2 == 1) {
          return 0;
        }
        pbVar6 = pbVar7;
        do {
          bVar1 = *pbVar6;
          if ((bVar1 ^ pbVar6[(longlong)(param_2 + (uVar4 - (longlong)pbVar7))]) != 0) {
            if ((bVar1 ^ pbVar6[(longlong)(param_2 + (uVar4 - (longlong)pbVar7))]) != 0x20) {
              return 0xffffffff;
            }
            if ((0x19 < (byte)(bVar1 + 0x9f)) && (0x19 < (byte)(bVar1 + 0xbf))) {
              return 0xffffffff;
            }
          }
          pbVar6 = pbVar6 + 1;
          if (uVar2 - 1 <= (ulonglong)((longlong)pbVar6 - (longlong)pbVar7)) {
            return 0;
          }
        } while( true );
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < uVar5);
  }
  return 0xffffffff;
}

