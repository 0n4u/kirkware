// RVA 0x3ecbf0  size 159 B  kind function
// class -
// symbol sub_1E5DCFECBF0  category unclassified
// body is Hex-Rays output, unmodified: 003ecbf0.c
// RVA 0x3ECBF0  EA 0x1E5DCFECBF0  size 159
// name sub_1E5DCFECBF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFECBF0(__int64 a1)
{
  __int64 result; // rax
  int v3; // esi
  __int64 v4; // rdi

  result = *(unsigned int *)(a1 + 5192);
  if ( (_DWORD)result )
  {
    v3 = 0;
    if ( (int)result > 0 )
    {
      v4 = 0;
      do
      {
        sub_1E5DCFE2000(*(LPVOID **)(*(_QWORD *)(a1 + 5200) + v4));
        v4 += 8;
        ++v3;
        *(_QWORD *)(v4 + *(_QWORD *)(a1 + 5200) - 8) = 0;
      }
      while ( v3 < *(_DWORD *)(a1 + 5192) );
    }
    result = off_1E5DD2F6DA0(*(LPVOID *)(a1 + 5200));
    *(_QWORD *)(a1 + 5200) = 0;
    *(_DWORD *)(a1 + 5192) = 0;
  }
  return result;
}

