// RVA 0x165450  size 171 B  kind function
// class -
// symbol sub_1E5DCD65450  category unclassified
// body is Hex-Rays output, unmodified: 00165450.c
// RVA 0x165450  EA 0x1E5DCD65450  size 171
// name sub_1E5DCD65450
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD65450(__int64 a1)
{
  __int64 v2; // rcx
  char v3; // dl
  _BYTE *v4; // rcx
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  __int64 v7; // rax
  bool v8; // zf
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 8) < 0xFF000000 || (v2 = *(_QWORD *)(a1 + 8), HIDWORD(v2)) )
  {
    v3 = *(_BYTE *)(a1 + 4);
    do
    {
      v4 = *(_BYTE **)(a1 + 24);
      *v4 = v3 + HIDWORD(*(_QWORD *)(a1 + 8));
      *(_QWORD *)(a1 + 24) = v4 + 1;
      if ( v4 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
      {
        v5 = *(_QWORD *)(a1 + 40);
        v6 = &v4[-v5 + 1];
        if ( v6 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v4, v5, v6) )
          *(_DWORD *)(a1 + 64) = 9;
        v7 = *(_QWORD *)(a1 + 40);
        *(_QWORD *)(a1 + 56) += v6;
        *(_QWORD *)(a1 + 24) = v7;
      }
      v8 = (*(_QWORD *)(a1 + 16))-- == 1;
      v3 = -1;
    }
    while ( !v8 );
    LODWORD(v2) = *(_DWORD *)(a1 + 8);
    *(_BYTE *)(a1 + 4) = BYTE3(v2);
  }
  ++*(_QWORD *)(a1 + 16);
  result = (unsigned int)((_DWORD)v2 << 8);
  *(_QWORD *)(a1 + 8) = result;
  return result;
}

