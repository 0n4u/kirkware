/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffecd0
 * RVA: 0x3FECD0
 * Ghidra symbol: FUN_1e5dcffecd0
 * Signature: undefined FUN_1e5dcffecd0(void)
 */

undefined8 FUN_1e5dcffecd0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 local_18 [16];
  
  puVar5 = (undefined4 *)FUN_1e5dd010ae0(local_18);
  uVar7 = 0;
  uVar1 = *puVar5;
  uVar2 = puVar5[1];
  uVar3 = puVar5[2];
  uVar4 = puVar5[3];
  *(undefined2 *)(param_1 + 0xd9) = 1;
  *(undefined2 *)(param_1 + 0xe1) = 0;
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x28) = uVar3;
  *(undefined4 *)(param_1 + 0x2c) = uVar4;
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xe3) = 0;
  *(undefined1 *)(param_1 + 0xed) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined2 *)(param_1 + 0x50) = 0;
  uVar6 = FUN_1e5dcfe7110(param_2);
  if ((int)uVar6 == 0) {
    uVar6 = uVar7;
    if (*(char *)(param_1 + 0xec) == '\0') {
      FUN_1e5dcfe8950(param_1 + 0x68,*(undefined4 *)(param_2 + 0x6b8),1);
      *(undefined1 *)(param_1 + 0xec) = 1;
    }
    else {
      FUN_1e5dcfe8b80(param_1 + 0x68);
      if ((ulonglong)*(uint *)(param_2 + 0x6b8) != *(ulonglong *)(param_1 + 0x98)) {
        FUN_1e5dcfe88f0(param_1 + 0x68);
        FUN_1e5dcfe8950(param_1 + 0x68,*(undefined4 *)(param_2 + 0x6b8),1);
      }
    }
  }
  return uVar6;
}

