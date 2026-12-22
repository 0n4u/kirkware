// RVA 0x1ce090  size 396 B  kind function
// class -
// symbol sub_1E5DCDCE090  category crt-stl
// body is Hex-Rays output, unmodified: 001ce090.c
// RVA 0x1CE090  EA 0x1E5DCDCE090  size 396
// name sub_1E5DCDCE090
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int16 __fastcall sub_1E5DCDCE090(__int64 a1, char a2, int a3)
{
  __int64 v3; // rsi
  char v5; // bl
  unsigned __int16 result; // ax
  __int64 v7; // rsi
  int v8; // ecx
  int v9; // r8d
  int v10; // r8d
  int v11; // eax
  int v12; // r9d
  int v13; // edx
  __int64 v14; // r8
  __int64 v15; // rcx
  _WORD *v16; // r14

  v3 = qword_1E5DD3EA8C8;
  v5 = (a3 & 0x1000000) != 0 && (a3 & 0x14000000) != 0x4000000;
  result = *(unsigned __int8 *)(a1 + 191);
  if ( !a2 && v5 == (_BYTE)result )
    goto LABEL_24;
  if ( v5 )
  {
    if ( !a2 && v5 != (_BYTE)result )
    {
      v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16376);
      v13 = *(__int16 *)(a1 + 202) + 1;
      if ( v13 >= v12 )
      {
        v16 = (_WORD *)(a1 + 202);
      }
      else
      {
        v14 = 8LL * v13;
        do
        {
          v14 += 8;
          ++v13;
          v15 = *(_QWORD *)(*(_QWORD *)(v3 + 0x4000) + v14 - 8);
          --*(_WORD *)(v15 + 202);
          v12 = *(_DWORD *)(v3 + 16376);
        }
        while ( v13 < v12 );
        v16 = (_WORD *)(a1 + 202);
      }
      result = (unsigned __int16)memmove(
                                   (void *)(*(_QWORD *)(v3 + 0x4000) + 8LL * *(__int16 *)(a1 + 202)),
                                   (const void *)(*(_QWORD *)(v3 + 0x4000) + 8LL * *(__int16 *)(a1 + 202) + 8),
                                   8 * (v12 - (__int64)*(__int16 *)(a1 + 202)) - 8);
      --*(_DWORD *)(v3 + 16376);
      *v16 = -1;
      *(_BYTE *)(a1 + 191) = v5;
      return result;
    }
LABEL_24:
    *(_BYTE *)(a1 + 191) = v5;
    return result;
  }
  v7 = qword_1E5DD3EA8C8 + 16376;
  v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16380);
  v9 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16376);
  if ( v9 == v8 )
  {
    v10 = v9 + 1;
    if ( v8 )
      v11 = v8 + v8 / 2;
    else
      v11 = 8;
    if ( v11 > v10 )
      v10 = v11;
    sub_1E5DCDDF040(v7, (unsigned int)v10);
  }
  *(_QWORD *)(*(_QWORD *)(v7 + 8) + 8LL * (int)(*(_DWORD *)v7)++) = a1;
  result = *(_DWORD *)v7 - 1;
  *(_WORD *)(a1 + 202) = result;
  *(_BYTE *)(a1 + 191) = 0;
  return result;
}

