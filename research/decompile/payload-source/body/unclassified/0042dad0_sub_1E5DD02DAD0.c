// RVA 0x42dad0  size 510 B  kind function
// class -
// symbol sub_1E5DD02DAD0  category unclassified
// body is Hex-Rays output, unmodified: 0042dad0.c
// RVA 0x42DAD0  EA 0x1E5DD02DAD0  size 510
// name sub_1E5DD02DAD0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02DAD0(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  unsigned __int64 v5; // r8
  __int64 v6; // rdx
  __int64 result; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // rdx
  unsigned __int64 v15; // rbx
  __int64 v16; // r8
  __int64 v17; // rdi
  __int64 v18; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v19; // [rsp+68h] [rbp+10h] BYREF

  v2 = *(_QWORD **)(a1 + 24);
  *a2 = 0;
  if ( v2[220] )
  {
LABEL_9:
    v9 = *(_QWORD *)(a1 + 24);
    v10 = *(_QWORD *)(v9 + 1768);
    v11 = *(_QWORD *)(v9 + 1760) - v10;
    if ( *(_QWORD *)(v9 + 1760) )
    {
      result = sub_1E5DD033640(a1, (int)v10 + *(_DWORD *)(v9 + 1744), v11, 0, (__int64)&v18);
      if ( (_DWORD)result )
        return result;
      if ( v18 == v11 )
        *(_QWORD *)(v9 + 1760) = 0;
      else
        *(_QWORD *)(v9 + 1768) += v18;
    }
    goto LABEL_14;
  }
  v5 = v2[219];
  if ( v5 )
  {
    v6 = v2[218];
    if ( v5 > 0x9000 )
      v5 = 36864;
    v19 = v5;
    result = sub_1E5DCFE6FB0(a1, v6, v5, &v19, (unsigned __int8 *)&v18);
    if ( (_DWORD)result && (_DWORD)result != 81 )
      return result;
    v8 = v19;
    if ( !v19 )
      return 0;
    v2[219] -= v19;
    v2[220] = v8;
    v2[221] = 0;
    goto LABEL_9;
  }
LABEL_14:
  if ( !v2[220] && !v2[219] )
  {
    v12 = *(_QWORD *)(a1 + 24);
    v13 = *(_QWORD *)(v12 + 1736);
    result = sub_1E5DD0335F0(a1, *(_QWORD *)(v12 + 1776) + v13, 36864LL - *(_QWORD *)(v12 + 1776), &v18);
    if ( (_DWORD)result )
      return result;
    if ( v18 )
    {
      *(_QWORD *)(v12 + 1776) += v18;
      if ( *(_QWORD *)(v12 + 1776) >= 4u )
      {
        v15 = (unsigned __int16)sub_1E5DD042360(v13 + 2) + 4LL;
        if ( *(_QWORD *)(v12 + 1776) >= v15 )
        {
          if ( v15 >= 0x25 && v15 >= 2 * (unsigned __int64)*(unsigned __int8 *)(v13 + 36) + 39 )
          {
            v17 = 2LL * *(unsigned __int8 *)(v13 + 36) + 37;
            if ( v15 < v17 + (unsigned __int64)(unsigned __int16)sub_1E5DD042370(v17 + v13, v14, v16) + 2 )
              return 26;
          }
          *a2 = v13;
        }
      }
    }
    return 0;
  }
  return 81;
}

