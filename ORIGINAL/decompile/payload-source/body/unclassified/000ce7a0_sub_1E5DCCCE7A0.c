// RVA 0xce7a0  size 164 B  kind function
// class -
// symbol sub_1E5DCCCE7A0  category unclassified
// body is Hex-Rays output, unmodified: 000ce7a0.c
// RVA 0xCE7A0  EA 0x1E5DCCCE7A0  size 164
// name sub_1E5DCCCE7A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int64 __fastcall sub_1E5DCCCE7A0(_QWORD *a1)
{
  unsigned __int64 v1; // rdx
  __int64 v3; // rcx
  unsigned __int64 result; // rax
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  unsigned __int64 *v7; // rdx
  unsigned __int64 *v8; // rcx
  unsigned __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v1 = a1[2];
  if ( v1 )
  {
    v3 = a1[1];
    if ( a1[7] >> 3 <= v1 )
    {
      **(_QWORD **)(v3 + 8) = 0;
      v5 = *(_QWORD **)v3;
      if ( v5 )
      {
        do
        {
          v6 = (_QWORD *)*v5;
          operator_delete(v5);
          v5 = v6;
        }
        while ( v6 );
      }
      *(_QWORD *)a1[1] = a1[1];
      *(_QWORD *)(a1[1] + 8LL) = a1[1];
      a1[2] = 0;
      v7 = (unsigned __int64 *)a1[4];
      v8 = (unsigned __int64 *)a1[3];
      v9 = a1[1];
      return sub_1E5DCC0F950(v8, v7, &v9);
    }
    else
    {
      return sub_1E5DCCD2740(a1, *(_QWORD *)v3, v3);
    }
  }
  return result;
}

