// RVA 0x203f0  size 472 B  kind function
// class -
// symbol sub_1E5DCC203F0  category unclassified
// body is Hex-Rays output, unmodified: 000203f0.c
// RVA 0x203F0  EA 0x1E5DCC203F0  size 472
// name sub_1E5DCC203F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC203F0(__int64 a1, __int64 a2, __int64 a3, double a4, int a5)
{
  int v5; // esi
  int v6; // edi
  __int64 v9; // rdx
  int v10; // ecx
  unsigned __int64 v11; // r10
  char v12; // cl
  int v13; // r9d
  unsigned __int64 v14; // r8
  int v15; // edx
  int v16; // ecx
  __int128 v17; // xmm0
  __int128 v18; // [rsp+30h] [rbp-18h] BYREF

  v5 = a3;
  v6 = a2;
  if ( a4 == 0.0 )
  {
    if ( a5 == 1 )
    {
      if ( a3 - a2 >= 5 )
      {
        *(_DWORD *)a2 = 808150320;
        *(_BYTE *)(a2 + 4) = 48;
        *(_QWORD *)a1 = a2 + 5;
        *(_DWORD *)(a1 + 8) = 0;
        return a1;
      }
      goto LABEL_6;
    }
    if ( a2 == a3 )
    {
LABEL_6:
      *(_QWORD *)a1 = a3;
      *(_DWORD *)(a1 + 8) = 132;
      return a1;
    }
    *(_BYTE *)a2 = 48;
    *(_QWORD *)a1 = a2 + 1;
    *(_DWORD *)(a1 + 8) = 0;
    return a1;
  }
  else
  {
    v9 = *(_QWORD *)&a4 & 0xFFFFFFFFFFFFFLL;
    v10 = (*(_QWORD *)&a4 >> 52) - 1075;
    if ( a5 == 2 && v10 > 0 )
    {
      sub_1E5DCC205D0(a1, v6, a3, 0, 0);
    }
    else
    {
      v11 = v9 | 0x10000000000000LL;
      if ( (unsigned int)v10 < 0xFFFFFFCC && v10 != 0
        || (v12 = 51 - (*(_QWORD *)&a4 >> 52), (((1LL << v12) - 1) & v11) != 0) )
      {
        v17 = *(_OWORD *)sub_1E5DCC186F0((__int64)&v18, v9, *(_QWORD *)&a4 >> 52);
      }
      else
      {
        v13 = 0;
        *(_QWORD *)&v18 = v11 >> v12;
        DWORD2(v18) = 0;
        v14 = (v11 >> v12) / 0xA;
        if ( (unsigned int)(v11 >> v12) == 10 * (_DWORD)v14 )
        {
          v15 = v14;
          do
          {
            v16 = v15;
            *(_QWORD *)&v18 = v14;
            ++v13;
            v14 /= 0xAu;
            v15 = v14;
          }
          while ( v16 == 10 * (_DWORD)v14 );
          DWORD2(v18) = v13;
        }
        v17 = v18;
      }
      v18 = v17;
      sub_1E5DCC215A0(a1, v6, v5, (unsigned int)&v18, a5, *(__int64 *)&a4);
    }
    return a1;
  }
}

