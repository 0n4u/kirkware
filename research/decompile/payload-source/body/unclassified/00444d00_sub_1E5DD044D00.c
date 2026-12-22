// RVA 0x444d00  size 354 B  kind function
// class -
// symbol sub_1E5DD044D00  category unclassified
// body is Hex-Rays output, unmodified: 00444d00.c
// RVA 0x444D00  EA 0x1E5DD044D00  size 354
// name sub_1E5DD044D00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD044D00(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v6; // r9
  int v8; // r10d
  unsigned int v9; // eax
  __int64 result; // rax
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r8d
  _BYTE *v15; // rdx
  _BYTE *v16; // rax
  char v17; // cl
  char v18; // cl
  char v19; // cl
  char v20; // cl

  v3 = *(_DWORD *)(a1 + 568);
  v4 = 0;
  v6 = 0;
  v8 = 24;
  do
  {
    v9 = v3 >> v8;
    v8 -= 8;
    if ( (unsigned __int8)v9 < 0x41u || (unsigned __int8)v9 > 0x5Au && (unsigned int)(unsigned __int8)v9 - 97 > 0x19 )
    {
      *(_BYTE *)(v6 + a2) = 91;
      *(_BYTE *)(v6 + a2 + 1) = a0123456789abcd_6[(unsigned __int64)(unsigned __int8)v9 >> 4];
      *(_BYTE *)(v6 + a2 + 2) = a0123456789abcd_6[v9 & 0xF];
      v6 += 3;
      result = 4;
      *(_BYTE *)(v6 + a2) = 93;
    }
    else
    {
      *(_BYTE *)(v6 + a2) = v9;
      result = 1;
    }
    ++v6;
    v11 = result + v4;
    v4 += result;
  }
  while ( v8 >= 0 );
  v12 = v11;
  if ( a3 )
  {
    v13 = v11;
    v14 = v11 + 2;
    *(_BYTE *)(v12 + a2) = 58;
    v15 = (_BYTE *)(a2 + v14 + 2LL);
    *(_BYTE *)(v13 + a2 + 1) = 32;
    v16 = (_BYTE *)(a3 + 2);
    do
    {
      v17 = *(v16 - 2);
      if ( !v17 )
        break;
      *(v15 - 2) = v17;
      v18 = *(v16 - 1);
      if ( !v18 )
      {
        ++v14;
        break;
      }
      *(v15 - 1) = v18;
      if ( !*v16 )
      {
        v14 += 2;
        break;
      }
      *v15 = *v16;
      v19 = v16[1];
      if ( !v19 )
      {
        v14 += 3;
        break;
      }
      v15[1] = v19;
      v20 = v16[2];
      if ( !v20 )
      {
        v14 += 4;
        break;
      }
      v16 += 5;
      v15[2] = v20;
      v15 += 5;
      v14 += 5;
    }
    while ( (__int64)&v16[-2 - a3] < 195 );
    *(_BYTE *)(v14 + a2) = 0;
    return v14;
  }
  else
  {
    *(_BYTE *)(v11 + a2) = 0;
  }
  return result;
}

