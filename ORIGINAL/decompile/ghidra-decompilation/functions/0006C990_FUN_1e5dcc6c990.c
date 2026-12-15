/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc6c990
 * RVA: 0x6C990
 * Ghidra symbol: FUN_1e5dcc6c990
 * Signature: undefined FUN_1e5dcc6c990(void)
 */

undefined8 FUN_1e5dcc6c990(undefined8 param_1)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  code *pcVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong *puVar9;
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  byte local_498;
  byte local_497;
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  undefined1 local_58 [32];
  undefined1 local_38 [40];
  
  (*DAT_1e5dd3ea268)(param_1,1);
  (*DAT_1e5dd3ea268)(param_1,2);
  cVar5 = FUN_1e5dcc55ba0(param_1,1);
  if (cVar5 == '\0') {
    cVar5 = FUN_1e5dcc55ba0(param_1,2);
    pcVar3 = DAT_1e5dd3ea548;
    if (cVar5 == '\0') {
      iVar6 = (*DAT_1e5dd3ea548)(param_1,2);
      iVar7 = (*pcVar3)(param_1,1);
      if (iVar7 == iVar6) {
        cVar5 = FUN_1e5dcc55b50(param_1,1,7);
        if (cVar5 == '\0') {
          cVar5 = FUN_1e5dcc55b50(param_1,1,6);
          pcVar4 = DAT_1e5dd3ea328;
          pcVar3 = DAT_1e5dd3ea218;
          if (cVar5 == '\0') {
            uVar8 = (*DAT_1e5dd3ea548)(param_1,1);
            uVar13 = (*pcVar4)(param_1,uVar8);
            uVar14 = FUN_1e5dcc0ca20(local_38,"unsupported datatype: ");
            uVar13 = FUN_1e5dcc35a60(local_58,uVar14,uVar13);
            uVar13 = FUN_1e5dcc0f3c0(uVar13);
            (*pcVar3)(param_1,uVar13);
            thunk_FUN_1e5dcc10ce0(local_58);
            thunk_FUN_1e5dcc10ce0(local_38);
          }
          else {
            iVar6 = (*DAT_1e5dd3ea3d0)(param_1,1);
            if (iVar6 == 0) {
              iVar6 = (*DAT_1e5dd3ea3d0)(param_1,2);
              if (iVar6 == 0) {
                puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
                uVar10 = *puVar9 & 0x7fffffffffff;
                puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,2);
                pcVar3 = DAT_1e5dd3ea218;
                uVar16 = *puVar9 & 0x7fffffffffff;
                if (*(char *)(uVar10 + 0xb) == *(char *)(uVar16 + 0xb)) {
                  *(undefined8 *)(uVar10 + 0x20) = *(undefined8 *)(uVar16 + 0x20);
                  *(undefined8 *)(uVar10 + 0x10) = *(undefined8 *)(uVar16 + 0x10);
                  *(undefined1 *)(uVar10 + 0xb) = *(undefined1 *)(uVar16 + 0xb);
                  for (local_497 = 0; local_497 < *(byte *)(uVar16 + 0xb); local_497 = local_497 + 1
                      ) {
                    *(undefined8 *)(uVar10 + 0x28 + (ulonglong)local_497 * 8) =
                         *(undefined8 *)(uVar16 + 0x28 + (ulonglong)local_497 * 8);
                  }
                }
                else {
                  uVar13 = FUN_1e5dcc17160(local_78,*(undefined1 *)(uVar16 + 0xb));
                  uVar14 = FUN_1e5dcc17160(local_98,*(undefined1 *)(uVar10 + 0xb));
                  uVar15 = FUN_1e5dcc0ca20(local_b8,"expected same function upvalue count (");
                  uVar14 = FUN_1e5dcc5fa60(local_d8,uVar15,uVar14);
                  uVar14 = FUN_1e5dcc35a60(local_f8,uVar14,&DAT_1e5dd262b38);
                  uVar13 = FUN_1e5dcc5fa60(local_118,uVar14,uVar13);
                  uVar13 = FUN_1e5dcc35a60(local_138,uVar13,&DAT_1e5dd25fc48);
                  uVar13 = FUN_1e5dcc0f3c0(uVar13);
                  (*pcVar3)(param_1,uVar13);
                  thunk_FUN_1e5dcc10ce0(local_138);
                  thunk_FUN_1e5dcc10ce0(local_118);
                  thunk_FUN_1e5dcc10ce0(local_f8);
                  thunk_FUN_1e5dcc10ce0(local_d8);
                  thunk_FUN_1e5dcc10ce0(local_b8);
                  thunk_FUN_1e5dcc10ce0(local_98);
                  thunk_FUN_1e5dcc10ce0(local_78);
                }
              }
              else {
                (*DAT_1e5dd3ea218)(param_1,"expected same function datatype");
              }
            }
            else {
              cVar5 = FUN_1e5dcc55d40(param_1,2);
              if (cVar5 == '\0') {
                puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
                uVar10 = *puVar9 & 0x7fffffffffff;
                puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,2);
                pcVar3 = DAT_1e5dd3ea218;
                uVar16 = *puVar9 & 0x7fffffffffff;
                if (*(char *)(uVar10 + 0xb) == *(char *)(uVar16 + 0xb)) {
                  *(undefined8 *)(uVar10 + 0x28) = *(undefined8 *)(uVar16 + 0x28);
                  *(undefined8 *)(uVar10 + 0x10) = *(undefined8 *)(uVar16 + 0x10);
                  *(undefined1 *)(uVar10 + 10) = *(undefined1 *)(uVar16 + 10);
                  *(undefined1 *)(uVar10 + 0xb) = *(undefined1 *)(uVar16 + 0xb);
                  for (local_498 = 0; local_498 < *(byte *)(uVar16 + 0xb); local_498 = local_498 + 1
                      ) {
                    *(undefined8 *)(uVar10 + 0x30 + (ulonglong)local_498 * 8) =
                         *(undefined8 *)(uVar16 + 0x30 + (ulonglong)local_498 * 8);
                  }
                }
                else {
                  uVar13 = FUN_1e5dcc17160(local_158,*(undefined1 *)(uVar16 + 0xb));
                  uVar14 = FUN_1e5dcc17160(local_178,*(undefined1 *)(uVar10 + 0xb));
                  uVar15 = FUN_1e5dcc0ca20(local_198,"expected same function upvalue count (");
                  uVar14 = FUN_1e5dcc5fa60(local_1b8,uVar15,uVar14);
                  uVar14 = FUN_1e5dcc35a60(local_1d8,uVar14,&DAT_1e5dd262b38);
                  uVar13 = FUN_1e5dcc5fa60(local_1f8,uVar14,uVar13);
                  uVar13 = FUN_1e5dcc35a60(local_218,uVar13,&DAT_1e5dd25fc48);
                  uVar13 = FUN_1e5dcc0f3c0(uVar13);
                  (*pcVar3)(param_1,uVar13);
                  thunk_FUN_1e5dcc10ce0(local_218);
                  thunk_FUN_1e5dcc10ce0(local_1f8);
                  thunk_FUN_1e5dcc10ce0(local_1d8);
                  thunk_FUN_1e5dcc10ce0(local_1b8);
                  thunk_FUN_1e5dcc10ce0(local_198);
                  thunk_FUN_1e5dcc10ce0(local_178);
                  thunk_FUN_1e5dcc10ce0(local_158);
                }
              }
              else {
                (*DAT_1e5dd3ea218)(param_1,"expected same function datatype");
              }
            }
          }
        }
        else {
          puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,1);
          uVar10 = *puVar9 & 0x7fffffffffff;
          uVar1 = *(uint *)(uVar10 + 0x18);
          puVar11 = (undefined1 *)(*DAT_1e5dd3ea490)(param_1,1);
          puVar9 = (ulonglong *)FUN_1e5dcc55920(param_1,2);
          uVar2 = *(uint *)((*puVar9 & 0x7fffffffffff) + 0x18);
          puVar12 = (undefined1 *)(*DAT_1e5dd3ea490)(param_1,2);
          if (uVar1 < uVar2) {
            (*DAT_1e5dd3ea218)(param_1,"userdata size exceeds target size");
          }
          else {
            for (uVar16 = (ulonglong)uVar2; uVar16 != 0; uVar16 = uVar16 - 1) {
              *puVar11 = *puVar12;
              puVar12 = puVar12 + 1;
              puVar11 = puVar11 + 1;
            }
            *(uint *)(uVar10 + 0x18) = uVar2;
            *(undefined1 *)(uVar10 + 10) = *(undefined1 *)(uVar10 + 10);
          }
        }
      }
      else {
        (*DAT_1e5dd3ea218)(param_1,"expected same value datatype");
      }
    }
    else {
      (*DAT_1e5dd3ea218)(param_1,"expected a non-nil value");
    }
  }
  else {
    (*DAT_1e5dd3ea218)(param_1,"expected a non-nil value");
  }
  return 0;
}

