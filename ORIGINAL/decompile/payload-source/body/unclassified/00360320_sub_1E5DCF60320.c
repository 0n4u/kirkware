// RVA 0x360320  size 195 B  kind function
// class -
// symbol sub_1E5DCF60320  category unclassified
// body is Hex-Rays output, unmodified: 00360320.c
// RVA 0x360320  EA 0x1E5DCF60320  size 195
// name sub_1E5DCF60320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF60320(__int64 *a1, __int64 a2, const void **a3)
{
  __int64 v3; // rax
  __int64 *v6; // rbx
  size_t v7; // rbp
  unsigned __int64 v8; // r15
  _QWORD *v9; // rcx
  const void *v10; // rdx
  size_t v11; // rsi
  size_t v12; // r8
  int v13; // eax
  int v14; // eax

  v3 = *a1;
  *(_DWORD *)(a2 + 8) = 0;
  *(_QWORD *)(a2 + 16) = v3;
  v6 = *(__int64 **)(v3 + 8);
  *(_QWORD *)a2 = v6;
  if ( !*((_BYTE *)v6 + 25) )
  {
    v7 = (size_t)a3[2];
    v8 = (unsigned __int64)a3[3];
    do
    {
      *(_QWORD *)a2 = v6;
      v9 = v6 + 4;
      v10 = a3;
      if ( v8 > 0xF )
        v10 = *a3;
      v11 = v6[6];
      if ( (unsigned __int64)v6[7] > 0xF )
        v9 = (_QWORD *)*v9;
      v12 = v6[6];
      if ( v7 < v11 )
        v12 = v7;
      v13 = memcmp(v9, v10, v12);
      if ( v13 )
      {
        if ( v13 < 0 )
          goto LABEL_15;
      }
      else if ( v11 < v7 )
      {
LABEL_15:
        v6 = (__int64 *)v6[2];
        v14 = 0;
        goto LABEL_12;
      }
      *(_QWORD *)(a2 + 16) = v6;
      v14 = 1;
      v6 = (__int64 *)*v6;
LABEL_12:
      *(_DWORD *)(a2 + 8) = v14;
    }
    while ( !*((_BYTE *)v6 + 25) );
  }
  return a2;
}

