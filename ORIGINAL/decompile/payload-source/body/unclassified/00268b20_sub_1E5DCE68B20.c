// RVA 0x268b20  size 120 B  kind function
// class -
// symbol sub_1E5DCE68B20  category unclassified
// body is Hex-Rays output, unmodified: 00268b20.c
// RVA 0x268B20  EA 0x1E5DCE68B20  size 120
// name sub_1E5DCE68B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCE68B20(_QWORD *a1)
{
  _QWORD *v1; // rbx
  unsigned __int64 v2; // rcx
  _QWORD *v3; // rdx
  unsigned __int64 result; // rax
  unsigned __int64 *v5; // rdx
  unsigned __int64 *v6; // rcx
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v1 = (_QWORD *)*a1;
  if ( *a1 )
  {
    v2 = v1[2];
    if ( v2 )
    {
      v3 = (_QWORD *)v1[1];
      if ( v1[7] >> 3 <= v2 )
      {
        sub_1E5DCE682E0(v2, (__int64)v3);
        *(_QWORD *)v1[1] = v1[1];
        *(_QWORD *)(v1[1] + 8LL) = v1[1];
        v1[2] = 0;
        v5 = (unsigned __int64 *)v1[4];
        v6 = (unsigned __int64 *)v1[3];
        v7 = v1[1];
        return sub_1E5DCC0F950(v6, v5, &v7);
      }
      else
      {
        return sub_1E5DCE6A5D0(v1, *v3, v1[1]);
      }
    }
  }
  return result;
}

