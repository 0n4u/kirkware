/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd01ba70
 * RVA: 0x41BA70
 * Ghidra symbol: FUN_1e5dd01ba70
 * Signature: undefined FUN_1e5dd01ba70(void)
 */

undefined8 FUN_1e5dd01ba70(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  int local_res10 [2];
  
  if ((*(char *)(param_2 + 0x79c) != '\0') ||
     (cVar1 = FUN_1e5dd03ebd0(param_2 + 0x738,param_1), cVar1 == '\0')) {
    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 0;
    return 0;
  }
  uVar2 = FUN_1e5dd03f430(param_2 + 0x738,param_1,*(undefined1 *)(param_2 + 0x79f),local_res10);
  if ((int)uVar2 != 0) {
    return uVar2;
  }
  if (local_res10[0] != 1) {
    if ((*(char *)(param_2 + 0x79e) == '\0') && ((*(byte *)(param_2 + 0x799) & 1) != 0)) {
      uVar2 = FUN_1e5dd01bdb0(param_1,param_2);
      return uVar2;
    }
    FUN_1e5dcfe9190(param_1,"No known authentication mechanisms supported");
    return 0x43;
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x790) = 5;
  return uVar2;
}

