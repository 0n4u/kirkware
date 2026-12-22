// RVA 0x516bb0  size 131 B  kind function
// class -
// symbol sub_1E5DD116BB0  category unclassified
// body is Hex-Rays output, unmodified: 00516bb0.c
// RVA 0x516BB0  EA 0x1E5DD116BB0  size 131
// name sub_1E5DD116BB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD116BB0(unsigned __int64 a1, unsigned __int64 a2)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rdx
  int v6; // ecx
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rax

  if ( a1 == 22 )
    return 0;
  if ( a1 < 0x16 )
  {
    v3 = a1;
    v4 = (unsigned int)(16 << a1);
    v5 = qword_1E5DD3E8AC0[a1];
    if ( a2 >= v5 && a2 < v5 + 56 * v4 )
    {
      v6 = 16 << a1;
      v7 = (__int64)((unsigned __int128)((__int64)(a2 - v5) * (__int128)0x4924924924924925LL) >> 64) >> 4;
      v8 = (v7 >> 63) + v7;
      v9 = qword_1E5DD3E8AC0[v3 + 23];
      qword_1E5DD3E8AC0[v3 + 23] = v8;
      if ( v9 < v4 )
        v6 = v9;
      *(_DWORD *)(a2 + 32) = v6 - v8 - 1;
      return 0;
    }
  }
  return 4294967145LL;
}

