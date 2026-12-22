/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e1ef0
 * RVA: 0x4E1EF0
 * Ghidra symbol: FUN_1e5dd0e1ef0
 * Signature: undefined FUN_1e5dd0e1ef0(void)
 */

bool FUN_1e5dd0e1ef0(FILE *param_1)

{
  int iVar1;
  FILE *pFVar2;
  bool bVar3;
  
  pFVar2 = (FILE *)FUN_1e5dd0cbfc0(2);
  if (param_1 == pFVar2) {
    bVar3 = true;
  }
  else {
    pFVar2 = (FILE *)FUN_1e5dd0cbfc0(1);
    if (param_1 == pFVar2) {
      iVar1 = _fileno(param_1);
      iVar1 = FUN_1e5dd0d4150(iVar1);
      bVar3 = iVar1 != 0;
    }
    else {
      bVar3 = false;
    }
  }
  return bVar3;
}

