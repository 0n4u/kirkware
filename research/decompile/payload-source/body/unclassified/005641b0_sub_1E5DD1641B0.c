// RVA 0x5641b0  size 258 B  kind function
// class -
// symbol sub_1E5DD1641B0  category unclassified
// body is Hex-Rays output, unmodified: 005641b0.c
// RVA 0x5641B0  EA 0x1E5DD1641B0  size 258
// name sub_1E5DD1641B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD1641B0(int a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  int v6; // r12d
  unsigned __int64 v8; // rdi
  _QWORD *v9; // rsi
  const CHAR *v10; // rcx
  int v11; // eax
  int v12; // eax

  v3 = *(_QWORD *)(a3 + 8);
  v4 = 0;
  v6 = a2;
  v8 = a2;
  if ( v3 > 0x20 )
  {
    v3 = 28;
LABEL_5:
    v9 = (_QWORD *)(a3 + 16);
    while ( 1 )
    {
      if ( v4 || v3 <= 1 || *(_BYTE *)*v9 )
      {
        v10 = byte_1E5DD243C45;
        if ( v4 < v3 - 1 )
          v10 = ":";
        v11 = sub_1E5DCC2B4F0(a1, v8, (int)"%02X%s", *(unsigned __int8 *)(v4 + *v9), v10);
        if ( v11 < 0 || v11 >= v8 )
          return 4294956672LL;
        v8 -= v11;
        a1 += v11;
      }
      else
      {
        v9 = (_QWORD *)(a3 + 16);
      }
      if ( ++v4 >= v3 )
        goto LABEL_16;
    }
  }
  if ( v3 )
    goto LABEL_5;
LABEL_16:
  if ( v3 == *(_QWORD *)(a3 + 8) )
    return (unsigned int)(v6 - v8);
  v12 = sub_1E5DCC2B4F0(a1, v8, (int)"....");
  if ( v12 >= 0 && v12 < v8 )
  {
    LODWORD(v8) = v8 - v12;
    return (unsigned int)(v6 - v8);
  }
  return 4294956672LL;
}

