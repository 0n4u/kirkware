// RVA 0x48470  size 443 B  kind function
// class -
// symbol sub_1E5DCC48470  category unclassified
// body is Hex-Rays output, unmodified: 00048470.c
// RVA 0x48470  EA 0x1E5DCC48470  size 443
// name sub_1E5DCC48470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC48470(__int64 *a1, unsigned __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rsi
  unsigned __int64 v6; // r15
  unsigned __int64 v7; // rdi
  unsigned __int64 j; // rbx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // r12
  _BYTE *v13; // rbx
  unsigned __int64 v14; // rsi
  __int64 v15; // r8
  unsigned __int64 v16; // rdx
  __int64 i; // rcx
  __int64 *v18; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-38h]
  _BYTE *v20; // [rsp+38h] [rbp-30h]
  _BYTE *v21; // [rsp+40h] [rbp-28h]

  result = *a1;
  v5 = a1[1];
  v6 = (v5 - *a1) >> 4;
  if ( a2 >= v6 )
  {
    if ( a2 > v6 )
    {
      v9 = (a1[2] - result) >> 4;
      if ( a2 <= v9 )
      {
        result = sub_1E5DCC49A50(v5, a2 - v6);
        a1[1] = result;
      }
      else
      {
        if ( a2 > 0xFFFFFFFFFFFFFFFLL )
          sub_1E5DCC21F50();
        v10 = v9 >> 1;
        if ( v9 <= 0xFFFFFFFFFFFFFFFLL - (v9 >> 1) )
        {
          v11 = v9 + v10;
          if ( v9 + v10 >= a2 )
          {
            if ( v11 > 0xFFFFFFFFFFFFFFFLL )
              sub_1E5DCC05B10(v9, v10);
          }
          else
          {
            v11 = a2;
          }
        }
        else
        {
          v11 = 0xFFFFFFFFFFFFFFFLL;
        }
        v12 = operator_new(16 * v11);
        v13 = (_BYTE *)(v12 + 16 * v6);
        v18 = a1;
        v19 = v11;
        v20 = v13;
        v14 = a2 - v6;
        if ( a2 != v6 )
        {
          do
          {
            *v13 = 0;
            sub_1E5DCC4A610(v13 + 8, 0);
            v13 += 16;
            --v14;
          }
          while ( v14 );
        }
        v21 = v13;
        v15 = a1[1];
        v16 = v12;
        for ( i = *a1; i != v15; i += 16 )
        {
          *(_BYTE *)v16 = *(_BYTE *)i;
          *(_QWORD *)(v16 + 8) = *(_QWORD *)(i + 8);
          *(_BYTE *)i = 0;
          *(_QWORD *)(i + 8) = 0;
          v16 += 16LL;
        }
        sub_1E5DCC4E5A0(a1, v12, a2, v11, v18, 0, v19, v20, v21);
        return sub_1E5DCC4E4F0(&v18);
      }
    }
  }
  else
  {
    v7 = result + 16 * a2;
    for ( j = v7; j != v5; j += 16LL )
      result = sub_1E5DCC454C0((__int64 *)(j + 8), *(_BYTE *)j);
    a1[1] = v7;
  }
  return result;
}

