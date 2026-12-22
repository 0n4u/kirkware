// RVA 0x1664b0  size 203 B  kind function
// class -
// symbol sub_1E5DCD664B0  category unclassified
// body is Hex-Rays output, unmodified: 001664b0.c
// RVA 0x1664B0  EA 0x1E5DCD664B0  size 203
// name sub_1E5DCD664B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD664B0(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rcx
  int v7; // eax
  int v8; // esi
  __int64 v9; // rax
  unsigned int v10; // r9d
  _BYTE *v11; // rcx

  LODWORD(v4) = 0;
  v5 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 16))(*(_QWORD *)(a1 + 48));
  v6 = *(_QWORD *)(a1 + 48);
  *(_DWORD *)(a1 + 1240) = v5;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(a1 + 32))(v6, a1 + 206556);
  v8 = v7;
  if ( v7 )
  {
    v4 = *(unsigned int *)(a1 + 4LL * (unsigned int)(v7 - 2) + 206556);
    if ( (_DWORD)v4 == *(_DWORD *)(a1 + 208752) )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(a1 + 24))(*(_QWORD *)(a1 + 48));
      v10 = *(_DWORD *)(a1 + 1240);
      if ( v10 > 0x111 )
        v10 = 273;
      if ( (unsigned int)v4 < v10 )
      {
        v11 = (_BYTE *)(v9 - 1 + v4);
        do
        {
          if ( *v11 != v11[-(*(_DWORD *)(a1 + 4LL * (unsigned int)(v8 - 1) + 206556) + 1)] )
            break;
          LODWORD(v4) = v4 + 1;
          ++v11;
        }
        while ( (unsigned int)v4 < v10 );
      }
    }
  }
  ++*(_DWORD *)(a1 + 208756);
  *a2 = v8;
  return (unsigned int)v4;
}

