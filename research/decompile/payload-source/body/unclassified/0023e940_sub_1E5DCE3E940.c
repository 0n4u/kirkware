// RVA 0x23e940  size 194 B  kind function
// class -
// symbol sub_1E5DCE3E940  category unclassified
// body is Hex-Rays output, unmodified: 0023e940.c
// RVA 0x23E940  EA 0x1E5DCE3E940  size 194
// name sub_1E5DCE3E940
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCE3E940(__int64 a1, _OWORD *a2)
{
  _DWORD *v4; // rdi
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rcx
  __int64 v8; // rax
  __int128 v10; // [rsp+20h] [rbp-18h]

  if ( *(_BYTE *)(a1 + 17) )
  {
    v4 = (_DWORD *)(a1 + 52);
    if ( *(_DWORD *)(a1 + 48) == 1 )
    {
      if ( !*v4 )
        sub_1E5DCE3EA10();
    }
    else
    {
      *(_DWORD *)(a1 + 48) = 1;
      *(_DWORD *)(a1 + 80) = 0;
    }
    v5 = *(_DWORD *)(a1 + 80);
    *v4 = 0;
    v6 = (__int64)(*(_QWORD *)(a1 + 64) - *(_QWORD *)(a1 + 56)) >> 3;
    while ( v5 < (int)v6 )
    {
      v7 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8LL * v5);
      v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 120LL))(v7);
      if ( v8 )
      {
        *(_QWORD *)&v10 = *(_QWORD *)(v8 + 24);
        DWORD2(v10) = 2;
        *a2 = v10;
        return 1;
      }
      v5 = *(_DWORD *)(a1 + 80) + 1;
      *(_DWORD *)(a1 + 80) = v5;
    }
    if ( v5 == (_DWORD)v6 )
      *(_DWORD *)(a1 + 48) = 0;
  }
  return 0;
}

