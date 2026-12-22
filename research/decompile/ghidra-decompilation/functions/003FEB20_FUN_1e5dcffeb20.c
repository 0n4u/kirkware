/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcffeb20
 * RVA: 0x3FEB20
 * Ghidra symbol: FUN_1e5dcffeb20
 * Signature: undefined FUN_1e5dcffeb20(void)
 */

int FUN_1e5dcffeb20(longlong param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  int local_res8 [2];
  
  if ((((*(char *)(param_1 + 0x1e2) == '\0') && (*(char *)(param_1 + 0x1de) == '\0')) &&
      ((*(byte *)(param_1 + 0x14c) & 0x20) == 0)) &&
     (((cVar1 = FUN_1e5dcfe89a0(param_1 + 0x168), cVar1 == '\0' &&
       (lVar4 = FUN_1e5dcfe8bc0(param_1 + 0x168,0,FUN_1e5dcffee70,param_1,local_res8), lVar4 < 0))
      && (local_res8[0] != 0x51)))) {
    return local_res8[0];
  }
  iVar2 = FUN_1e5dcffeed0(param_1);
  iVar3 = 0;
  if (iVar2 != 0x51) {
    iVar3 = iVar2;
  }
  return iVar3;
}

