// RVA 0x4c1be8  size 103 B  kind function
// class -
// symbol sub_1E5DD0C1BE8  category unknown
// body is Hex-Rays output, unmodified: 004c1be8.c
// RVA 0x4C1BE8  EA 0x1E5DD0C1BE8  size 103
// name sub_1E5DD0C1BE8
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C1BE8(__int64 a1)
{
  DWORD LastError; // eax
  bool v3; // zf
  __int64 v4; // rdx
  __int64 v5; // rax
  DWORD v6; // ecx
  __int64 v7; // rbx
  __int64 v8; // rdx
  __int64 v9; // rcx
  DWORD dwErrCode; // [rsp+30h] [rbp+8h] BYREF

  if ( !*(_QWORD *)a1 )
  {
    LastError = GetLastError();
    v3 = *(_BYTE *)(a1 + 16) == 0;
    dwErrCode = LastError;
    if ( v3 )
    {
      *(_QWORD *)(a1 + 8) = 0;
      v4 = 0;
      *(_BYTE *)(a1 + 16) = 1;
    }
    else
    {
      v4 = *(_QWORD *)(a1 + 8);
    }
    v5 = sub_1E5DD0DE9A8(&dwErrCode, v4);
    v6 = dwErrCode;
    v7 = v5;
    *(_QWORD *)a1 = v5;
    SetLastError(v6);
    if ( !v7 )
      sub_1E5DD0CEBC4(v9, v8);
  }
  return *(_QWORD *)a1;
}

