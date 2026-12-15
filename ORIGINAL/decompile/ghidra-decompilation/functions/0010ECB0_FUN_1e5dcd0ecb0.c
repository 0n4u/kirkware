/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0ecb0
 * RVA: 0x10ECB0
 * Ghidra symbol: FUN_1e5dcd0ecb0
 * Signature: undefined FUN_1e5dcd0ecb0(void)
 */

undefined8 FUN_1e5dcd0ecb0(longlong param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined1 local_18 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x30);
  *(undefined1 *)(lVar1 + 0x110) = 1;
  puVar7 = (undefined4 *)FUN_1e5dccdde00(local_18,*(undefined1 *)(param_1 + 0x49));
  uVar2 = puVar7[1];
  uVar3 = puVar7[2];
  uVar4 = puVar7[3];
  *(undefined4 *)(lVar1 + 0x38) = *puVar7;
  *(undefined4 *)(lVar1 + 0x3c) = uVar2;
  *(undefined4 *)(lVar1 + 0x40) = uVar3;
  *(undefined4 *)(lVar1 + 0x44) = uVar4;
  cVar5 = llhttp_get_upgrade(param_1);
  if (cVar5 == '\0') {
    iVar6 = llhttp_should_keep_alive(param_1);
    *(bool *)(lVar1 + 0x30) = iVar6 == 0;
    return 0x15;
  }
  *(undefined1 *)(lVar1 + 0x30) = 2;
  return 0x15;
}

