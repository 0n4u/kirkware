// RVA 0x26aaf0  size 527 B  kind function
// class -
// symbol sub_1E5DCE6AAF0  category unclassified
// body is Hex-Rays output, unmodified: 0026aaf0.c
// RVA 0x26AAF0  EA 0x1E5DCE6AAF0  size 527
// name sub_1E5DCE6AAF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE6AAF0(__int64 *a1, _QWORD *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // r10
  __int64 *v4; // r8
  __int64 *v5; // r9
  unsigned __int64 v6; // rdi
  __int64 result; // rax
  __int64 v8; // rdx
  __int64 *v9; // rdx
  __int64 *v10; // rcx
  __int64 v11; // rbp
  unsigned __int64 v12; // r14
  __int64 v13; // r15
  __int64 v14; // r12
  __int64 v15; // r13
  __int64 v16; // r11
  __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  __int64 v19; // r9
  __int64 v20; // rdx
  char v21; // cl
  char *v22; // r10
  __int64 v25; // [rsp+80h] [rbp+18h]
  __int64 v26; // [rsp+88h] [rbp+20h]

  v2 = a2;
  v3 = a1;
  if ( *((_BYTE *)a1 + 76) )
    return sub_1E5DCE6F8F0(v3, v2);
  v4 = (__int64 *)a1[1];
  v5 = (__int64 *)*a1;
  v6 = 0xAAAAAAAAAAAAAAABuLL * (((__int64)v4 - *a1) >> 3);
  if ( v6 > 2 )
    v4 = v5 + 6;
  result = a2[1];
  v8 = *a2;
  if ( 0xAAAAAAAAAAAAAAABuLL * ((result - v8) >> 3) > 2 )
    result = v8 + 48;
  v9 = a1 + 4;
  v10 = a1 + 4;
  if ( (int)v6 > 0 )
    v10 = v5;
  v11 = v10[1];
  if ( *v4 == v11 )
  {
    if ( (int)v6 > 1 )
      v9 = v5 + 3;
  }
  else if ( (int)v6 > 2 )
  {
    v9 = v5 + 6;
  }
  v12 = 0;
  v25 = *v9;
  v13 = (__int64)v4 - result;
  v14 = 0;
  v15 = 0;
  v26 = result - (_QWORD)v4 - 8;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  if ( v6 >= 2 )
  {
    while ( v18 < v6 - 2 )
    {
      v19 = *v4;
      v20 = *(_QWORD *)result;
      if ( *v4 == v11 )
      {
        if ( v20 != v11 )
        {
          v16 = 1;
          v17 = 0;
          break;
        }
        v21 = *(_BYTE *)(v13 + result + 16);
      }
      else
      {
        if ( v20 == v11 )
          return result;
        v16 = v19 - v25;
        v17 = v20 - v25;
        if ( v19 - v25 < v20 - v25 )
          return result;
        if ( v19 - v25 > v20 - v25 )
          break;
        v22 = (char *)(v13 + result + 16);
        v14 = *(_QWORD *)&v22[v26 + v13] - v19;
        v15 = *(_QWORD *)&v22[v26] - v20;
        if ( v14 != v15 )
          break;
        v21 = *v22;
      }
      if ( v21 )
      {
        if ( v21 == 1 && !*(_BYTE *)(result + 16) )
          return result;
        ++v18;
        v4 += 3;
        result += 24;
      }
      else
      {
        if ( *(_BYTE *)(result + 16) == 1 )
          break;
        ++v18;
        v4 += 3;
        result += 24;
      }
    }
    v3 = a1;
  }
  if ( 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3[1] - *v3) >> 3) >= 2 )
    v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v3[1] - *v3) >> 3) - 2;
  if ( v18 != v12 && (v17 < v16 || v15 > v14 || !*((_BYTE *)v4 + 16) && *(_BYTE *)(result + 16) == 1) )
  {
    v2 = a2;
    return sub_1E5DCE6F8F0(v3, v2);
  }
  return result;
}

