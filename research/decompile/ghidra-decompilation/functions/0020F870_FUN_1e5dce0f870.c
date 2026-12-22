/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0f870
 * RVA: 0x20F870
 * Ghidra symbol: FUN_1e5dce0f870
 * Signature: undefined FUN_1e5dce0f870(void)
 */

ulonglong FUN_1e5dce0f870(undefined8 param_1,int *param_2,undefined8 param_3,undefined8 param_4,
                         int param_5,int param_6)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  ulonglong uVar5;
  char *pcVar6;
  char *pcVar7;
  byte bVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined4 uVar12;
  undefined8 local_res18;
  
  lVar3 = DAT_1e5dd3ea8c8;
  uVar10 = 0;
  uVar5 = uVar10;
  local_res18 = param_3;
  if ((-1 < *param_2) && (uVar5 = 0, *param_2 < param_5)) {
    uVar5 = FUN_1e5dce0f860(param_4);
  }
  if ((param_6 != -1) && ((*(byte *)(lVar3 + 0x49f8) & 0x10) == 0)) {
    lVar11 = DAT_1e5dd3ea8c8;
    uVar12 = FUN_1e5dce0d0a0();
    *(uint *)(lVar11 + 0x49f8) = *(uint *)(lVar11 + 0x49f8) | 0x10;
    *(undefined8 *)(lVar11 + 0x4a34) = 0;
    *(undefined4 *)(lVar11 + 0x4a3c) = 0x7f7fffff;
    *(undefined4 *)(lVar11 + 0x4a40) = uVar12;
    *(undefined8 *)(lVar11 + 0x4a48) = 0;
    *(undefined8 *)(lVar11 + 0x4a50) = 0;
  }
  uVar5 = FUN_1e5dce0d0f0(param_1,uVar5);
  if ((char)uVar5 != '\0') {
    bVar8 = 0;
    if (0 < param_5) {
      local_res18 = 0;
      bVar8 = 0;
      do {
        iVar9 = (int)uVar10;
        pcVar6 = (char *)FUN_1e5dce0f860(param_4,uVar10);
        pcVar7 = "*Unknown item*";
        if (pcVar6 != (char *)0x0) {
          pcVar7 = pcVar6;
        }
        FUN_1e5dcdd3b50(uVar10);
        iVar2 = *param_2;
        cVar4 = FUN_1e5dce1d3c0(pcVar7,iVar9 == iVar2,0,&local_res18);
        if ((cVar4 != '\0') && (*param_2 != iVar9)) {
          bVar8 = 1;
          *param_2 = iVar9;
        }
        if (iVar9 == iVar2) {
          FUN_1e5dcdd3960();
        }
        uVar10 = (ulonglong)(iVar9 + 1U);
        piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
        *piVar1 = *piVar1 + -1;
      } while ((int)(iVar9 + 1U) < param_5);
    }
    FUN_1e5dcdd8650();
    lVar11 = DAT_1e5dd3ea8c8;
    if ((bVar8 != 0) && (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(lVar3 + 0x49b8)) ||
         (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)) {
        *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
      }
      *(uint *)(lVar11 + 0x49c0) = *(uint *)(lVar11 + 0x49c0) | 4;
    }
    return (ulonglong)bVar8;
  }
  return uVar5;
}

