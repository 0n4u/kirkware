// RVA 0x3ecd50  size 206 B  kind function
// class -
// symbol sub_1E5DCFECD50  category unclassified
// body is Hex-Rays output, unmodified: 003ecd50.c
// RVA 0x3ECD50  EA 0x1E5DCFECD50  size 206
// name sub_1E5DCFECD50
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFECD50(__int64 a1, int a2)
{
  int v2; // eax
  __int64 v4; // r14
  int v5; // esi
  __int64 v6; // rdi
  __int64 v7; // rax

  v2 = *(_DWORD *)(a1 + 5192);
  v4 = a2;
  if ( v2 )
  {
    v5 = 0;
    if ( v2 > 0 )
    {
      v6 = 0;
      do
      {
        sub_1E5DCFE2000(*(LPVOID **)(*(_QWORD *)(a1 + 5200) + v6));
        v6 += 8;
        ++v5;
        *(_QWORD *)(v6 + *(_QWORD *)(a1 + 5200) - 8) = 0;
      }
      while ( v5 < *(_DWORD *)(a1 + 5192) );
    }
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 5200));
    *(_QWORD *)(a1 + 5200) = 0;
    *(_DWORD *)(a1 + 5192) = 0;
  }
  v7 = off_1E5DD2F6DB8(v4);
  if ( !v7 )
    return 27;
  *(_QWORD *)(a1 + 5200) = v7;
  *(_DWORD *)(a1 + 5192) = v4;
  return 0;
}

