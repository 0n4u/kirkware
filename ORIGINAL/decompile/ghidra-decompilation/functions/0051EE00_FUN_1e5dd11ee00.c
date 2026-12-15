/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd11ee00
 * RVA: 0x51EE00
 * Ghidra symbol: FUN_1e5dd11ee00
 * Signature: undefined FUN_1e5dd11ee00(void)
 */

int FUN_1e5dd11ee00(longlong param_1,ulonglong param_2,longlong param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  
  uVar2 = 0;
  if (0x7fffffff < param_2) {
    return -100;
  }
  if (*(longlong *)(param_3 + 8) != 0) {
    uVar6 = 0;
    uVar5 = param_2;
    do {
      if ((0x1ffffff < uVar2) ||
         ((uVar2 == 0 && (*(char *)(uVar6 + *(longlong *)(param_3 + 0x10)) == -0x80)))) {
        return -0x68;
      }
      bVar1 = *(byte *)(uVar6 + *(longlong *)(param_3 + 0x10));
      uVar2 = bVar1 & 0x7f | uVar2 << 7;
      if (-1 < (char)bVar1) {
        if (uVar5 == param_2) {
          if (uVar2 < 0x50) {
            if (uVar2 < 0x28) {
              uVar7 = 0x30;
            }
            else {
              uVar7 = 0x31;
              uVar2 = uVar2 - 0x28;
            }
          }
          else {
            uVar7 = 0x32;
            uVar2 = uVar2 - 0x50;
          }
          iVar3 = FUN_1e5dcc2b4f0(param_1,uVar5,"%c.%u",uVar7,uVar2);
        }
        else {
          iVar3 = FUN_1e5dcc2b4f0(param_1,uVar5,&DAT_1e5dd1be12c,uVar2);
        }
        if ((iVar3 < 2) || (uVar4 = (ulonglong)iVar3, uVar5 <= uVar4)) {
          return -0xb;
        }
        uVar5 = uVar5 - uVar4;
        param_1 = param_1 + uVar4;
        uVar2 = 0;
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(ulonglong *)(param_3 + 8));
    if (uVar2 == 0) {
      return (int)param_2 - (int)uVar5;
    }
  }
  return -0x60;
}

