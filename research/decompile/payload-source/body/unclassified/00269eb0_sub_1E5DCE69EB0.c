// RVA 0x269eb0  size 197 B  kind function
// class -
// symbol sub_1E5DCE69EB0  category unclassified
// body is Hex-Rays output, unmodified: 00269eb0.c
// RVA 0x269EB0  EA 0x1E5DCE69EB0  size 197
// name sub_1E5DCE69EB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE69EB0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // r8
  __int64 v5; // rdx
  bool v6; // zf
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 72);
  *(_WORD *)(a1 + 121) = 0;
  v3 = *(_QWORD *)(a1 + 40);
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(*(_QWORD *)v1 + 72LL);
  sub_1E5DCE6C090(*(_QWORD *)(a1 + 16), v3);
  *(_QWORD *)(a1 + 48) = *(_QWORD *)(a1 + 40);
  sub_1E5DCE6AD00(a1);
  if ( !*(_BYTE *)(a1 + 122) )
  {
    if ( *(_BYTE *)(a1 + 121) )
    {
      if ( (*(_DWORD *)(a1 + 96) & 0x2000) != 0 )
      {
        v4 = *(_QWORD *)(a1 + 16);
        v5 = *(_QWORD *)(a1 + 32);
        *(_BYTE *)(a1 + 122) = 1;
        *(_QWORD *)(*(_QWORD *)v4 + 56LL) = v5;
        *(_BYTE *)(*(_QWORD *)v4 + 64LL) = 0;
        **(_QWORD **)v4 = v5;
        *(_BYTE *)(*(_QWORD *)v4 + 16LL) = **(_QWORD **)v4 != *(_QWORD *)(*(_QWORD *)v4 + 8LL);
        *(_QWORD *)(v4 + 32) = v5;
        *(_QWORD *)(v4 + 40) = v5;
        *(_BYTE *)(v4 + 48) = 0;
        *(_BYTE *)(v4 + 76) = 0;
        v6 = (*(_DWORD *)(a1 + 96) & 0x20000) == 0;
        *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 32);
        if ( !v6 )
          sub_1E5DCE6AAF0(*(_QWORD *)a1, *(_QWORD *)(a1 + 16));
      }
    }
  }
  result = *(unsigned __int8 *)(a1 + 122);
  if ( !(_BYTE)result )
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(a1 + 48);
  return result;
}

