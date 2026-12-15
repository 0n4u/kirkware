// RVA 0x258360  size 564 B  kind function
// class -
// symbol sub_1E5DCE58360  category unknown
// body is Hex-Rays output, unmodified: 00258360.c
// RVA 0x258360  EA 0x1E5DCE58360  size 564
// name sub_1E5DCE58360
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE58360(__int64 a1, __int64 a2, unsigned int *a3)
{
  __int64 v3; // rbx
  unsigned __int64 *v5; // r14
  signed int v6; // eax
  __int64 v7; // rsi
  __int64 v8; // r12
  int v9; // eax
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // r8d
  unsigned __int64 i; // rcx
  __int64 v14; // r15
  __int64 v15; // rbx
  unsigned int v16; // ebp
  int v17; // eax
  int v18; // ebx
  __int64 v20; // [rsp+60h] [rbp+8h] BYREF
  unsigned int *v21; // [rsp+70h] [rbp+18h]
  int v22; // [rsp+78h] [rbp+20h]

  v21 = a3;
  v20 = a1;
  v3 = *(_QWORD *)a3;
  v20 = v3;
  if ( (int)v3 >= (int)(-1431655765 * (((__int64)xmmword_1E5DD769E90 - qword_1E5DD769E88) >> 3))
    || (v5 = (unsigned __int64 *)(qword_1E5DD769E88 + 24LL * (int)v3),
        v6 = sub_1E5DCE58740(3LL * (int)v3, &v20),
        v7 = v6,
        v6 >= (int)(-1431655765 * ((__int64)(v5[1] - *v5) >> 2))) )
  {
    *(_QWORD *)a2 = v3;
    return a2;
  }
  else
  {
    v8 = v6;
    v9 = sub_1E5DD0CB390(*(unsigned __int8 *)(12LL * v6 + *v5));
    v10 = *v5;
    v11 = v5[1] - *v5;
    LODWORD(v20) = v9;
    v12 = *(_DWORD *)(12 * v7 + v10 + 4);
    i = 0xAAAAAAAAAAAAAAABuLL * (v11 >> 2);
    v22 = v12;
    if ( (int)v7 < (int)i )
    {
      do
      {
        v14 = 12 * v8;
        i = *(unsigned __int8 *)(12 * v8 + v10);
        if ( (i & 0xFE) == 0xFC )
        {
          v15 = 6;
        }
        else if ( (i & 0xFC) == 0xF8 )
        {
          v15 = 5;
        }
        else if ( (i & 0xF8) == 0xF0 )
        {
          v15 = 4;
        }
        else if ( (i & 0xF0) == 0xE0 )
        {
          v15 = 3;
        }
        else
        {
          v15 = 2;
          if ( (i & 0xE0) != 0xC0 )
            v15 = 1;
        }
        if ( v12 != *(_DWORD *)(v14 + v10 + 4) )
          break;
        v16 = *(unsigned __int8 *)(12 * v8 + v10);
        v17 = sub_1E5DD0CB390(i);
        if ( ((_DWORD)v20 != 0) != (v17 != 0) )
        {
          if ( (unsigned int)sub_1E5DD0CB390(v16) )
          {
            for ( i = *v5; (int)v7 < (int)(-1431655765 * ((__int64)(v5[1] - *v5) >> 2)); v14 += 12 )
            {
              if ( !(unsigned int)sub_1E5DD0CB390(*(unsigned __int8 *)(v14 + i)) )
                break;
              i = *v5;
              LODWORD(v7) = v7 + 1;
            }
          }
          break;
        }
        v10 = *v5;
        i = 0xAAAAAAAAAAAAAAABuLL;
        LODWORD(v7) = v15 + v7;
        v12 = v22;
        v8 += v15;
      }
      while ( (int)v7 < (int)(-1431655765 * ((__int64)(v5[1] - *v5) >> 2)) );
    }
    v18 = *v21;
    *(_DWORD *)(a2 + 4) = sub_1E5DCE58860(i, *v21, (unsigned int)v7);
    *(_DWORD *)a2 = v18;
    return a2;
  }
}

