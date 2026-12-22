// RVA 0x2585a0  size 405 B  kind function
// class -
// symbol sub_1E5DCE585A0  category unknown
// body is Hex-Rays output, unmodified: 002585a0.c
// RVA 0x2585A0  EA 0x1E5DCE585A0  size 405
// name sub_1E5DCE585A0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE585A0(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rsi
  signed int v7; // eax
  bool v8; // r8
  signed int v9; // ebp
  __int64 v10; // rbx
  unsigned int v11; // esi
  bool v12; // di
  unsigned int v13; // r14d
  unsigned __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rcx
  int v18; // eax
  int v19; // eax
  __int64 v20; // [rsp+50h] [rbp+8h]

  v3 = *a3;
  v4 = qword_1E5DD769E88;
  v20 = *a3;
  if ( (int)*a3 < (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3)) )
  {
    v7 = sub_1E5DCE58740(a1, a3);
    v8 = 0;
    v9 = v7;
    v10 = v7;
    if ( v7 < (int)(-1431655765
                  * ((__int64)(*(_QWORD *)(v4 + 24LL * (int)v3 + 8) - *(_QWORD *)(v4 + 24LL * (int)v3)) >> 2)) )
      v8 = (unsigned int)sub_1E5DD0CB010(*(unsigned __int8 *)(*(_QWORD *)(v4 + 24LL * (int)v3) + 12LL * v7)) != 0;
    v11 = v20;
    v12 = v8;
    v13 = 0;
    while ( 1 )
    {
      if ( v8 && !v12 )
      {
        *(_QWORD *)a2 = v20;
        return a2;
      }
      v14 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3);
      if ( (int)v11 >= v14 )
        break;
      v15 = *(_QWORD *)(qword_1E5DD769E88 + 24LL * (int)v11);
      if ( v9 >= (int)(-1431655765 * ((*(_QWORD *)(qword_1E5DD769E88 + 24LL * (int)v11 + 8) - v15) >> 2)) )
      {
        ++v11;
        v12 = 0;
        LODWORD(v20) = v11;
        v8 = 0;
        v9 = 0;
        v10 = 0;
      }
      else
      {
        v16 = sub_1E5DD0CB010(*(unsigned __int8 *)(v15 + 12 * v10));
        v8 = v16 != 0;
        if ( v16 )
        {
          if ( !v12 )
          {
            v18 = sub_1E5DCE58860(v17, v11, (unsigned int)v9);
            *(_DWORD *)a2 = v11;
            goto LABEL_20;
          }
        }
        else
        {
          v12 = 0;
        }
        ++v9;
        ++v10;
      }
    }
    v19 = v14 - 1;
    if ( v19 > 0 )
      v13 = v19;
    v18 = sub_1E5DCE58990((int)v11, v13);
    *(_DWORD *)a2 = v13;
LABEL_20:
    *(_DWORD *)(a2 + 4) = v18;
    return a2;
  }
  else
  {
    *(_QWORD *)a2 = v3;
    return a2;
  }
}

