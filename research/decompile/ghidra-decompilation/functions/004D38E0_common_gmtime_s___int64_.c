/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0d38e0
 * RVA: 0x4D38E0
 * Ghidra symbol: common_gmtime_s<__int64>
 * Signature: int __cdecl common_gmtime_s<__int64>(tm * param_1, __int64 * param_2)
 */

/* Library Function - Single Match
    int __cdecl common_gmtime_s<__int64>(struct tm * __ptr64 const,__int64 const * __ptr64 const)
   
   Library: Visual Studio 2019 Release */

int __cdecl common_gmtime_s<__int64>(tm *param_1,__int64 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  bool local_res8 [8];
  longlong local_res18 [2];
  
  if (param_1 != (tm *)0x0) {
    param_1->tm_sec = -1;
    param_1->tm_min = -1;
    param_1->tm_hour = -1;
    param_1->tm_mday = -1;
    param_1->tm_mon = -1;
    param_1->tm_year = -1;
    param_1->tm_wday = -1;
    param_1->tm_yday = -1;
    param_1->tm_isdst = -1;
    if (param_2 != (__int64 *)0x0) {
      local_res18[0] = *param_2;
      if ((-0xa8c1 < local_res18[0]) && (local_res18[0] < 0x79358efe0)) {
        local_res8[0] = false;
        iVar1 = compute_year(local_res18,local_res8);
        piVar5 = (int *)&DAT_1e5dd1f8610;
        param_1->tm_year = iVar1;
        iVar4 = 1;
        iVar1 = (int)(local_res18[0] / 0x15180);
        param_1->tm_yday = iVar1;
        local_res18[0] = local_res18[0] + (longlong)iVar1 * -0x15180;
        piVar6 = piVar5;
        if (local_res8[0] != false) {
          piVar5 = &DAT_1e5dd1f8648;
          piVar6 = piVar5;
        }
        while (piVar5 = piVar5 + 1, *piVar5 < iVar1) {
          iVar4 = iVar4 + 1;
        }
        param_1->tm_mon = iVar4 + -1;
        param_1->tm_mday = iVar1 - piVar6[(longlong)iVar4 + -1];
        lVar3 = *param_2;
        param_1->tm_isdst = 0;
        param_1->tm_wday = ((int)(lVar3 / 0x15180) + 4) % 7;
        iVar1 = (int)(local_res18[0] / 0xe10);
        param_1->tm_hour = iVar1;
        local_res18[0] = local_res18[0] + (longlong)iVar1 * -0xe10;
        lVar3 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_res18[0]),8) + local_res18[0];
        iVar1 = (int)(lVar3 >> 5) - (int)(lVar3 >> 0x3f);
        param_1->tm_min = iVar1;
        param_1->tm_sec = (int)local_res18[0] + iVar1 * -0x3c;
        return 0;
      }
      puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar2 = 0x16;
      return 0x16;
    }
  }
  puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar2 = 0x16;
  FUN_1e5dd0c1fd4();
  return 0x16;
}

