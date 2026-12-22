/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd051cd0
 * RVA: 0x451CD0
 * Ghidra symbol: FUN_1e5dd051cd0
 * Signature: undefined FUN_1e5dd051cd0(void)
 */

void FUN_1e5dd051cd0(longlong param_1,longlong param_2,uint param_3)

{
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  char *pcVar11;
  int iVar12;
  
  uVar10 = (ulonglong)param_3;
  if ((*(uint *)(param_1 + 0x164) & 1) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd044ae0(param_1,"missing IHDR");
  }
  if ((*(uint *)(param_1 + 0x164) & 4) != 0) {
    FUN_1e5dd04f980(param_1,uVar10);
    FUN_1e5dd044ac0(param_1,"out of place");
    return;
  }
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"duplicate");
    return;
  }
  pcVar7 = (char *)FUN_1e5dd053aa0(param_1,param_3 + 1,2);
  if (pcVar7 == (char *)0x0) {
    FUN_1e5dd04f980(param_1,param_3);
    FUN_1e5dd044ac0(param_1,"out of memory");
    return;
  }
  FUN_1e5dd04db90(param_1,pcVar7,uVar10);
  FUN_1e5dd0460f0(param_1,pcVar7,uVar10);
  iVar6 = FUN_1e5dd04f980(param_1,0);
  if (iVar6 != 0) {
    return;
  }
  pcVar2 = pcVar7 + uVar10;
  *pcVar2 = '\0';
  cVar3 = *pcVar7;
  pcVar11 = pcVar7;
  while (cVar3 != '\0') {
    pcVar11 = pcVar11 + 1;
    cVar3 = *pcVar11;
  }
  if ((longlong)pcVar2 - (longlong)pcVar11 < 0xd) {
    FUN_1e5dd044ac0(param_1,"invalid");
    return;
  }
  iVar6 = (uint)(byte)pcVar11[2] * 0x10000 + (uint)(byte)pcVar11[3] * 0x100 +
          (uint)(byte)pcVar11[1] * 0x1000000 + (uint)(byte)pcVar11[4];
  if (pcVar11[1] < '\0') {
    iVar6 = -(-iVar6 & 0x7fffffffU);
  }
  iVar12 = (uint)(byte)pcVar11[6] * 0x10000 + (uint)(byte)pcVar11[7] * 0x100 +
           (uint)(byte)pcVar11[5] * 0x1000000 + (uint)(byte)pcVar11[8];
  if (pcVar11[5] < '\0') {
    iVar12 = -(-iVar12 & 0x7fffffffU);
  }
  bVar4 = pcVar11[9];
  pcVar1 = pcVar11 + 0xb;
  bVar5 = pcVar11[10];
  if (bVar4 == 0) {
    if (bVar5 != 2) {
LAB_1e5dd051ebb:
      FUN_1e5dd044ac0(param_1,"invalid parameter count");
      return;
    }
  }
  else if ((bVar4 == 1) || (bVar4 == 2)) {
    if (bVar5 != 3) goto LAB_1e5dd051ebb;
  }
  else if (bVar4 == 3) {
    if (bVar5 != 4) goto LAB_1e5dd051ebb;
  }
  else if (3 < bVar4) {
    FUN_1e5dd044ac0(param_1,"unrecognized equation type");
  }
  cVar3 = *pcVar1;
  pcVar11 = pcVar1;
  while (cVar3 != '\0') {
    pcVar11 = pcVar11 + 1;
    cVar3 = *pcVar11;
  }
  uVar10 = (ulonglong)bVar5;
  lVar8 = FUN_1e5dd04df60(param_1,uVar10 * 8);
  if (lVar8 == 0) {
    FUN_1e5dd044ac0(param_1,"out of memory");
  }
  else {
    if (uVar10 != 0) {
      lVar9 = 0;
      do {
        pcVar11 = pcVar11 + 1;
        *(char **)(lVar8 + lVar9 * 8) = pcVar11;
        while( true ) {
          if (pcVar2 < pcVar11) {
            FUN_1e5dd04de40(param_1,lVar8);
            FUN_1e5dd044ac0(param_1,"invalid data");
            return;
          }
          if (*pcVar11 == '\0') break;
          pcVar11 = pcVar11 + 1;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < (longlong)uVar10);
    }
    FUN_1e5dd04e5d0(param_1,param_2,pcVar7,iVar6,iVar12,bVar4,bVar5,pcVar1,lVar8);
    FUN_1e5dd04de40(param_1,lVar8);
  }
  return;
}

