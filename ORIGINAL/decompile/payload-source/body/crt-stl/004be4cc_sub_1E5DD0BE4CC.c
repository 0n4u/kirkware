// RVA 0x4be4cc  size 77 B  kind function
// class -
// symbol sub_1E5DD0BE4CC  category crt-stl
// body is Hex-Rays output, unmodified: 004be4cc.c
// RVA 0x4BE4CC  EA 0x1E5DD0BE4CC  size 77
// name sub_1E5DD0BE4CC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0BE4CC()
{
  DWORD LastError; // ebx
  __int64 v2; // rdi

  if ( dword_1E5DD2F8F90 == -1 )
    return 0;
  LastError = GetLastError();
  v2 = sub_1E5DD0C19C0(dword_1E5DD2F8F90);
  SetLastError(LastError);
  if ( v2 == -1 )
    return 0;
  return v2;
}

