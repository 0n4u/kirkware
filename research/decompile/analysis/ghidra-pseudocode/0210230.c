/* Ghidra decompilation of payload RVA 0x210230.
   Recorded boundary 520 bytes; Ghidra body 520 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


bool FUN_00210230(char *param_1,int param_2,int *param_3,byte *param_4)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  undefined1 uVar5;
  int iVar6;
  byte *pbVar7;
  ulonglong uVar8;
  int *piVar9;
  byte *pbVar10;
  longlong lVar11;
  ulonglong *puVar12;
  int aiStackX_8 [2];
  undefined1 auStack_58 [8];
  byte abStack_50 [40];
  
  while( true ) {
    cVar1 = *param_1;
    if ((cVar1 != ' ') && (cVar1 != '\t')) break;
    param_1 = param_1 + 1;
  }
  if (cVar1 != '\0') {
    lVar11 = (longlong)param_2 * 0x20;
    puVar12 = (ulonglong *)(lVar11 + 0x65aad0);
    uVar8 = *puVar12;
    FUN_0056b4d0(auStack_58,param_3,uVar8);
    if (param_2 - 8U < 2) {
      pbVar10 = *(byte **)(lVar11 + 0x65aae8);
    }
    else {
      pbVar10 = abStack_50;
      pbVar7 = (byte *)FUN_00212060(param_4);
      bVar3 = false;
      if (param_4 < pbVar7) {
        do {
          bVar2 = *param_4;
          param_4 = param_4 + 1;
          if (((bVar3) || (0x39 < bVar2)) ||
             ((0x3ff480800000000U >> ((longlong)(char)bVar2 & 0x3fU) & 1) == 0)) {
            if (((byte)(bVar2 + 0x9f) < 0x1a) || ((byte)(bVar2 + 0xbf) < 0x1a)) {
              bVar4 = 1;
            }
            else {
              bVar4 = 0;
            }
            bVar3 = (bool)(bVar3 | bVar4);
            if ((0x3b < (byte)((int)(char)bVar2 - 0x24U)) ||
               ((0x800000000000009U >> ((ulonglong)((int)(char)bVar2 - 0x24U) & 0x3f) & 1) == 0)) {
              *pbVar10 = bVar2;
              pbVar10 = pbVar10 + 1;
            }
          }
        } while (param_4 < pbVar7);
        uVar8 = *(ulonglong *)((longlong)param_2 * 0x20 + 0x65aad0);
      }
      *pbVar10 = 0;
      pbVar10 = abStack_50;
    }
    aiStackX_8[0] = 0;
    piVar9 = aiStackX_8;
    if (3 < uVar8) {
      piVar9 = param_3;
    }
    iVar6 = FUN_001c44e0(param_1,pbVar10,piVar9);
    if (0 < iVar6) {
      if (*puVar12 < 4) {
        if (param_2 == 0) {
          if (aiStackX_8[0] < -0x80) {
            *(undefined1 *)param_3 = 0x80;
          }
          else {
            uVar5 = (undefined1)aiStackX_8[0];
            if (0x7f < aiStackX_8[0]) {
              uVar5 = 0x7f;
            }
            *(undefined1 *)param_3 = uVar5;
          }
        }
        else if (param_2 == 1) {
          iVar6 = 0;
          if ((-1 < aiStackX_8[0]) && (iVar6 = aiStackX_8[0], 0xff < aiStackX_8[0])) {
            iVar6 = 0xff;
          }
          *(char *)param_3 = (char)iVar6;
        }
        else if (param_2 == 2) {
          iVar6 = -0x8000;
          if ((-0x8001 < aiStackX_8[0]) && (iVar6 = aiStackX_8[0], 0x7fff < aiStackX_8[0])) {
            iVar6 = 0x7fff;
          }
          *(short *)param_3 = (short)iVar6;
        }
        else if (param_2 == 3) {
          iVar6 = 0;
          if ((-1 < aiStackX_8[0]) && (iVar6 = aiStackX_8[0], 0xffff < aiStackX_8[0])) {
            iVar6 = 0xffff;
          }
          *(short *)param_3 = (short)iVar6;
        }
      }
      iVar6 = FUN_0056bbf0(auStack_58,param_3,*puVar12);
      return iVar6 != 0;
    }
  }
  return false;
}

