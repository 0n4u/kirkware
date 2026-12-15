// RVA 0x4B9F0  EA 0x1E5DCC4B9F0  size 694
// name sub_1E5DCC4B9F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4B9F0(__int64 a1, __int64 a2, __int64 *a3, char a4)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  int *v11; // r9
  int v12; // eax
  __int64 v13; // xmm6_8
  __int64 v14; // rcx
  __int64 v15; // rax
  unsigned __int8 v16; // al
  __int64 v17; // r8
  unsigned __int8 *v18; // rcx
  unsigned __int8 v19; // dl
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // rcx
  __int64 v23; // rdx
  _QWORD *v24; // rax
  int v25; // ebx
  unsigned __int8 v26; // al
  __int64 v27; // r8
  __int64 v28; // rcx
  unsigned __int8 v29; // dl
  __int64 v30; // rax
  char v32[8]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v33; // [rsp+28h] [rbp-28h] BYREF
  __int64 v34; // [rsp+30h] [rbp-20h] BYREF
  __int64 v35; // [rsp+38h] [rbp-18h] BYREF
  int v36; // [rsp+70h] [rbp+20h] BYREF
  char v37; // [rsp+88h] [rbp+38h] BYREF

  v37 = a4;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 >= 0 )
    v8 = v6 + 4 * ((unsigned __int64)v7 >> 5);
  else
    v8 = v6 - (4 * ((unsigned __int64)~v7 >> 5) + 4);
  v9 = *(_QWORD *)(a1 + 56) & 0x1FLL;
  v10 = v9 - 1;
  if ( v9 )
    v11 = (int *)(v8 + 4 * (v10 >> 5));
  else
    v11 = (int *)(v8 - (4 * (~v10 >> 5) + 4));
  v12 = *v11;
  if ( _bittest(&v12, ((_BYTE)v9 - 1) & 0x1F) )
  {
    v32[0] = 0;
    v33 = 0;
    v13 = *a3;
    sub_1E5DCC454C0(&v33, 0);
    v32[0] = 7;
    v33 = v13;
    v37 = 5;
    v36 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
    v14 = *(_QWORD *)(a1 + 168);
    if ( !v14 )
      __scrt_throw_std_bad_alloc();
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, int *, char *, char *))(*(_QWORD *)v14 + 16LL))(
            v14,
            &v36,
            &v37,
            v32) )
      goto LABEL_11;
    v15 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 8) == v15 )
    {
      v16 = v32[0];
      v17 = v33;
      v32[0] = 0;
      v33 = 0;
      v18 = *(unsigned __int8 **)a1;
      v19 = **(_BYTE **)a1;
      *v18 = v16;
      LOBYTE(v34) = v19;
      v20 = *((_QWORD *)v18 + 1);
      *((_QWORD *)v18 + 1) = v17;
      v35 = v20;
      sub_1E5DCC454C0(&v35, v19);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
      sub_1E5DCC454C0(&v33, v32[0]);
      return a2;
    }
    v21 = *(_QWORD *)(v15 - 8);
    if ( v21 )
    {
      if ( *(_BYTE *)v21 == 2 )
      {
        v22 = *(_QWORD **)(v21 + 8);
        v23 = v22[1];
        if ( v23 == v22[2] )
        {
          sub_1E5DCC4B060(v22, v23, v32);
        }
        else
        {
          *(_BYTE *)v23 = v32[0];
          *(_QWORD *)(v23 + 8) = v33;
          v32[0] = 0;
          v33 = 0;
          v22[1] += 16LL;
        }
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
        sub_1E5DCC454C0(&v33, v32[0]);
      }
      else
      {
        v24 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v34);
        v25 = *(_DWORD *)*v24 & (1 << v24[1]);
        sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
        if ( v25 )
        {
          v26 = v32[0];
          v27 = v33;
          v32[0] = 0;
          v33 = 0;
          v28 = *(_QWORD *)(a1 + 96);
          v29 = *(_BYTE *)v28;
          *(_BYTE *)v28 = v26;
          LOBYTE(v34) = v29;
          v30 = *(_QWORD *)(v28 + 8);
          *(_QWORD *)(v28 + 8) = v27;
          v35 = v30;
          sub_1E5DCC454C0(&v35, v29);
          *(_BYTE *)a2 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
        }
        else
        {
          *(_BYTE *)a2 = 0;
          *(_QWORD *)(a2 + 8) = 0;
        }
        sub_1E5DCC454C0(&v33, v32[0]);
      }
    }
    else
    {
LABEL_11:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      sub_1E5DCC454C0(&v33, v32[0]);
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

