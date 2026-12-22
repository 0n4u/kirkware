/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e6c0
 * RVA: 0x43E6C0
 * Ghidra symbol: FUN_1e5dd03e6c0
 * Signature: undefined FUN_1e5dd03e6c0(void)
 */

longlong FUN_1e5dd03e6c0(longlong param_1,longlong param_2,char param_3)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x18);
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x9c4);
  if (*(uint *)(param_1 + 0x9c4) == 0) {
    uVar5 = *(ulonglong *)(param_2 + 0x38);
  }
  local_38 = *(undefined4 *)(param_2 + 0x28);
  uStack_34 = *(undefined4 *)(param_2 + 0x2c);
  uStack_30 = *(undefined4 *)(param_2 + 0x30);
  uStack_2c = *(undefined4 *)(param_2 + 0x34);
  puVar2 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  local_28 = *puVar2;
  uStack_24 = puVar2[1];
  uStack_20 = puVar2[2];
  uStack_1c = puVar2[3];
  lVar3 = FUN_1e5dd010b70(&local_28,&local_38);
  lVar3 = uVar5 - lVar3;
  lVar4 = lVar3;
  if ((*(int *)(param_1 + 0x9b8) != 0) && (param_3 == '\0')) {
    local_28 = *(undefined4 *)(lVar1 + 0x208);
    uStack_24 = *(undefined4 *)(lVar1 + 0x20c);
    uStack_20 = *(undefined4 *)(lVar1 + 0x210);
    uStack_1c = *(undefined4 *)(lVar1 + 0x214);
    puVar2 = (undefined4 *)FUN_1e5dd010ae0(local_18);
    local_38 = *puVar2;
    uStack_34 = puVar2[1];
    uStack_30 = puVar2[2];
    uStack_2c = puVar2[3];
    lVar4 = FUN_1e5dd010b70(&local_38,&local_28);
    lVar4 = (ulonglong)*(uint *)(param_1 + 0x9b8) - lVar4;
    if (lVar3 < lVar4) {
      lVar4 = lVar3;
    }
  }
  return lVar4;
}

