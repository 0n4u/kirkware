/* Ghidra decompilation of payload RVA 0x20F870.
   Recorded boundary 409 bytes; Ghidra body 409 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0020f870(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                      int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  undefined8 uStackX_18;
  
  lVar3 = _DAT_007ea8c8;
  uVar10 = 0;
  uVar5 = uVar10;
  uStackX_18 = param_3;
  if ((-1 < *param_2) && (uVar5 = 0, *param_2 < param_5)) {
    uVar5 = FUN_0020f860(param_4);
  }
  if ((param_6 != -1) && ((*(byte *)(lVar3 + 0x49f8) & 0x10) == 0)) {
    lVar7 = _DAT_007ea8c8;
    uVar11 = FUN_0020d0a0();
    *(uint *)(lVar7 + 0x49f8) = *(uint *)(lVar7 + 0x49f8) | 0x10;
    *(undefined8 *)(lVar7 + 0x4a34) = 0;
    *(undefined4 *)(lVar7 + 0x4a3c) = 0x7f7fffff;
    *(undefined4 *)(lVar7 + 0x4a40) = uVar11;
    *(undefined8 *)(lVar7 + 0x4a48) = 0;
    *(undefined8 *)(lVar7 + 0x4a50) = 0;
  }
  uVar5 = FUN_0020d0f0(param_1,uVar5);
  if ((char)uVar5 != '\0') {
    bVar8 = 0;
    if (0 < param_5) {
      uStackX_18 = 0;
      bVar8 = 0;
      do {
        iVar9 = (int)uVar10;
        lVar6 = FUN_0020f860(param_4,uVar10);
        lVar7 = 0x6706c0;
        if (lVar6 != 0) {
          lVar7 = lVar6;
        }
        FUN_001d3b50(uVar10);
        iVar2 = *param_2;
        cVar4 = FUN_0021d3c0(lVar7,iVar9 == iVar2,0,&uStackX_18);
        if ((cVar4 != '\0') && (*param_2 != iVar9)) {
          bVar8 = 1;
          *param_2 = iVar9;
        }
        if (iVar9 == iVar2) {
          FUN_001d3960();
        }
        uVar10 = (ulonglong)(iVar9 + 1U);
        piVar1 = (int *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xf0);
        *piVar1 = *piVar1 + -1;
      } while ((int)(iVar9 + 1U) < param_5);
    }
    FUN_001d8650();
    lVar7 = _DAT_007ea8c8;
    if ((bVar8 != 0) && (*(short *)(_DAT_007ea8c8 + 0x5e62) < 1)) {
      if ((*(int *)(_DAT_007ea8c8 + 0x40a8) == *(int *)(lVar3 + 0x49b8)) ||
         (*(int *)(_DAT_007ea8c8 + 0x40a8) == 0)) {
        *(undefined2 *)(_DAT_007ea8c8 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar7 + 0x49c0) = *(uint *)(lVar7 + 0x49c0) | 4;
    }
    return (ulonglong)bVar8;
  }
  return uVar5;
}

