// RVA 0x106950  size 284 B  kind function
// class -
// symbol sub_1E5DCD06950  category unclassified
// body is Hex-Rays output, unmodified: 00106950.c
// RVA 0x106950  EA 0x1E5DCD06950  size 284
// name sub_1E5DCD06950
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCD06950(__int64 *a1)
{
  __int64 v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *result; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rcx
  _OWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF
  __int64 v12; // [rsp+58h] [rbp+10h]

  v12 = *a1;
  v1 = v12;
  sub_1E5DCCD6C60(&v11);
  result = v11;
  if ( !*(_BYTE *)(v1 + 856) || v11 == *(_QWORD **)(v1 + 296) || (__int64)v11 < *(_QWORD *)(v1 + 296) )
  {
    if ( v11 == *(_QWORD **)(v1 + 304) || (__int64)v11 < *(_QWORD *)(v1 + 304) )
    {
      v10[0] = 0;
      v9 = *(_QWORD *)(v1 + 320);
      if ( v9 )
      {
        *(_QWORD *)&v10[0] = *(_QWORD *)(v1 + 312);
        *((_QWORD *)&v10[0] + 1) = v9;
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
      }
      return (_QWORD *)sub_1E5DCCE1020((__int64 *)(v1 + 328), v10);
    }
    else if ( *(_BYTE *)(v1 + 978) )
    {
      *(_BYTE *)(v1 + 978) = 0;
      v11 = (_QWORD *)v1;
      sub_1E5DCD0EF20(v3, v2, &v11);
      v11 = (_QWORD *)v1;
      return (_QWORD *)sub_1E5DCD0EF60(v8, v7, &v11);
    }
  }
  else
  {
    *(_BYTE *)(v1 + 977) = 0;
    LOWORD(v11) = 1011;
    *(_QWORD *)&v10[0] = v1;
    result = &v11;
    *((_QWORD *)&v10[0] + 1) = &v11;
    if ( *(_BYTE *)(v1 + 976) )
    {
      *(_BYTE *)(v1 + 976) = 0;
      result = (_QWORD *)sub_1E5DCD0F400(v10);
    }
    if ( *(_BYTE *)(v1 + 978) )
    {
      *(_BYTE *)(v1 + 978) = 0;
      v11 = (_QWORD *)v1;
      sub_1E5DCD0EF20(v3, v2, &v11);
      v11 = (_QWORD *)v1;
      return (_QWORD *)sub_1E5DCD0EF60(v6, v5, &v11);
    }
  }
  return result;
}

