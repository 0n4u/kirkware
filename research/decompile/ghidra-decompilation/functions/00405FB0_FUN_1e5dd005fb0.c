/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd005fb0
 * RVA: 0x405FB0
 * Ghidra symbol: FUN_1e5dd005fb0
 * Signature: undefined FUN_1e5dd005fb0(void)
 */

undefined8 FUN_1e5dd005fb0(longlong param_1,char param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  lVar5 = 0xcf0;
  if (param_2 == '\0') {
    lVar5 = 0xcc8;
  }
  iVar3 = FUN_1e5dcfe8420(param_3,"Digest",6);
  if (iVar3 != 0) {
    cVar2 = *(char *)(param_3 + 6);
    param_3 = param_3 + 6;
    if ((cVar2 == ' ') || (cVar2 == '\t')) {
      while ((cVar2 != '\0' && ((cVar2 == ' ' || (cVar2 == '\t'))))) {
        pcVar1 = (char *)(param_3 + 1);
        param_3 = param_3 + 1;
        cVar2 = *pcVar1;
      }
      uVar4 = FUN_1e5dd037c70(param_3,lVar5 + param_1);
      return uVar4;
    }
  }
  return 0x3d;
}

