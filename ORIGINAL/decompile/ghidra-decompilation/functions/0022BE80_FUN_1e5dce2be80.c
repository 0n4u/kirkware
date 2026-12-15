/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2be80
 * RVA: 0x22BE80
 * Ghidra symbol: FUN_1e5dce2be80
 * Signature: undefined FUN_1e5dce2be80(void)
 */

longlong FUN_1e5dce2be80(ulonglong *param_1,char param_2)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char cVar4;
  
  pcVar1 = (char *)param_1[1];
  pcVar2 = (char *)*param_1;
  if (pcVar2 == pcVar1) {
    cVar4 = -1;
  }
  else {
    cVar4 = *pcVar2;
  }
  if (cVar4 == param_2) {
    pcVar2 = pcVar2 + 1;
    pcVar3 = pcVar2;
    if (pcVar1 < pcVar2) {
      pcVar3 = pcVar1;
    }
    *param_1 = (ulonglong)pcVar3;
    return CONCAT71((int7)((ulonglong)pcVar2 >> 8),pcVar2 <= pcVar1);
  }
  return (ulonglong)(uint3)(param_2 >> 7) << 8;
}

