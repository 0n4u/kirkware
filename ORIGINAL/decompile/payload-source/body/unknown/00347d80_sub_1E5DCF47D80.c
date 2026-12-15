// RVA 0x347d80  size 498 B  kind function
// class -
// symbol sub_1E5DCF47D80  category unknown
// body is Hex-Rays output, unmodified: 00347d80.c
// RVA 0x347D80  EA 0x1E5DCF47D80  size 498
// name sub_1E5DCF47D80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

signed __int64 __fastcall sub_1E5DCF47D80(__int64 a1, __int64 a2, char a3)
{
  signed __int64 result; // rax
  _QWORD *v6; // rdi
  _QWORD *v7; // rsi
  _QWORD *v8; // rbp
  __int128 v9; // xmm1
  unsigned __int64 v10; // rdx
  _QWORD *v11; // rcx
  _OWORD *v12; // r15
  _QWORD *v13; // rcx
  int v14; // [rsp+20h] [rbp-68h]
  _OWORD v15[4]; // [rsp+30h] [rbp-58h] BYREF

  result = (a2 - a1) & 0xFFFFFFFFFFFFFFC0uLL;
  if ( result >= 128 )
  {
    v6 = (_QWORD *)(a2 - 8);
    do
    {
      v7 = v6 - 7;
      v8 = v6 - 3;
      v15[0] = *(_OWORD *)(v6 - 7);
      v15[1] = *(_OWORD *)(v6 - 5);
      *(v6 - 4) = 15;
      *((_BYTE *)v6 - 56) = 0;
      *(v6 - 5) = 0;
      v9 = *(_OWORD *)(v6 - 1);
      v15[2] = *(_OWORD *)(v6 - 3);
      v15[3] = v9;
      *((_BYTE *)v6 - 24) = 0;
      *(v6 - 1) = 0;
      *v6 = 15;
      if ( v6 - 7 != (_QWORD *)a1 )
      {
        v10 = *(v6 - 4);
        if ( v10 > 0xF )
        {
          v11 = (_QWORD *)*v7;
          if ( v10 + 1 >= 0x1000 )
          {
            if ( (unsigned __int64)v11 - *(v11 - 1) - 8 > 0x1F )
              goto LABEL_19;
            v11 = (_QWORD *)*(v11 - 1);
          }
          operator_delete(v11);
        }
        *(v6 - 5) = 0;
        *(v6 - 4) = 15;
        *(_BYTE *)v7 = 0;
        *(_OWORD *)v7 = *(_OWORD *)a1;
        *((_OWORD *)v7 + 1) = *(_OWORD *)(a1 + 16);
        *(_QWORD *)(a1 + 16) = 0;
        *(_QWORD *)(a1 + 24) = 15;
        *(_BYTE *)a1 = 0;
      }
      v12 = (_OWORD *)(a1 + 32);
      if ( v8 != (_QWORD *)(a1 + 32) )
      {
        if ( *v6 > 0xFu )
        {
          v13 = (_QWORD *)*v8;
          if ( (unsigned __int64)(*v6 + 1LL) >= 0x1000 )
          {
            if ( (unsigned __int64)v13 - *(v13 - 1) - 8 > 0x1F )
LABEL_19:
              invalid_parameter_noinfo_noreturn();
            v13 = (_QWORD *)*(v13 - 1);
          }
          operator_delete(v13);
        }
        *(v6 - 1) = 0;
        *v6 = 15;
        *(_BYTE *)v8 = 0;
        *(_OWORD *)v8 = *v12;
        *((_OWORD *)v8 + 1) = *(_OWORD *)(a1 + 48);
        *(_QWORD *)(a1 + 48) = 0;
        *(_QWORD *)(a1 + 56) = 15;
        *(_BYTE *)v12 = 0;
      }
      LOBYTE(v14) = a3;
      sub_1E5DCF48460(a1, 0, ((__int64)v7 - a1) >> 6, v15, v14);
      sub_1E5DCCEA930((__int64)v15);
      v6 -= 8;
      result = ((unsigned __int64)v6 - a1 + 8) & 0xFFFFFFFFFFFFFFC0uLL;
    }
    while ( result >= 128 );
  }
  return result;
}

