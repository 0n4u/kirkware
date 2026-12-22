// RVA 0x266f40  size 434 B  kind function
// class -
// symbol sub_1E5DCE66F40  category unknown
// body is Hex-Rays output, unmodified: 00266f40.c
// RVA 0x266F40  EA 0x1E5DCE66F40  size 434
// name sub_1E5DCE66F40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_QWORD *__fastcall sub_1E5DCE66F40(__int64 a1, _QWORD *a2, _QWORD *a3, __int64 *a4)
{
  _QWORD *v4; // rdi
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  _QWORD *v11; // rsi
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  _QWORD v17[6]; // [rsp+38h] [rbp-30h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  if ( v4 == *(_QWORD **)(a1 + 16) )
  {
    *a2 = sub_1E5DCE67690(a1, a3, a4);
    return a2;
  }
  else
  {
    v8 = *a4;
    v9 = a4[1];
    v10 = a4[2];
    a4[2] = 0;
    a4[1] = 0;
    *a4 = 0;
    if ( a3 == v4 )
    {
      *v4 = v8;
      v4[1] = v9;
      v4[2] = v10;
      *(_QWORD *)(a1 + 8) += 24LL;
    }
    else
    {
      v11 = v4 - 3;
      v17[0] = v8;
      v12 = *(v4 - 3);
      *v11 = 0;
      v17[1] = v9;
      v13 = *(v4 - 2);
      v11[1] = 0;
      v17[2] = v10;
      v14 = *(v4 - 1);
      v11[2] = 0;
      *v4 = v12;
      v4[1] = v13;
      v4[2] = v14;
      *(_QWORD *)(a1 + 8) += 24LL;
      if ( a3 != v4 - 3 )
      {
        do
        {
          v11 -= 3;
          v4 -= 3;
          if ( v4 != v11 )
          {
            v15 = (_QWORD *)*v4;
            if ( *v4 )
            {
              if ( (unsigned __int64)(4 * ((__int64)(v4[2] - (_QWORD)v15) >> 2)) >= 0x1000 )
              {
                if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
                  invalid_parameter_noinfo_noreturn();
                v15 = (_QWORD *)*(v15 - 1);
              }
              operator_delete(v15);
              *v4 = 0;
              v4[1] = 0;
              v4[2] = 0;
            }
            *v4 = *v11;
            v4[1] = v11[1];
            v4[2] = v11[2];
            *v11 = 0;
            v11[1] = 0;
            v11[2] = 0;
          }
        }
        while ( a3 != v11 );
      }
      sub_1E5DCD4A020(a3, v17);
      sub_1E5DCC3DF40((__int64)v17);
    }
    *a2 = a3;
    return a2;
  }
}

