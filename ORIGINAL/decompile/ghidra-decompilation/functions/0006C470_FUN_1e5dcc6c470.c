/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6c470
 * RVA: 0x6C470
 * Ghidra symbol: FUN_1e5dcc6c470
 * Signature: undefined FUN_1e5dcc6c470(void)
 */

undefined8 FUN_1e5dcc6c470(undefined8 param_1)

{
  uint uVar1;
  code *pcVar2;
  code *pcVar3;
  char cVar4;
  int iVar5;
  undefined4 uVar6;
  ulonglong *puVar7;
  ulonglong uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulonglong uVar13;
  byte local_158;
  byte local_157;
  byte local_156;
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  cVar4 = FUN_1e5dcc55b50(param_1,1,7);
  if (cVar4 == '\0') {
    cVar4 = FUN_1e5dcc55b50(param_1,1,6);
    pcVar3 = DAT_1e5dd3ea328;
    pcVar2 = DAT_1e5dd3ea218;
    if (cVar4 == '\0') {
      uVar6 = (*DAT_1e5dd3ea548)(param_1,1);
      uVar11 = (*pcVar3)(param_1,uVar6);
      uVar12 = FUN_1e5dcc0ca20(local_38,"unsupported datatype: ");
      uVar11 = FUN_1e5dcc35a60(local_58,uVar12,uVar11);
      uVar11 = FUN_1e5dcc0f3c0(uVar11);
      (*pcVar2)(param_1,uVar11);
      thunk_FUN_1e5dcc10ce0(local_58);
      thunk_FUN_1e5dcc10ce0(local_38);
      uVar11 = 0;
    }
    else {
      iVar5 = (*DAT_1e5dd3ea3d0)(param_1,1);
      if (iVar5 == 0) {
        puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
        uVar13 = *puVar7 & 0x7fffffffffff;
        FUN_1e5dcc55ff0(param_1,*(longlong *)(uVar13 + 0x20) + -0x68,0,0);
        puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        uVar8 = *puVar7;
        *(undefined8 *)((uVar8 & 0x7fffffffffff) + 0x10) = *(undefined8 *)(uVar13 + 0x10);
        for (local_157 = 0; local_157 < *(byte *)(uVar13 + 0xb); local_157 = local_157 + 1) {
          *(undefined8 *)((uVar8 & 0x7fffffffffff) + 0x28 + (ulonglong)local_157 * 8) =
               *(undefined8 *)(uVar13 + 0x28 + (ulonglong)local_157 * 8);
        }
        uVar11 = 1;
      }
      else {
        puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
        uVar8 = *puVar7 & 0x7fffffffffff;
        for (local_156 = 0; local_156 < *(byte *)(uVar8 + 0xb); local_156 = local_156 + 1) {
          (*DAT_1e5dd3ea458)(param_1);
        }
        (*DAT_1e5dd3ea388)(param_1,FUN_1e5dcc6c460,*(undefined1 *)(uVar8 + 0xb));
        puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
        uVar13 = *puVar7 & 0x7fffffffffff;
        for (local_158 = 0; local_158 < *(byte *)(uVar8 + 0xb); local_158 = local_158 + 1) {
          *(undefined8 *)(uVar13 + 0x30 + (ulonglong)local_158 * 8) =
               *(undefined8 *)(uVar8 + 0x30 + (ulonglong)local_158 * 8);
        }
        *(undefined8 *)(uVar13 + 0x28) = *(undefined8 *)(uVar8 + 0x28);
        *(undefined8 *)(uVar13 + 0x10) = *(undefined8 *)(uVar8 + 0x10);
        *(undefined1 *)(uVar13 + 10) = *(undefined1 *)(uVar8 + 10);
        uVar11 = 1;
      }
    }
  }
  else {
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
    uVar8 = *puVar7 & 0x7fffffffffff;
    uVar1 = *(uint *)(uVar8 + 0x18);
    puVar9 = (undefined1 *)(*DAT_1e5dd3ea490)(param_1,1);
    puVar10 = (undefined1 *)(*DAT_1e5dd3ea408)(param_1,uVar1);
    for (uVar13 = (ulonglong)uVar1; uVar13 != 0; uVar13 = uVar13 - 1) {
      *puVar10 = *puVar9;
      puVar9 = puVar9 + 1;
      puVar10 = puVar10 + 1;
    }
    puVar7 = (ulonglong *)FUN_1e5dcc55920(param_1,0xffffffff);
    uVar13 = *puVar7;
    *(undefined1 *)((uVar13 & 0x7fffffffffff) + 10) = *(undefined1 *)(uVar8 + 10);
    *(undefined1 *)((uVar13 & 0x7fffffffffff) + 0xb) = *(undefined1 *)(uVar8 + 0xb);
    uVar11 = 1;
  }
  return uVar11;
}

