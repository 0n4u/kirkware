/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd094640
 * RVA: 0x494640
 * Ghidra symbol: FUN_1e5dd094640
 * Signature: undefined FUN_1e5dd094640(void)
 */

undefined1
FUN_1e5dd094640(ulonglong *param_1,ulonglong *param_2,longlong param_3,ulonglong *param_4,
               ulonglong param_5)

{
  ulonglong uVar1;
  byte bVar2;
  undefined1 uVar3;
  ulonglong uVar4;
  char cVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  ulonglong local_28 [2];
  
  puVar8 = local_28;
  uVar4 = 0;
  if (param_2 == (ulonglong *)0x0) {
    uVar7 = *param_4;
    *param_1 = 0;
    uVar6 = uVar4;
    if (uVar7 < param_5) {
LAB_1e5dd09468e:
      bVar2 = *(byte *)(uVar7 + param_3);
      uVar7 = uVar7 + 1;
      uVar1 = uVar6 + 1;
      *param_4 = uVar7;
      *puVar8 = uVar1;
      uVar4 = uVar4 + ((ulonglong)(bVar2 & 0x7f) << ((char)uVar6 * '\a' & 0x3fU));
      *param_1 = uVar4;
      while ((char)bVar2 < '\0') {
        if (uVar1 == 9) goto LAB_1e5dd09470e;
        if (param_5 <= uVar7) {
          if (puVar8 != local_28) {
            return false;
          }
          return 9;
        }
        bVar2 = *(byte *)(uVar7 + param_3);
        uVar7 = uVar7 + 1;
        cVar5 = (char)uVar1;
        uVar1 = uVar1 + 1;
        *param_4 = uVar7;
        *puVar8 = uVar1;
        uVar4 = uVar4 + ((ulonglong)(bVar2 & 0x7f) << (cVar5 * '\a' & 0x3fU));
        *param_1 = uVar4;
      }
      if ((bVar2 != 0) || (uVar1 < 2)) {
        return puVar8 != local_28;
      }
    }
LAB_1e5dd09470e:
    uVar3 = 9;
  }
  else {
    uVar6 = *param_2;
    if (uVar6 == 0) {
      *param_1 = 0;
LAB_1e5dd094728:
      uVar4 = *param_1;
      if (uVar4 >> ((char)uVar6 * '\a' & 0x3fU) == 0) {
        uVar7 = *param_4;
        puVar8 = param_2;
        if (param_5 <= uVar7) {
          return 10;
        }
        goto LAB_1e5dd09468e;
      }
    }
    else if (uVar6 < 9) goto LAB_1e5dd094728;
    uVar3 = 0xb;
  }
  return uVar3;
}

