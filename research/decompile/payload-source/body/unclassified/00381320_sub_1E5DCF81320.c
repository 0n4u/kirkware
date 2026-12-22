// RVA 0x381320  size 195 B  kind function
// class -
// symbol sub_1E5DCF81320  category unclassified
// body is Hex-Rays output, unmodified: 00381320.c
// RVA 0x381320  EA 0x1E5DCF81320  size 195
// name sub_1E5DCF81320
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF81320(__int64 *a1, unsigned int a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  __int16 *v8; // rcx
  __int16 *v9; // r8
  __int16 v10; // dx
  int v11; // edx

  v4 = 275LL * (int)a2;
  v5 = a1[v4 + 8];
  if ( v5 )
    v6 = v5 + 72LL * LODWORD(a1[v4 + 7]);
  else
    v6 = 0;
  result = sub_1E5DCF84860(a1, a2);
  if ( !(_DWORD)result )
  {
    for ( ; v5 < v6; v5 += 72LL )
    {
      v8 = *(__int16 **)(v5 + 56);
      v9 = *(__int16 **)(v5 + 64);
      v10 = *v8;
      *(_BYTE *)v5 &= ~1u;
      v11 = v10 & 3;
      if ( v8 != v9 )
      {
        while ( 1 )
        {
          v8 = *((__int16 **)v8 + 4);
          if ( !v11 && (*v8 & 3) == 0 )
            break;
          if ( v8 == v9 )
          {
            *(_BYTE *)v5 |= 1u;
            break;
          }
          v11 = *v8 & 3;
        }
      }
    }
    sub_1E5DCF813F0(a1, a2);
    return sub_1E5DCF80D30(a1, a2);
  }
  return result;
}

