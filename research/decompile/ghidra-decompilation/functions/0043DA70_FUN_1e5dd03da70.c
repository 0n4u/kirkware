/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03da70
 * RVA: 0x43DA70
 * Ghidra symbol: FUN_1e5dd03da70
 * Signature: undefined FUN_1e5dd03da70(void)
 */

byte * FUN_1e5dd03da70(undefined8 *param_1,byte *param_2,byte *param_3,ulonglong param_4)

{
  ulonglong uVar1;
  byte bVar2;
  byte bVar3;
  undefined1 local_28 [32];
  
  if (((((param_2 != (byte *)0x0) && (param_3 != (byte *)0x0)) && (param_2 < param_3)) &&
      ((*param_2 != 0 && ((ulonglong)((longlong)param_3 - (longlong)param_2) < 0x40001)))) &&
     (param_4 < 0x10)) {
    *param_1 = param_2;
    bVar2 = *param_2;
    bVar3 = bVar2 >> 5 & 1;
    *(byte *)((longlong)param_1 + 0x1a) = bVar3;
    *(byte *)(param_1 + 3) = bVar2 >> 6;
    if (((bVar2 & 0x1f) != 0x1f) &&
       (*(byte *)((longlong)param_1 + 0x19) = bVar2 & 0x1f, param_2 + 1 < param_3)) {
      bVar2 = param_2[1];
      uVar1 = (ulonglong)bVar2;
      param_2 = param_2 + 2;
      if ((char)bVar2 < '\0') {
        bVar2 = bVar2 & 0x7f;
        if (bVar2 == 0) {
          if (bVar3 == 0) {
            return (byte *)0x0;
          }
          param_1[1] = param_2;
          while( true ) {
            if (param_3 <= param_2) {
              return (byte *)0x0;
            }
            if (*param_2 == 0) break;
            param_2 = (byte *)FUN_1e5dd03da70(local_28,param_2,param_3,param_4 + 1);
            if (param_2 == (byte *)0x0) {
              return (byte *)0x0;
            }
          }
          param_1[2] = param_2;
          return param_2 + 1;
        }
        if ((ulonglong)((longlong)param_3 - (longlong)param_2) < (ulonglong)bVar2) {
          return (byte *)0x0;
        }
        uVar1 = 0;
        do {
          if ((uVar1 & 0xff000000) != 0) {
            return (byte *)0x0;
          }
          bVar3 = *param_2;
          param_2 = param_2 + 1;
          uVar1 = uVar1 << 8 | (ulonglong)bVar3;
          bVar2 = bVar2 - 1;
        } while (bVar2 != 0);
      }
      if (uVar1 <= (ulonglong)((longlong)param_3 - (longlong)param_2)) {
        param_1[1] = param_2;
        param_1[2] = param_2 + uVar1;
        return param_2 + uVar1;
      }
    }
  }
  return (byte *)0x0;
}

