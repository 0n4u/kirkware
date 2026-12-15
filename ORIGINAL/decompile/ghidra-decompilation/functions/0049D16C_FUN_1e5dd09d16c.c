/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09d16c
 * RVA: 0x49D16C
 * Ghidra symbol: FUN_1e5dd09d16c
 * Signature: undefined FUN_1e5dd09d16c(void)
 */

void FUN_1e5dd09d16c(void)

{
  DWORD DVar1;
  _FILETIME local_res8;
  LARGE_INTEGER local_res10;
  _FILETIME local_18 [2];
  
  if (DAT_1e5dd2f8b80 == 0x2b992ddfa232) {
    local_res8.dwLowDateTime = 0;
    local_res8.dwHighDateTime = 0;
    GetSystemTimeAsFileTime(&local_res8);
    local_18[0] = local_res8;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res10);
    DAT_1e5dd2f8b80 =
         ((ulonglong)local_res10.s.LowPart << 0x20 ^
          CONCAT44(local_res10.s.HighPart,local_res10.s.LowPart) ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (DAT_1e5dd2f8b80 == 0x2b992ddfa232) {
      DAT_1e5dd2f8b80 = 0x2b992ddfa233;
    }
  }
  DAT_1e5dd2f8bc0 = ~DAT_1e5dd2f8b80;
  return;
}

