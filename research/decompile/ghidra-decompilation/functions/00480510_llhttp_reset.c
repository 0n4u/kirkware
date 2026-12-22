/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd080510
 * RVA: 0x480510
 * Ghidra symbol: llhttp_reset
 * Signature: undefined llhttp_reset(void)
 */

void llhttp_reset(longlong param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
                    /* 0x480510  53  llhttp_reset */
  uVar1 = *(undefined1 *)(param_1 + 0x48);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar4 = *(undefined8 *)(param_1 + 0x30);
  uVar2 = *(undefined2 *)(param_1 + 0x4e);
  FUN_1e5dd0873a0();
  *(undefined1 *)(param_1 + 0x48) = uVar1;
  *(undefined8 *)(param_1 + 0x58) = uVar3;
  *(undefined8 *)(param_1 + 0x30) = uVar4;
  *(undefined2 *)(param_1 + 0x4e) = uVar2;
  return;
}

