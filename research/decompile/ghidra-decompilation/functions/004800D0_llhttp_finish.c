/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0800d0
 * RVA: 0x4800D0
 * Ghidra symbol: llhttp_finish
 * Signature: undefined llhttp_finish(void)
 */

undefined8 llhttp_finish(longlong param_1)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE;
  undefined8 uVar2;
  
                    /* 0x4800d0  39  llhttp_finish */
  if ((*(int *)(param_1 + 0x18) == 0) && (cVar1 = *(char *)(param_1 + 0x51), cVar1 != '\0')) {
    if (cVar1 != '\x01') {
      if (cVar1 == '\x02') {
        *(char **)(param_1 + 0x20) = "Invalid EOF state";
        return 0xe;
      }
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if ((*(longlong *)(param_1 + 0x58) != 0) &&
       (UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x58) + 0x58),
       UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x01e5dd080117. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (*UNRECOVERED_JUMPTABLE)();
      return uVar2;
    }
  }
  return 0;
}

