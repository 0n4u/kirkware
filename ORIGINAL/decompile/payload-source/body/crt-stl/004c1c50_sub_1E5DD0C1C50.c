// RVA 0x4c1c50  size 106 B  kind function
// class -
// symbol sub_1E5DD0C1C50  category crt-stl
// body is Hex-Rays output, unmodified: 004c1c50.c
// RVA 0x4C1C50  EA 0x1E5DD0C1C50  size 106
// name sub_1E5DD0C1C50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C1C50(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // rdi
  __int64 v4; // rax
  DWORD v5; // ecx
  DWORD dwErrCode; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)a1;
  v2 = 0;
  if ( !*(_QWORD *)a1 )
  {
    dwErrCode = GetLastError();
    if ( *(_BYTE *)(a1 + 16) )
    {
      v2 = *(_QWORD *)(a1 + 8);
    }
    else
    {
      *(_QWORD *)(a1 + 8) = 0;
      *(_BYTE *)(a1 + 16) = 1;
    }
    v4 = sub_1E5DD0DE9A8(&dwErrCode, v2);
    v5 = dwErrCode;
    v1 = v4;
    *(_QWORD *)a1 = v4;
    SetLastError(v5);
  }
  return v1;
}

