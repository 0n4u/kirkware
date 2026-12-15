// RVA 0x4a1458  size 87 B  kind function
// class -
// symbol sub_1E5DD0A1458  category crt-stl
// body is Hex-Rays output, unmodified: 004a1458.c
// RVA 0x4A1458  EA 0x1E5DD0A1458  size 87
// name sub_1E5DD0A1458
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A1458(_QWORD *a1, const WCHAR *a2, DWORD a3, DWORD dwFlagsAndAttributes)
{
  unsigned int v4; // edi
  HANDLE FileW; // rax

  v4 = 0;
  FileW = CreateFileW(a2, a3, 7u, nullptr, 3u, dwFlagsAndAttributes, nullptr);
  *a1 = FileW;
  if ( FileW == (HANDLE)-1LL )
    return GetLastError();
  return v4;
}

