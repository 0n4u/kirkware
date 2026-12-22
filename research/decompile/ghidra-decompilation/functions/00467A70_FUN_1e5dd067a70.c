/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd067a70
 * RVA: 0x467A70
 * Ghidra symbol: FUN_1e5dd067a70
 * Signature: undefined FUN_1e5dd067a70(void)
 */

void FUN_1e5dd067a70(char *param_1,longlong param_2)

{
  char *pcVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  iVar6 = 0;
  iVar7 = 0;
  uVar9 = 0;
  do {
    bVar2 = (byte)iVar7;
    iVar7 = iVar7 + 1;
    param_1[uVar9] = *(byte *)((uVar9 >> 3) + param_2) >> (bVar2 & 7) & 1;
    uVar9 = uVar9 + 1;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  pcVar5 = param_1;
  do {
    if (*pcVar5 != '\0') {
      iVar8 = iVar6 + 1;
      do {
        if (0xff < iVar8) break;
        lVar10 = (longlong)iVar8;
        pcVar1 = param_1 + lVar10;
        if (param_1[lVar10] != '\0') {
          iVar3 = (int)param_1[lVar10] << ((char)iVar7 + (char)iVar8 & 0x1fU);
          iVar4 = *pcVar5 + iVar3;
          if (iVar4 < 0x10) {
            *pcVar5 = (char)iVar4;
            *pcVar1 = '\0';
          }
          else {
            iVar3 = *pcVar5 - iVar3;
            if (iVar3 < -0xf) break;
            *pcVar5 = (char)iVar3;
            iVar4 = iVar8;
            while (lVar10 < 0x100) {
              if (*pcVar1 == '\0') {
                param_1[iVar4] = '\x01';
                break;
              }
              *pcVar1 = '\0';
              iVar4 = iVar4 + 1;
              pcVar1 = pcVar1 + 1;
              lVar10 = (longlong)pcVar1 - (longlong)param_1;
            }
          }
        }
        iVar8 = iVar8 + 1;
      } while (iVar7 + iVar8 < 7);
    }
    iVar6 = iVar6 + 1;
    pcVar5 = pcVar5 + 1;
    iVar7 = iVar7 + -1;
    if (iVar7 < -0xff) {
      return;
    }
  } while( true );
}

