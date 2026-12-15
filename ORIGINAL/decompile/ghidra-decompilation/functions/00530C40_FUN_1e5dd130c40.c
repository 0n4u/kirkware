/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd130c40
 * RVA: 0x530C40
 * Ghidra symbol: FUN_1e5dd130c40
 * Signature: undefined FUN_1e5dd130c40(void)
 */

undefined8
FUN_1e5dd130c40(undefined1 *param_1,ulonglong param_2,ulonglong *param_3,byte *param_4,
               ulonglong param_5)

{
  byte bVar1;
  bool bVar2;
  undefined1 *puVar3;
  char cVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  int iVar10;
  
  iVar10 = 0;
  uVar7 = 0;
  uVar9 = 0;
  uVar5 = 0;
  if (param_5 != 0) {
    do {
      bVar2 = false;
      for (; uVar5 < param_5; uVar5 = uVar5 + 1) {
        if (param_4[uVar5] != 0x20) goto LAB_1e5dd130ca6;
        bVar2 = true;
      }
      if (uVar5 == param_5) break;
LAB_1e5dd130ca6:
      if ((((param_5 - uVar5 < 2) || (param_4[uVar5] != 0xd)) || (param_4[uVar5 + 1] != 10)) &&
         (bVar1 = param_4[uVar5], bVar1 != 10)) {
        if ((bVar2) || (0x7f < bVar1)) {
          return 0xffffffd4;
        }
        if (bVar1 == 0x3d) {
          uVar7 = uVar7 + 1;
          if (2 < uVar7) {
            return 0xffffffd4;
          }
        }
        else {
          if (uVar7 != 0) {
            return 0xffffffd4;
          }
          cVar4 = FUN_1e5dd130e00();
          if (cVar4 < '\0') {
            return 0xffffffd4;
          }
        }
        uVar9 = uVar9 + 1;
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_5);
    if (uVar9 != 0) {
      uVar9 = (((ulonglong)((uint)uVar9 & 7) * 6 + 7 >> 3) + (uVar9 >> 3) * 6) - (ulonglong)uVar7;
      if ((param_1 != (undefined1 *)0x0) && (uVar9 <= param_2)) {
        uVar6 = 0;
        uVar7 = 0;
        puVar8 = param_1;
        for (; uVar5 != 0; uVar5 = uVar5 - 1) {
          bVar1 = *param_4;
          if ((0x20 < bVar1) || ((0x100002400U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
            uVar7 = uVar7 << 6;
            if (bVar1 == 0x3d) {
              uVar6 = uVar6 + 1;
            }
            else {
              cVar4 = FUN_1e5dd130e00();
              uVar7 = uVar7 | (int)cVar4;
            }
            iVar10 = iVar10 + 1;
            if (iVar10 == 4) {
              iVar10 = 0;
              *puVar8 = (char)(uVar7 >> 0x10);
              puVar3 = puVar8 + 1;
              if (uVar6 < 2) {
                puVar8[1] = (char)(uVar7 >> 8);
                puVar3 = puVar8 + 2;
              }
              puVar8 = puVar3;
              if (uVar6 == 0) {
                *puVar8 = (char)uVar7;
                puVar8 = puVar8 + 1;
              }
            }
          }
          param_4 = param_4 + 1;
        }
        *param_3 = (longlong)puVar8 - (longlong)param_1;
        return 0;
      }
      *param_3 = uVar9;
      return 0xffffffd6;
    }
  }
  *param_3 = 0;
  return 0;
}

