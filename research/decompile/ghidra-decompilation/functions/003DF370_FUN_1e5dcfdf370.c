/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfdf370
 * RVA: 0x3DF370
 * Ghidra symbol: FUN_1e5dcfdf370
 * Signature: undefined FUN_1e5dcfdf370(void)
 */

ulonglong FUN_1e5dcfdf370(char *param_1,ulonglong param_2,char param_3,longlong param_4)

{
  ulonglong *puVar1;
  byte bVar2;
  undefined1 uVar3;
  ushort uVar4;
  uint3 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  
  puVar1 = (ulonglong *)(param_4 + 0x98);
  uVar7 = 0;
  uVar8 = uVar7;
  if (*(ulonglong *)(param_4 + 0xa0) < *(ulonglong *)(param_4 + 0xa8)) {
    do {
      if (0x48 < *puVar1) {
        if (1 < param_2) {
          param_1[0] = '\r';
          param_1[1] = '\n';
          uVar8 = uVar8 + 2;
          param_1 = param_1 + 2;
          *puVar1 = 0;
          param_2 = param_2 - 2;
          goto LAB_1e5dcfdf3d4;
        }
LAB_1e5dcfdf487:
        if (uVar8 == 0) goto LAB_1e5dcfdf4a4;
        break;
      }
LAB_1e5dcfdf3d4:
      if (param_2 < 4) goto LAB_1e5dcfdf487;
      lVar6 = *(longlong *)(param_4 + 0xa0);
      if ((ulonglong)(*(longlong *)(param_4 + 0xa8) - lVar6) < 3) break;
      bVar2 = *(byte *)(lVar6 + 0x18 + (longlong)puVar1);
      *(longlong *)(param_4 + 0xa0) = lVar6 + 1;
      uVar8 = uVar8 + 4;
      uVar3 = *(undefined1 *)(lVar6 + 0x19 + (longlong)puVar1);
      param_2 = param_2 - 4;
      *(longlong *)(param_4 + 0xa0) = lVar6 + 2;
      uVar4 = CONCAT11(bVar2,uVar3);
      uVar3 = *(undefined1 *)(lVar6 + 0x1a + (longlong)puVar1);
      *(longlong *)(param_4 + 0xa0) = lVar6 + 3;
      uVar5 = CONCAT21(uVar4,uVar3);
      *param_1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
      param_1[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [uVar4 >> 4 & 0x3f];
      param_1[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                   [uVar5 >> 6 & 0x3f];
      param_1[3] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[uVar5 & 0x3f];
      param_1 = param_1 + 4;
      *puVar1 = *puVar1 + 4;
    } while (*(ulonglong *)(param_4 + 0xa0) < *(ulonglong *)(param_4 + 0xa8));
  }
  if (param_3 != '\0') {
    if (param_2 < 4) {
      if (uVar8 == 0) {
LAB_1e5dcfdf4a4:
        uVar8 = 0xfffffffffffffffe;
      }
    }
    else {
      param_1[2] = '=';
      param_1[3] = '=';
      lVar6 = *(longlong *)(param_4 + 0xa0);
      if (*(longlong *)(param_4 + 0xa8) != lVar6) {
        if (*(longlong *)(param_4 + 0xa8) - lVar6 == 2) {
          uVar7 = (ulonglong)*(byte *)(lVar6 + 0x19 + (longlong)puVar1) << 8;
        }
        bVar2 = *(byte *)(lVar6 + 0x18 + (longlong)puVar1);
        uVar7 = (ulonglong)bVar2 << 0x10 | uVar7;
        *param_1 = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"[bVar2 >> 2];
        param_1[1] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                     [(uint)(uVar7 >> 0xc) & 0x3f];
        lVar6 = *(longlong *)(param_4 + 0xa0) + 1;
        *(longlong *)(param_4 + 0xa0) = lVar6;
        if (lVar6 != *(longlong *)(param_4 + 0xa8)) {
          param_1[2] = "ABCDEFGHIJKLMNOPQRSTUVWXYZabcdefghijklmnopqrstuvwxyz0123456789+/"
                       [(uint)(uVar7 >> 6) & 0x3f];
          *(longlong *)(param_4 + 0xa0) = *(longlong *)(param_4 + 0xa0) + 1;
        }
        uVar8 = uVar8 + 4;
        *puVar1 = *puVar1 + 4;
      }
    }
  }
  return uVar8;
}

