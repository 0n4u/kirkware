/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd042940
 * RVA: 0x442940
 * Ghidra symbol: FUN_1e5dd042940
 * Signature: undefined FUN_1e5dd042940(void)
 */

void FUN_1e5dd042940(longlong *param_1,longlong param_2)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  char cVar7;
  
  pbVar3 = (byte *)*param_1;
  *param_1 = (longlong)(pbVar3 + 1);
  bVar6 = *pbVar3;
  *(undefined1 *)((ulonglong)bVar6 + param_2) = 1;
  if (((((byte)(bVar6 - 0x30) < 10) || ((byte)(bVar6 + 0x9f) < 0x1a)) ||
      ((byte)(bVar6 + 0xbf) < 0x1a)) && (pbVar3[1] == 0x2d)) {
    if ((byte)(bVar6 + 0xbf) < 0x1a) {
      cVar7 = '\x02';
    }
    else if ((byte)(bVar6 + 0x9f) < 0x1a) {
      cVar7 = '\x03';
    }
    else {
      cVar7 = (byte)(bVar6 - 0x30) < 10;
    }
    bVar2 = pbVar3[2];
    bVar5 = bVar2;
    if (bVar2 == 0x5c) {
      bVar5 = pbVar3[3];
    }
    if (bVar6 <= bVar5) {
      if ((byte)(bVar5 + 0xbf) < 0x1a) {
        cVar4 = '\x02';
      }
      else if ((byte)(bVar5 + 0x9f) < 0x1a) {
        cVar4 = '\x03';
      }
      else {
        cVar4 = (byte)(bVar5 - 0x30) < 10;
      }
      if (cVar4 == cVar7) {
        if (bVar6 != bVar5) {
          bVar6 = bVar6 + 0x9f;
          do {
            if ((byte)(bVar6 + 0x21) < 0x1a) {
              cVar4 = '\x02';
            }
            else if ((byte)(bVar6 + 1) < 0x1a) {
              cVar4 = '\x03';
            }
            else {
              cVar4 = (byte)(bVar6 + 0x32) < 10;
            }
            if (cVar4 == cVar7) {
              *(undefined1 *)((ulonglong)(byte)(bVar6 + 0x62) + param_2) = 1;
            }
            bVar1 = bVar6 + 0x62;
            bVar6 = bVar6 + 1;
          } while (bVar1 != bVar5);
        }
        *param_1 = (longlong)(pbVar3 + 2 + (ulonglong)(bVar2 == 0x5c) + 1);
      }
    }
  }
  return;
}

