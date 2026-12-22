/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc93aa0
 * RVA: 0x93AA0
 * Ghidra symbol: FUN_1e5dcc93aa0
 * Signature: undefined FUN_1e5dcc93aa0(void)
 */

void FUN_1e5dcc93aa0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  uint uVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int local_88;
  int local_84;
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  if (DAT_1e5dd76bce8 == '\0') {
    DAT_1e5dd76bce8 = '\x01';
    lVar4 = FUN_1e5dcc93700();
    for (local_88 = 0; local_88 < 0x23; local_88 = local_88 + 1) {
      lVar1 = *(longlong *)(lVar4 + (local_88 << 3));
      if (lVar1 != 0) {
        FUN_1e5dcc0ca20(local_28,*(undefined8 *)(lVar1 + 8));
        for (local_84 = 0; uVar3 = LZMA::Bootil::Buffer::GetSize(*(Buffer **)(lVar1 + 0x20)),
            local_84 < (int)uVar3; local_84 = local_84 + 1) {
          plVar5 = (longlong *)FUN_1e5dcccda90(*(undefined8 *)(lVar1 + 0x20),local_84);
          puVar7 = (undefined8 *)*plVar5;
          FUN_1e5dcc0ca20(local_48,*puVar7);
          uVar2 = puVar7[2];
          uVar6 = FUN_1e5dcccf140(&DAT_1e5dd7695e0,local_28);
          puVar7 = (undefined8 *)FUN_1e5dcc611a0(uVar6,local_48);
          *puVar7 = uVar2;
          thunk_FUN_1e5dcc10ce0(local_48);
        }
        thunk_FUN_1e5dcc10ce0(local_28);
      }
    }
  }
  return;
}

