// RVA 0x1657d0  size 253 B  kind function
// class -
// symbol sub_1E5DCD657D0  category unclassified
// body is Hex-Rays output, unmodified: 001657d0.c
// RVA 0x1657D0  EA 0x1E5DCD657D0  size 253
// name sub_1E5DCD657D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD657D0(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v6; // r9d
  __int64 result; // rax
  __int64 v8; // rcx
  char v9; // dl
  _BYTE *v10; // rcx
  __int64 v11; // rdx
  _BYTE *v12; // rdi
  __int64 v13; // rax
  bool v14; // zf

  do
  {
    --a3;
    v6 = *(_DWORD *)a1 >> 1;
    *(_DWORD *)a1 = v6;
    result = -((a2 >> a3) & 1);
    v8 = *(_QWORD *)(a1 + 8) + (v6 & (unsigned int)result);
    *(_QWORD *)(a1 + 8) = v8;
    if ( v6 < 0x1000000 )
    {
      *(_DWORD *)a1 = v6 << 8;
      if ( (unsigned int)v8 < 0xFF000000 || HIDWORD(v8) )
      {
        v9 = *(_BYTE *)(a1 + 4);
        do
        {
          v10 = *(_BYTE **)(a1 + 24);
          *v10 = v9 + HIDWORD(*(_QWORD *)(a1 + 8));
          *(_QWORD *)(a1 + 24) = v10 + 1;
          if ( v10 + 1 == *(_BYTE **)(a1 + 32) && !*(_DWORD *)(a1 + 64) )
          {
            v11 = *(_QWORD *)(a1 + 40);
            v12 = &v10[-v11 + 1];
            if ( v12 != (_BYTE *)(**(__int64 (__fastcall ***)(_BYTE *, __int64, _BYTE *))(a1 + 48))(v10, v11, v12) )
              *(_DWORD *)(a1 + 64) = 9;
            v13 = *(_QWORD *)(a1 + 40);
            *(_QWORD *)(a1 + 56) += v12;
            *(_QWORD *)(a1 + 24) = v13;
          }
          v14 = (*(_QWORD *)(a1 + 16))-- == 1;
          v9 = -1;
        }
        while ( !v14 );
        LODWORD(v8) = *(_DWORD *)(a1 + 8);
        *(_BYTE *)(a1 + 4) = BYTE3(v8);
      }
      ++*(_QWORD *)(a1 + 16);
      result = (unsigned int)((_DWORD)v8 << 8);
      *(_QWORD *)(a1 + 8) = result;
    }
  }
  while ( a3 );
  return result;
}

