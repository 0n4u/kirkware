// RVA 0x2e7dc0  size 727 B  kind function
// class -
// symbol sub_1E5DCEE7DC0  category unknown
// body is Hex-Rays output, unmodified: 002e7dc0.c
// RVA 0x2E7DC0  EA 0x1E5DCEE7DC0  size 727
// name sub_1E5DCEE7DC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE7DC0(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r13
  __int64 v8; // r12
  __int64 v9; // r15
  __int128 v10; // xmm0
  void **v11; // r14
  __int128 v12; // xmm1
  _OWORD *v13; // rsi
  __int128 v14; // xmm1
  _QWORD *v15; // rcx
  _OWORD *v16; // rsi
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rcx
  void *v19; // rcx
  void *v20; // rcx
  int v21; // [rsp+20h] [rbp-88h]
  int v22; // [rsp+30h] [rbp-78h] BYREF
  __int128 v23; // [rsp+38h] [rbp-70h]
  __int128 v24; // [rsp+48h] [rbp-60h]
  __int128 v25; // [rsp+58h] [rbp-50h]
  __int128 v26; // [rsp+68h] [rbp-40h]
  char v27; // [rsp+78h] [rbp-30h]

  result = a2 - a1;
  if ( a2 - a1 >= 160 )
  {
    v6 = a2 - 48;
    v7 = -32 - a1;
    v8 = 48 - a1;
    do
    {
      if ( (__int64)(0xCCCCCCCCCCCCCCCDuLL * ((v8 + v6) >> 4)) >= 2 )
      {
        v9 = v6 - 24;
        v10 = *(_OWORD *)(v6 - 24);
        v22 = *(_DWORD *)(v6 - 32);
        v11 = (void **)(v6 + 8);
        v12 = *(_OWORD *)(v6 - 24 + 16);
        v13 = (_OWORD *)(a1 + 8);
        v23 = v10;
        v24 = v12;
        *(_QWORD *)v6 = 15;
        *(_BYTE *)(v6 - 24) = 0;
        *(_QWORD *)(v6 - 8) = 0;
        v14 = *(_OWORD *)(v6 + 24);
        v25 = *(_OWORD *)(v6 + 8);
        v26 = v14;
        *(_BYTE *)(v6 + 8) = 0;
        *(_QWORD *)(v6 + 24) = 0;
        *(_QWORD *)(v6 + 32) = 15;
        v27 = *(_BYTE *)(v6 + 40);
        *(_DWORD *)(v6 - 32) = *(_DWORD *)a1;
        if ( v6 - 24 != a1 + 8 )
        {
          if ( *(_QWORD *)v6 > 0xFu )
          {
            v15 = *(_QWORD **)v9;
            if ( (unsigned __int64)(*(_QWORD *)v6 + 1LL) >= 0x1000 )
            {
              if ( (unsigned __int64)v15 - *(v15 - 1) - 8 > 0x1F )
                goto LABEL_28;
              v15 = (_QWORD *)*(v15 - 1);
            }
            operator_delete(v15);
          }
          *(_QWORD *)(v6 - 8) = 0;
          *(_QWORD *)v6 = 15;
          *(_BYTE *)v9 = 0;
          *(_OWORD *)v9 = *v13;
          *(_OWORD *)(v9 + 16) = *(_OWORD *)(a1 + 24);
          *(_QWORD *)(a1 + 24) = 0;
          *(_QWORD *)(a1 + 32) = 15;
          *(_BYTE *)v13 = 0;
        }
        v16 = (_OWORD *)(a1 + 40);
        if ( v11 != (void **)(a1 + 40) )
        {
          v17 = *(_QWORD *)(v6 + 32);
          if ( v17 > 0xF )
          {
            v18 = *v11;
            if ( v17 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v18 - *(v18 - 1) - 8 > 0x1F )
                goto LABEL_28;
              v18 = (_QWORD *)*(v18 - 1);
            }
            operator_delete(v18);
          }
          *(_QWORD *)(v6 + 24) = 0;
          *(_QWORD *)(v6 + 32) = 15;
          *(_BYTE *)v11 = 0;
          *(_OWORD *)v11 = *v16;
          *(_OWORD *)(v6 + 24) = *(_OWORD *)(a1 + 56);
          *(_QWORD *)(a1 + 56) = 0;
          *(_QWORD *)(a1 + 64) = 15;
          *(_BYTE *)v16 = 0;
        }
        *(_BYTE *)(v6 + 40) = *(_BYTE *)(a1 + 72);
        LOBYTE(v21) = a3;
        sub_1E5DCEEF830(a1, 0, 0xCCCCCCCCCCCCCCCDuLL * ((v6 + v7) >> 4), &v22, v21);
        if ( *((_QWORD *)&v26 + 1) > 0xFu )
        {
          v19 = (void *)v25;
          if ( (unsigned __int64)(*((_QWORD *)&v26 + 1) + 1LL) >= 0x1000 )
          {
            v19 = *(void **)(v25 - 8);
            if ( (unsigned __int64)(v25 - (_QWORD)v19 - 8) > 0x1F )
LABEL_28:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v19);
        }
        if ( *((_QWORD *)&v24 + 1) > 0xFu )
        {
          v20 = (void *)v23;
          if ( (unsigned __int64)(*((_QWORD *)&v24 + 1) + 1LL) >= 0x1000 )
          {
            v20 = *(void **)(v23 - 8);
            if ( (unsigned __int64)(v23 - (_QWORD)v20 - 8) > 0x1F )
              goto LABEL_28;
          }
          operator_delete(v20);
        }
      }
      v6 -= 80;
      result = v8 + v6;
    }
    while ( v8 + v6 >= 160 );
  }
  return result;
}

