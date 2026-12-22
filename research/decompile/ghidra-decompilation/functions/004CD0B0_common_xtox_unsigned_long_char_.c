/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0cd0b0
 * RVA: 0x4CD0B0
 * Ghidra symbol: common_xtox<unsigned_long,char>
 * Signature: int __cdecl common_xtox<unsigned_long,char>(ulong param_1, char * param_2, __uint64 param_3, uint param_4, bool param_5)
 */

/* Library Function - Single Match
    int __cdecl common_xtox<unsigned long,char>(unsigned long,char * __ptr64 const,unsigned
   __int64,unsigned int,bool)
   
   Libraries: Visual Studio 2017 Release, Visual Studio 2019 Release */

int __cdecl
common_xtox<unsigned_long,char>
          (ulong param_1,char *param_2,__uint64 param_3,uint param_4,bool param_5)

{
  ulonglong uVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  ulonglong uVar5;
  int iVar6;
  ulonglong uVar7;
  char *pcVar8;
  char *pcVar9;
  
  pcVar8 = param_2;
  if (param_5) {
    *param_2 = '-';
    pcVar8 = param_2 + 1;
    param_1 = -param_1;
  }
  uVar7 = (ulonglong)param_5;
  uVar5 = (ulonglong)param_1;
  pcVar2 = pcVar8;
  do {
    pcVar9 = pcVar2;
    uVar1 = uVar5 / param_4;
    uVar5 = uVar5 % (ulonglong)param_4;
    cVar3 = 'W';
    if ((uint)uVar5 < 10) {
      cVar3 = '0';
    }
    uVar7 = uVar7 + 1;
    *pcVar9 = cVar3 + (char)uVar5;
  } while (((int)uVar1 != 0) && (uVar5 = uVar1, pcVar2 = pcVar9 + 1, uVar7 < param_3));
  if (uVar7 < param_3) {
    pcVar9[1] = '\0';
    do {
      cVar3 = *pcVar9;
      *pcVar9 = *pcVar8;
      pcVar9 = pcVar9 + -1;
      *pcVar8 = cVar3;
      pcVar8 = pcVar8 + 1;
    } while (pcVar8 < pcVar9);
    iVar6 = 0;
  }
  else {
    *param_2 = '\0';
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    iVar6 = 0x22;
    *puVar4 = 0x22;
    FUN_1e5dd0c1fd4();
  }
  return iVar6;
}

