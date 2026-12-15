// RVA 0x2e9370  size 931 B  kind function
// class -
// symbol sub_1E5DCEE9370  category unknown
// body is Hex-Rays output, unmodified: 002e9370.c
// RVA 0x2E9370  EA 0x1E5DCEE9370  size 931
// name sub_1E5DCEE9370
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE9370(__int64 a1, __int64 a2, char a3)
{
  __int64 result; // rax
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // r13
  __int64 v9; // rcx
  __int64 v10; // r15
  void **v11; // rbp
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  _OWORD *v15; // r14
  _QWORD *v16; // rcx
  _OWORD *v17; // r14
  unsigned __int64 v18; // rdx
  _QWORD *v19; // rcx
  void *v20; // rcx
  void *v21; // rcx
  void *v22; // rcx
  int v23; // [rsp+20h] [rbp-B8h]
  __int128 v24; // [rsp+30h] [rbp-A8h] BYREF
  __int128 v25; // [rsp+40h] [rbp-98h]
  __int128 v26; // [rsp+50h] [rbp-88h]
  __int128 v27; // [rsp+60h] [rbp-78h]
  __int128 v28; // [rsp+70h] [rbp-68h]
  __int128 v29; // [rsp+80h] [rbp-58h]
  int v30; // [rsp+90h] [rbp-48h]
  __int64 v31; // [rsp+98h] [rbp-40h]
  __int64 v32; // [rsp+A0h] [rbp-38h]

  result = a2 - a1;
  if ( a2 - a1 >= 240 )
  {
    v6 = a2 - 64;
    v7 = 64 - a1;
    v8 = -56 - a1;
    do
    {
      if ( (__int64)(0xEEEEEEEEEEEEEEEFuLL * ((v7 + v6) >> 3)) >= 2 )
      {
        v9 = v6 - 56;
        v10 = v6 - 24;
        v24 = *(_OWORD *)(v6 - 56);
        v11 = (void **)(v6 + 8);
        v12 = *(_OWORD *)(v6 - 56 + 16);
        *(_QWORD *)(v6 - 32) = 15;
        v25 = v12;
        *(_BYTE *)(v6 - 56) = 0;
        *(_QWORD *)(v6 - 40) = 0;
        v13 = *(_OWORD *)(v6 - 24 + 16);
        v26 = *(_OWORD *)(v6 - 24);
        v27 = v13;
        *(_QWORD *)v6 = 15;
        *(_BYTE *)(v6 - 24) = 0;
        *(_QWORD *)(v6 - 8) = 0;
        v14 = *(_OWORD *)(v6 + 24);
        v28 = *(_OWORD *)(v6 + 8);
        v29 = v14;
        *(_BYTE *)(v6 + 8) = 0;
        *(_QWORD *)(v6 + 24) = 0;
        *(_QWORD *)(v6 + 32) = 15;
        v30 = *(_DWORD *)(v6 + 40);
        v31 = *(_QWORD *)(v6 + 48);
        v32 = *(_QWORD *)(v6 + 56);
        if ( v6 - 56 != a1 )
        {
          *(_QWORD *)(v6 - 40) = 0;
          *(_QWORD *)(v6 - 32) = 15;
          *(_BYTE *)v9 = 0;
          *(_OWORD *)v9 = *(_OWORD *)a1;
          *(_OWORD *)(v9 + 16) = *(_OWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 16) = 0;
          *(_QWORD *)(a1 + 24) = 15;
          *(_BYTE *)a1 = 0;
        }
        v15 = (_OWORD *)(a1 + 32);
        if ( v10 != a1 + 32 )
        {
          if ( *(_QWORD *)v6 > 0xFu )
          {
            v16 = *(_QWORD **)v10;
            if ( (unsigned __int64)(*(_QWORD *)v6 + 1LL) >= 0x1000 )
            {
              if ( (unsigned __int64)v16 - *(v16 - 1) - 8 > 0x1F )
                goto LABEL_34;
              v16 = (_QWORD *)*(v16 - 1);
            }
            operator_delete(v16);
          }
          *(_QWORD *)(v6 - 8) = 0;
          *(_QWORD *)v6 = 15;
          *(_BYTE *)v10 = 0;
          *(_OWORD *)v10 = *v15;
          *(_OWORD *)(v10 + 16) = *(_OWORD *)(a1 + 48);
          *(_QWORD *)(a1 + 48) = 0;
          *(_QWORD *)(a1 + 56) = 15;
          *(_BYTE *)v15 = 0;
        }
        v17 = (_OWORD *)(a1 + 64);
        if ( v11 != (void **)(a1 + 64) )
        {
          v18 = *(_QWORD *)(v6 + 32);
          if ( v18 > 0xF )
          {
            v19 = *v11;
            if ( v18 + 1 >= 0x1000 )
            {
              if ( (unsigned __int64)v19 - *(v19 - 1) - 8 > 0x1F )
                goto LABEL_34;
              v19 = (_QWORD *)*(v19 - 1);
            }
            operator_delete(v19);
          }
          *(_QWORD *)(v6 + 24) = 0;
          *(_QWORD *)(v6 + 32) = 15;
          *(_BYTE *)v11 = 0;
          *(_OWORD *)v11 = *v17;
          *(_OWORD *)(v6 + 24) = *(_OWORD *)(a1 + 80);
          *(_QWORD *)(a1 + 80) = 0;
          *(_QWORD *)(a1 + 88) = 15;
          *(_BYTE *)v17 = 0;
        }
        *(_DWORD *)(v6 + 40) = *(_DWORD *)(a1 + 96);
        *(_QWORD *)(v6 + 48) = *(_QWORD *)(a1 + 104);
        *(_QWORD *)(v6 + 56) = *(_QWORD *)(a1 + 112);
        LOBYTE(v23) = a3;
        sub_1E5DCEEFD50(a1, 0, 0xEEEEEEEEEEEEEEEFuLL * ((v6 + v8) >> 3), &v24, v23);
        if ( *((_QWORD *)&v29 + 1) > 0xFu )
        {
          v20 = (void *)v28;
          if ( (unsigned __int64)(*((_QWORD *)&v29 + 1) + 1LL) >= 0x1000 )
          {
            v20 = *(void **)(v28 - 8);
            if ( (unsigned __int64)(v28 - (_QWORD)v20 - 8) > 0x1F )
LABEL_34:
              invalid_parameter_noinfo_noreturn();
          }
          operator_delete(v20);
        }
        if ( *((_QWORD *)&v27 + 1) > 0xFu )
        {
          v21 = (void *)v26;
          if ( (unsigned __int64)(*((_QWORD *)&v27 + 1) + 1LL) >= 0x1000 )
          {
            v21 = *(void **)(v26 - 8);
            if ( (unsigned __int64)(v26 - (_QWORD)v21 - 8) > 0x1F )
              goto LABEL_34;
          }
          operator_delete(v21);
        }
        if ( *((_QWORD *)&v25 + 1) > 0xFu )
        {
          v22 = (void *)v24;
          if ( (unsigned __int64)(*((_QWORD *)&v25 + 1) + 1LL) >= 0x1000 )
          {
            v22 = *(void **)(v24 - 8);
            if ( (unsigned __int64)(v24 - (_QWORD)v22 - 8) > 0x1F )
              goto LABEL_34;
          }
          operator_delete(v22);
        }
      }
      v6 -= 120;
      result = v7 + v6;
    }
    while ( v7 + v6 >= 240 );
  }
  return result;
}

