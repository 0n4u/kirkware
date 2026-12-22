// RVA 0x8d640  size 222 B  kind function
// class -
// symbol sub_1E5DCC8D640  category unknown
// body is Hex-Rays output, unmodified: 0008d640.c
// RVA 0x8D640  EA 0x1E5DCC8D640  size 222
// name sub_1E5DCC8D640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCC8D640(__int64 a1, unsigned __int16 a2, char a3)
{
  __int64 v3; // rbp
  unsigned int v4; // ebx
  unsigned __int64 v5; // rdi
  __int64 v9; // rax
  char result; // al
  _OWORD *v11; // rax
  _BYTE *v12; // rdx

  v3 = *(_QWORD *)(a1 + 8);
  v4 = 0;
  v5 = 0;
  do
  {
    v9 = *(_QWORD *)(a1 + 24);
    if ( a2 == 0xFFFF )
      result = (_BYTE)v4 == 95
            || (*(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL) + 2LL * (unsigned __int8)v4) & 0x107) != 0;
    else
      result = (a2 & *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 8) + 24LL) + 2LL * (unsigned __int8)v4)) != 0;
    if ( result != a3 )
    {
      v11 = *(_OWORD **)(v3 + 40);
      if ( !v11 )
      {
        v11 = (_OWORD *)sub_1E5DD09BEE4(32);
        *v11 = 0;
        v11[1] = 0;
        *(_QWORD *)(v3 + 40) = v11;
      }
      v12 = (char *)v11 + (v5 >> 3);
      result = v4 & 7;
      *v12 |= 1 << (v4 & 7);
    }
    ++v4;
    ++v5;
  }
  while ( v4 < 0x100 );
  return result;
}

