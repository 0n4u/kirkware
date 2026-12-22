/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfa4bf0
 * RVA: 0x3A4BF0
 * Ghidra symbol: FUN_1e5dcfa4bf0
 * Signature: undefined FUN_1e5dcfa4bf0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dcfa4bf0(char *param_1,uint param_2,undefined4 param_3,longlong param_4,int *param_5)

{
  byte bVar1;
  longlong lVar2;
  uint uVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  uint uVar9;
  byte *pbVar10;
  char *pcVar11;
  byte *pbVar12;
  undefined1 auStack_178 [32];
  int *local_158;
  byte local_148 [256];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_178;
  lVar2 = *(longlong *)(param_4 + 0xa0);
  local_158 = param_5;
  uVar8 = FUN_1e5dcf7aad0(lVar2,param_3);
  pcVar11 = param_1;
  if ((int)uVar8 == 0) {
    pbVar10 = local_148;
    cVar6 = '\x01';
    bVar4 = false;
    pbVar12 = local_148;
    if (param_1 < param_1 + param_2) {
      do {
        if (pbVar10 <= pbVar12) {
          uVar7 = FUN_1e5dcc2bc40(lVar2);
          uVar9 = *(int *)(lVar2 + 8) - uVar7;
          if (uVar9 == 0) {
LAB_1e5dcfa4d4f:
            uVar8 = 0xa0;
          }
          else {
            uVar3 = 0x100;
            if (uVar9 < 0x100) {
              uVar3 = uVar9;
            }
            uVar8 = FUN_1e5dcf7a320(lVar2,local_148,uVar3);
            if ((int)uVar8 == 0) {
              pbVar12 = local_148;
              uVar9 = FUN_1e5dcc2bc40(lVar2);
              pbVar10 = local_148 + ((ulonglong)uVar9 - (ulonglong)uVar7);
              goto LAB_1e5dcfa4ce7;
            }
          }
          goto LAB_1e5dcfa4d78;
        }
LAB_1e5dcfa4ce7:
        bVar1 = *pbVar12;
        if (bVar1 - 0x30 < 10) {
          cVar5 = bVar1 - 0x30;
LAB_1e5dcfa4d21:
          if (cVar6 == '\0') {
            *pcVar11 = *pcVar11 + cVar5;
            pcVar11 = pcVar11 + 1;
          }
          else {
            *pcVar11 = cVar5 << 4;
          }
          cVar6 = '\x01' - cVar6;
          if (bVar4) break;
        }
        else {
          if ((byte)(bVar1 + 0x9f) < 6) {
            cVar5 = bVar1 + 0xa9;
            goto LAB_1e5dcfa4d21;
          }
          if ((byte)(bVar1 + 0xbf) < 6) {
            cVar5 = bVar1 - 0x37;
            goto LAB_1e5dcfa4d21;
          }
          if ((0x20 < bVar1) || ((0x100003601U >> ((ulonglong)bVar1 & 0x3f) & 1) == 0)) {
            if (bVar1 != 0x3e) goto LAB_1e5dcfa4d4f;
            cVar5 = '\0';
            bVar4 = true;
            goto LAB_1e5dcfa4d21;
          }
        }
        if (param_1 + param_2 <= pcVar11) break;
        pbVar12 = pbVar12 + 1;
      } while( true );
    }
    uVar8 = 0;
  }
LAB_1e5dcfa4d78:
  *local_158 = (int)pcVar11 - (int)param_1;
  return uVar8;
}

