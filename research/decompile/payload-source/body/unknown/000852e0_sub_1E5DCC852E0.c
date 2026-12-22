// RVA 0x852e0  size 140 B  kind function
// class -
// symbol sub_1E5DCC852E0  category unknown
// body is Hex-Rays output, unmodified: 000852e0.c
// RVA 0x852E0  EA 0x1E5DCC852E0  size 140
// name sub_1E5DCC852E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC852E0(_QWORD *a1, unsigned __int64 a2, __int16 a3)
{
  unsigned __int64 v3; // rdi
  _QWORD *v4; // r10
  unsigned __int64 v6; // r9
  unsigned __int64 v7; // rcx
  __int16 *v8; // rdi
  unsigned __int8 v9; // [rsp+40h] [rbp+8h]

  v3 = a1[2];
  v4 = a1;
  if ( a2 > v3 )
  {
    v6 = a1[3];
    v7 = a2 - v3;
    if ( a2 - v3 > v4[3] - v3 )
    {
      return sub_1E5DCC88990((_DWORD)v4, (int)a2 - (int)v3, v9, (int)a2 - (int)v3, a3);
    }
    else
    {
      v4[2] = a2;
      if ( v6 > 7 )
        v4 = (_QWORD *)*v4;
      v8 = (__int16 *)v4 + v3;
      if ( v7 )
      {
        while ( v7 )
        {
          *v8++ = a3;
          --v7;
        }
      }
      *((_WORD *)v4 + a2) = 0;
      return 0;
    }
  }
  else
  {
    a1[2] = a2;
    if ( a1[3] > 7u )
      v4 = (_QWORD *)*a1;
    *((_WORD *)v4 + a2) = 0;
    return 0;
  }
}

