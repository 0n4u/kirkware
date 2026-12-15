/* Ghidra decompilation of payload RVA 0x4D1774.
   Recorded boundary 455 bytes; Ghidra body 455 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined1 FUN_004d1774(longlong param_1)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if (**(char **)(param_1 + 8) == '\0') {
    *(undefined4 *)(param_1 + 0x14) = 1;
    return 0;
  }
  iVar4 = FUN_004cb390();
  pcVar2 = *(char **)(param_1 + 8);
  if (iVar4 != 0) {
    *(undefined4 *)(param_1 + 0x14) = 2;
    iVar4 = FUN_004cb390(*pcVar2);
    while (iVar4 != 0) {
      *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 1;
      iVar4 = FUN_004cb390(**(undefined1 **)(param_1 + 8));
    }
    return 1;
  }
  if ((*pcVar2 != '%') || (pcVar1 = pcVar2 + 1, *pcVar1 == '%')) {
    *(undefined4 *)(param_1 + 0x14) = 3;
    *(char *)(param_1 + 0x18) = *pcVar2;
    *(char **)(param_1 + 8) = pcVar2 + (ulonglong)(*pcVar2 == '%') + 1;
    lVar5 = FUN_004dc1bc();
    if (-1 < *(short *)(lVar5 + (ulonglong)*(byte *)(param_1 + 0x18) * 2)) {
      return 1;
    }
    cVar3 = **(char **)(param_1 + 8);
    if (cVar3 == '\0') {
      *(undefined8 *)(param_1 + 0x10) = 0x2a;
      *(undefined2 *)(param_1 + 0x18) = 0;
      *(undefined1 *)(param_1 + 0x1a) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      *(undefined4 *)(param_1 + 0x28) = 0;
      *(undefined1 *)(param_1 + 0x2c) = 0;
      *(undefined4 *)(param_1 + 0x30) = 0;
      return 0;
    }
    *(char *)(param_1 + 0x19) = cVar3;
    *(char **)(param_1 + 8) = *(char **)(param_1 + 8) + 1;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x14) = 4;
  *(char **)(param_1 + 8) = pcVar1;
  if (*pcVar1 == '*') {
    *(undefined1 *)(param_1 + 0x1a) = 1;
    *(char **)(param_1 + 8) = pcVar2 + 2;
  }
  cVar3 = FUN_004d20c4(param_1);
  if (cVar3 == '\0') {
    return 0;
  }
  FUN_004d2164(param_1);
  cVar3 = **(char **)(param_1 + 8);
  if (cVar3 == 'w') {
    *(char **)(param_1 + 8) = *(char **)(param_1 + 8) + 1;
  }
  else if ((cVar3 + 0xbdU & 0xef) != 0) goto LAB_004d1872;
  *(undefined1 *)(param_1 + 0x2c) = 1;
LAB_004d1872:
  cVar3 = FUN_004d1ef8(param_1);
  if (cVar3 != '\0') {
    if (*(char *)((longlong)*(int *)(param_1 + 0x28) + (longlong)*(int *)(param_1 + 0x30) * 0xc +
                 0x5f6020) != '\0') {
      return 1;
    }
    *(undefined8 *)(param_1 + 0x10) = 0x16;
    *(undefined2 *)(param_1 + 0x18) = 0;
    *(undefined1 *)(param_1 + 0x1a) = 0;
    *(undefined8 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0;
}

