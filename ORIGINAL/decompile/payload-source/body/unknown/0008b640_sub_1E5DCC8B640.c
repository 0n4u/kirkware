// RVA 0x8b640  size 298 B  kind function
// class -
// symbol sub_1E5DCC8B640  category unknown
// body is Hex-Rays output, unmodified: 0008b640.c
// RVA 0x8B640  EA 0x1E5DCC8B640  size 298
// name sub_1E5DCC8B640
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned int **__fastcall sub_1E5DCC8B640(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // r8
  unsigned int *v3; // r9
  unsigned int *v4; // r9
  unsigned int **result; // rax
  unsigned int *v6; // r9
  unsigned int *v7; // r11
  __int64 v8; // r8
  unsigned int *v9; // r9
  char v10[16]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  unsigned int *v12[2]; // [rsp+50h] [rbp-28h] BYREF
  char v13[24]; // [rsp+60h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v10[0] = 0;
  if ( v2 >= a2 )
  {
    if ( v2 > a2 )
    {
      v6 = *(unsigned int **)a1;
      if ( v2 >= 0 )
        v7 = &v6[(unsigned __int64)v2 >> 5];
      else
        v7 = &v6[-((unsigned __int64)~v2 >> 5) - 1];
      v8 = v2 & 0x1F;
      if ( (a2 & 0x8000000000000000uLL) == 0LL )
        v9 = &v6[a2 >> 5];
      else
        v9 = &v6[-(~a2 >> 5) - 1];
      *((_QWORD *)&v11 + 1) = v8;
      v12[1] = (unsigned int *)(a2 & 0x1F);
      v12[0] = v9;
      *(_QWORD *)&v11 = v7;
      return (unsigned int **)sub_1E5DCC8C9D0(a1, v13, v12, &v11);
    }
  }
  else
  {
    v3 = *(unsigned int **)a1;
    if ( v2 >= 0 )
      v4 = &v3[(unsigned __int64)v2 >> 5];
    else
      v4 = &v3[-((unsigned __int64)~v2 >> 5) - 1];
    *(_QWORD *)&v11 = v4;
    *((_QWORD *)&v11 + 1) = v2 & 0x1F;
    return sub_1E5DCC4F070((unsigned int **)a1, v12, &v11, a2 - v2, v10);
  }
  return result;
}

