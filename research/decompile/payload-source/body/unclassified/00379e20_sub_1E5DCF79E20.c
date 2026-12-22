// RVA 0x379e20  size 315 B  kind function
// class -
// symbol sub_1E5DCF79E20  category unclassified
// body is Hex-Rays output, unmodified: 00379e20.c
// RVA 0x379E20  EA 0x1E5DCF79E20  size 315
// name sub_1E5DCF79E20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF79E20(__int64 *a1, unsigned int a2)
{
  unsigned int v2; // eax
  __int64 v3; // rsi
  __int64 v5; // rbp
  __int64 v6; // r15
  unsigned int v8; // edi
  __int64 v9; // r8
  _DWORD *v10; // r14
  unsigned int v11; // r12d
  __int64 v12; // rax
  unsigned int v13; // r9d
  __int64 v14; // r8

  v2 = *((_DWORD *)a1 + 2);
  v3 = 0;
  v5 = a2;
  if ( a1[4] )
  {
    v6 = a1[6];
    if ( a2 <= v2 )
    {
      v8 = 0;
      v9 = 0;
      if ( (int)a2 <= 0 )
      {
        if ( (a2 & 0x80000000) != 0 )
        {
          *a1 = 0;
          return 6;
        }
      }
      else
      {
        v8 = 64;
        v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v6 + 8))(a1[6], a2, 0);
        if ( v9 )
          v8 = 0;
      }
      *a1 = v9;
      if ( v8 )
      {
        return v8;
      }
      else
      {
        v10 = (_DWORD *)a1 + 3;
        v11 = ((__int64 (__fastcall *)(__int64 *, _QWORD, __int64, _QWORD))a1[4])(
                a1,
                *((unsigned int *)a1 + 3),
                v9,
                (unsigned int)v5);
        if ( v11 < (unsigned int)v5 )
        {
          if ( *a1 )
          {
            (*(void (__fastcall **)(__int64))(v6 + 16))(v6);
            v10 = (_DWORD *)a1 + 3;
          }
          *a1 = 0;
          v8 = 85;
        }
        v12 = *a1;
        a1[7] = *a1;
        if ( v12 )
          v3 = v12 + v5;
        *v10 += v11;
        a1[8] = v3;
        return v8;
      }
    }
    else
    {
      return 85;
    }
  }
  else
  {
    v13 = *((_DWORD *)a1 + 3);
    if ( v13 >= v2 || v2 - v13 < a2 )
    {
      return 85;
    }
    else
    {
      v14 = *a1 + v13;
      a1[7] = v14;
      a1[8] = v14 + a2;
      *((_DWORD *)a1 + 3) = v13 + a2;
      return 0;
    }
  }
}

