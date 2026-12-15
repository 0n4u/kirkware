// RVA 0x4e4654  size 136 B  kind function
// class -
// symbol sub_1E5DD0E4654  category crt-stl
// body is Hex-Rays output, unmodified: 004e4654.c
// RVA 0x4E4654  EA 0x1E5DD0E4654  size 136
// name sub_1E5DD0E4654
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

bool __fastcall sub_1E5DD0E4654(__int64 a1)
{
  void *v2; // rax
  void *v3; // rbx
  LARGE_INTEGER FileSize; // [rsp+30h] [rbp+8h] BYREF
  LARGE_INTEGER NewFilePointer; // [rsp+38h] [rbp+10h] BYREF

  if ( (*(_DWORD *)(a1 + 20) & 8) != 0 )
    return 1;
  if ( (*(_DWORD *)(a1 + 20) & 0xC0) != 0 && *(_QWORD *)a1 == *(_QWORD *)(a1 + 8) )
    return 0;
  v2 = (void *)sub_1E5DD0D40D8(*(_DWORD *)(a1 + 24));
  v3 = v2;
  if ( v2 == (void *)-1LL )
    return 0;
  NewFilePointer.QuadPart = 0;
  if ( !SetFilePointerEx(v2, 0, &NewFilePointer, 1u) )
    return 0;
  FileSize.QuadPart = 0;
  if ( !GetFileSizeEx(v3, &FileSize) )
    return 0;
  return NewFilePointer.QuadPart == FileSize.QuadPart;
}

