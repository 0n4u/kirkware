/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce10ec0
 * RVA: 0x210EC0
 * Ghidra symbol: FUN_1e5dce10ec0
 * Signature: undefined FUN_1e5dce10ec0(void)
 */

ulonglong FUN_1e5dce10ec0(char *param_1,undefined8 param_2,longlong param_3,undefined8 param_4,
                         undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8
                         )

{
  char *pcVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  char *pcVar9;
  undefined4 uVar10;
  
  lVar4 = DAT_1e5dd3ea8c8;
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(ulonglong *)(lVar4 + 0x4048) + 0xbb) != '\0') {
    return *(ulonglong *)(lVar4 + 0x4048) & 0xffffffffffffff00;
  }
  FUN_1e5dcdd6fa0();
  FUN_1e5dcdd3a50(param_1);
  uVar10 = FUN_1e5dcdd6d20();
  FUN_1e5dcdd6ba0(uVar10,uVar10);
  FUN_1e5dcdd3b50(0);
  bVar6 = FUN_1e5dce10580(&DAT_1e5dd243c45,8,param_3,param_5,param_6,param_7,param_8);
  lVar3 = DAT_1e5dd3ea8c8;
  piVar2 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar2 = *piVar2 + -1;
  *(undefined1 *)(*(longlong *)(lVar3 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar3 + 0x4048);
  uVar10 = *(undefined4 *)
            (*(longlong *)(lVar3 + 0x1d0) + -4 + (longlong)*(int *)(lVar3 + 0x1c8) * 4);
  *(int *)(lVar3 + 0x1c8) = *(int *)(lVar3 + 0x1c8) + -1;
  *(undefined4 *)(lVar3 + 0x1bc) = uVar10;
  FUN_1e5dcdd3b50(1);
  FUN_1e5dcdd6870(0,*(undefined4 *)(lVar4 + 0x3944));
  bVar7 = FUN_1e5dce10580(&DAT_1e5dd243c45,8,param_3 + 4,param_5,param_6,param_7,param_8);
  lVar3 = DAT_1e5dd3ea8c8;
  piVar2 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar2 = *piVar2 + -1;
  *(undefined1 *)(*(longlong *)(lVar3 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar3 + 0x4048);
  *(undefined4 *)(lVar3 + 0x1bc) =
       *(undefined4 *)(*(longlong *)(lVar3 + 0x1d0) + -4 + (longlong)*(int *)(lVar3 + 0x1c8) * 4);
  *(int *)(lVar3 + 0x1c8) = *(int *)(lVar3 + 0x1c8) + -1;
  FUN_1e5dcdd3b50(2);
  FUN_1e5dcdd6870(0,*(undefined4 *)(lVar4 + 0x3944));
  bVar8 = FUN_1e5dce10580(&DAT_1e5dd243c45,8,param_3 + 8,param_5,param_6,param_7,param_8);
  lVar5 = DAT_1e5dd3ea8c8;
  piVar2 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar2 = *piVar2 + -1;
  *(undefined1 *)(*(longlong *)(lVar5 + 0x4048) + 0xb8) = 1;
  lVar3 = *(longlong *)(lVar5 + 0x4048);
  *(undefined4 *)(lVar3 + 0x1bc) =
       *(undefined4 *)(*(longlong *)(lVar3 + 0x1d0) + -4 + (longlong)*(int *)(lVar3 + 0x1c8) * 4);
  *(int *)(lVar3 + 0x1c8) = *(int *)(lVar3 + 0x1c8) + -1;
  piVar2 = (int *)(*(longlong *)(lVar5 + 0x4048) + 0xf0);
  *piVar2 = *piVar2 + -1;
  pcVar9 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while( true ) {
      if (*pcVar9 == '\0') break;
      pcVar1 = pcVar9 + 1;
      if (((*pcVar9 == '#') && (*pcVar1 == '#')) ||
         (pcVar9 = pcVar1, pcVar1 == &DAT_ffffffffffffffff)) break;
    }
    if (param_1 != pcVar9) {
      FUN_1e5dcdd6870(0,*(undefined4 *)(lVar4 + 0x3944));
      FUN_1e5dce08010(param_1);
    }
  }
  FUN_1e5dcdd70e0();
  return (ulonglong)(byte)(bVar8 | bVar7 | bVar6);
}

