/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2b9a0
 * RVA: 0x22B9A0
 * Ghidra symbol: FUN_1e5dce2b9a0
 * Signature: undefined FUN_1e5dce2b9a0(void)
 */

bool FUN_1e5dce2b9a0(ulonglong *param_1,undefined8 param_2)

{
  char *pcVar1;
  char *pcVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char *pcVar5;
  
  pcVar2 = (char *)param_1[1];
  pcVar5 = (char *)*param_1;
  if (pcVar5 != pcVar2) {
    if (*pcVar5 == '0') {
      pcVar1 = pcVar5 + 1;
      pcVar5 = pcVar1;
      if (pcVar2 < pcVar1) {
        pcVar5 = pcVar2;
      }
      *param_1 = (ulonglong)pcVar5;
      if (pcVar1 <= pcVar2) {
        FUN_1e5dcc29e30(param_2,0x30);
        return true;
      }
    }
    if (pcVar5 != pcVar2) {
      if ((int)*pcVar5 - 0x31U < 9) {
        FUN_1e5dcc29e30(param_2);
        uVar4 = *param_1 + 1;
        uVar3 = uVar4;
        if (param_1[1] < uVar4) {
          uVar3 = param_1[1];
        }
        *param_1 = uVar3;
        return uVar4 <= param_1[1];
      }
    }
  }
  return false;
}

