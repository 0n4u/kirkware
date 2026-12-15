// RVA 0x421230  size 178 B  kind function
// class -
// symbol sub_1E5DD021230  category unclassified
// body is Hex-Rays output, unmodified: 00421230.c
// RVA 0x421230  EA 0x1E5DD021230  size 178
// name sub_1E5DD021230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD021230(__int64 a1)
{
  int v2; // esi
  __int64 v3; // rdi
  void *v4; // rcx
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 192) )
  {
    v2 = 0;
    if ( *(int *)(a1 + 248) > 0 )
    {
      v3 = 0;
      do
      {
        off_1E5DD2F6DA0(*(LPVOID *)(v3 + *(_QWORD *)(a1 + 192)));
        v3 += 8;
        ++v2;
        *(_QWORD *)(v3 + *(_QWORD *)(a1 + 192) - 8) = 0;
      }
      while ( v2 < *(_DWORD *)(a1 + 248) );
    }
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 192));
    *(_QWORD *)(a1 + 192) = 0;
    *(_DWORD *)(a1 + 248) = 0;
  }
  off_1E5DD2F6DA0(*(LPVOID *)(a1 + 184));
  v4 = *(void **)(a1 + 200);
  *(_QWORD *)(a1 + 184) = 0;
  result = off_1E5DD2F6DA0(v4);
  *(_QWORD *)(a1 + 200) = 0;
  return result;
}

