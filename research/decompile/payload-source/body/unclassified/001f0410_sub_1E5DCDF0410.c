// RVA 0x1f0410  size 713 B  kind function
// class -
// symbol sub_1E5DCDF0410  category unclassified
// body is Hex-Rays output, unmodified: 001f0410.c
// RVA 0x1F0410  EA 0x1E5DCDF0410  size 713
// name sub_1E5DCDF0410
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDF0410(char *a1, char *a2, __int64 a3, __int64 (__fastcall *a4)(__int64, __int64))
{
  __int64 result; // rax
  char *v7; // r13
  char *v8; // rbx
  char *v9; // r14
  char *v10; // rsi
  char *v11; // rsi
  __int64 v12; // r15
  char *v13; // r14
  char *v14; // r8
  __int64 v15; // r14
  __int64 v16; // rdx
  __int64 v17; // r13
  __int64 v18; // r15
  __int64 v19; // r12
  __int64 v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rdi
  char *v23; // rdi
  char *v24; // rdi
  __int64 v25; // rdx
  char *v26; // [rsp+30h] [rbp-48h] BYREF
  char *v27; // [rsp+38h] [rbp-40h]
  __int64 v28; // [rsp+80h] [rbp+8h]
  char *v29; // [rsp+88h] [rbp+10h] BYREF

  v29 = a2;
  result = (a2 - a1) & 0xFFFFFFFFFFFFFFF8uLL;
  v7 = a2;
  v8 = a1;
  if ( result <= 256 )
  {
LABEL_7:
    if ( v8 != v7 )
    {
      v11 = v8 + 8;
      while ( v11 != v7 )
      {
        v12 = *(_QWORD *)v11;
        v13 = v11;
        if ( (unsigned __int8)a4(*(_QWORD *)v11, *(_QWORD *)v8) )
        {
          v14 = v11;
          v11 += 8;
          result = (__int64)memmove(&v11[-(v14 - v8)], v8, v14 - v8);
          *(_QWORD *)v8 = v12;
        }
        else
        {
          v24 = v11 - 8;
          for ( result = a4(v12, *((_QWORD *)v11 - 1)); (_BYTE)result; result = a4(v12, v25) )
          {
            *(_QWORD *)v13 = *(_QWORD *)v24;
            v13 = v24;
            v25 = *((_QWORD *)v24 - 1);
            v24 -= 8;
          }
          *(_QWORD *)v13 = v12;
          v11 += 8;
        }
      }
    }
  }
  else
  {
    while ( a3 > 0 )
    {
      sub_1E5DCDF1070(&v26, v8, v7, a4);
      v9 = v26;
      v10 = v27;
      a3 = (a3 >> 2) + (a3 >> 1);
      if ( (__int64)((v26 - v8) & 0xFFFFFFFFFFFFFFF8uLL) >= (__int64)((v7 - v27) & 0xFFFFFFFFFFFFFFF8uLL) )
      {
        sub_1E5DCDF0410(v27, v7, a3, a4);
        v7 = v9;
        v29 = v9;
      }
      else
      {
        sub_1E5DCDF0410(v8, v26, a3, a4);
        v8 = v10;
      }
      result = (v7 - v8) & 0xFFFFFFFFFFFFFFF8uLL;
      if ( result <= 256 )
        goto LABEL_7;
    }
    result = (v7 - v8) >> 3;
    v28 = result;
    v15 = (v7 - v8) >> 4;
    if ( v15 > 0 )
    {
      v16 = result - 1;
      v17 = (v7 - v8) >> 3;
      v18 = (result - 1) >> 1;
      do
      {
        v19 = *(_QWORD *)&v8[8 * v15-- - 8];
        v20 = v15;
        v21 = v15;
        if ( v15 < v18 )
        {
          do
          {
            v21 = 2 * v21
                + 2LL
                - ((unsigned __int8)a4(*(_QWORD *)&v8[16 * v21 + 16], *(_QWORD *)&v8[16 * v21 + 8]) != 0);
            *(_QWORD *)&v8[8 * v20] = *(_QWORD *)&v8[8 * v21];
            v20 = v21;
          }
          while ( v21 < v18 );
          v16 = v17 - 1;
        }
        if ( v20 == v18 && (v17 & 1) == 0 )
        {
          *(_QWORD *)&v8[8 * v20] = *(_QWORD *)&v8[8 * v17 - 8];
          v20 = v16;
        }
        if ( v15 < v20 )
        {
          do
          {
            v22 = (v20 - 1) >> 1;
            if ( !(unsigned __int8)a4(*(_QWORD *)&v8[8 * v22], v19) )
              break;
            *(_QWORD *)&v8[8 * v20] = *(_QWORD *)&v8[8 * v22];
            v20 = (v20 - 1) >> 1;
          }
          while ( v15 < v22 );
        }
        *(_QWORD *)&v8[8 * v20] = v19;
        v16 = v17 - 1;
      }
      while ( v15 > 0 );
      v7 = v29;
      result = v28;
    }
    if ( result >= 2 )
    {
      v23 = v7 - 8;
      do
      {
        v29 = *(char **)v23;
        *(_QWORD *)v23 = *(_QWORD *)v8;
        sub_1E5DCDF35E0((_DWORD)v8, 0, (v23 - v8) >> 3, (unsigned int)&v29, (__int64)a4);
        v23 -= 8;
        result = (unsigned __int64)&v23[8LL - (_QWORD)v8] & 0xFFFFFFFFFFFFFFF8uLL;
      }
      while ( result >= 16 );
    }
  }
  return result;
}

