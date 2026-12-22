/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02c020
 * RVA: 0x42C020
 * Ghidra symbol: FUN_1e5dd02c020
 * Signature: undefined FUN_1e5dd02c020(void)
 */

int FUN_1e5dd02c020(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x1c8);
  uVar3 = 1;
  if (*(int *)(param_1 + 0x988) != 0xb) {
    uVar3 = param_3;
  }
  iVar2 = FUN_1e5dd026dc0(param_1,param_2,uVar3);
  if (((piVar1 != (int *)0x0) && ((int)param_2 == 0)) && (iVar2 == 0)) {
    if (*(int *)(param_1 + 0x988) == 0xb) {
      if (*(int *)(*(longlong *)(param_1 + 0x18) + 0x6b8) == -1) {
        FUN_1e5dcfe9190(param_1,"Got an RTP Receive with a CSeq of %ld");
      }
    }
    else if (*piVar1 != piVar1[1]) {
      FUN_1e5dcfe90a0(param_1,"The CSeq of this request %ld did not match the response %ld",*piVar1,
                      piVar1[1]);
      return 0x55;
    }
    if ((*(int *)(param_1 + 0x988) == 0xb) && (*(char *)(param_1 + 0x1dd) != '\0')) {
      FUN_1e5dcfe90a0(param_1,"Server prematurely closed the RTSP connection.");
      iVar2 = 0x38;
    }
  }
  return iVar2;
}

