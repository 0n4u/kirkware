// RVA 0x4c290  size 759 B  kind function
// class -
// symbol sub_1E5DCC4C290  category unknown
// body is Hex-Rays output, unmodified: 0004c290.c
// RVA 0x4C290  EA 0x1E5DCC4C290  size 759
// name sub_1E5DCC4C290
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4C290(__int64 a1, __int64 a2, char *a3, char a4)
{
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r9
  __int64 v9; // rdx
  unsigned __int64 v10; // rax
  int *v11; // r9
  int v12; // eax
  char v14; // bl
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int8 v18; // al
  __int64 v19; // r8
  unsigned __int8 *v20; // rcx
  unsigned __int8 v21; // dl
  __int64 v22; // rax
  __int64 v23; // rcx
  _QWORD *v24; // rcx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  int v27; // ebx
  unsigned __int8 v28; // al
  __int64 v29; // r8
  __int64 v30; // rcx
  unsigned __int8 v31; // dl
  __int64 v32; // rax
  unsigned __int8 v33[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v34; // [rsp+28h] [rbp-18h] BYREF
  __int64 v35; // [rsp+30h] [rbp-10h] BYREF
  __int64 v36; // [rsp+38h] [rbp-8h] BYREF
  __int64 v37; // [rsp+60h] [rbp+20h] BYREF
  char v38; // [rsp+78h] [rbp+38h] BYREF

  v38 = a4;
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
  if ( !_bittest(&v12, ((_BYTE)v9 - 1) & 0x1F) )
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
    return a2;
  }
  v33[0] = 0;
  v34 = 0;
  v14 = *a3;
  sub_1E5DCC454C0(&v34, 0);
  v33[0] = 4;
  LOBYTE(v37) = v14;
  v34 = v37;
  v38 = 5;
  LODWORD(v37) = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
  v16 = *(_QWORD *)(a1 + 168);
  if ( !v16 )
  {
    sub_1E5DD09D5FC(0, v15);
    JUMPOUT(0x1E5DCC4C587LL);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, char *, unsigned __int8 *))(*(_QWORD *)v16 + 16LL))(
          v16,
          &v37,
          &v38,
          v33) )
    goto LABEL_11;
  v17 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v17 )
  {
    v18 = v33[0];
    v19 = v34;
    v33[0] = 0;
    v34 = 0;
    v20 = *(unsigned __int8 **)a1;
    v21 = **(_BYTE **)a1;
    *v20 = v18;
    LOBYTE(v35) = v21;
    v22 = *((_QWORD *)v20 + 1);
    *((_QWORD *)v20 + 1) = v19;
    v36 = v22;
    sub_1E5DCC454C0(&v36, v21);
    *(_BYTE *)a2 = 1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
    sub_1E5DCC454C0(&v34, v33[0]);
    return a2;
  }
  else
  {
    v23 = *(_QWORD *)(v17 - 8);
    if ( !v23 )
    {
LABEL_11:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      sub_1E5DCC454C0(&v34, v33[0]);
      return a2;
    }
    if ( *(_BYTE *)v23 == 2 )
    {
      v24 = *(_QWORD **)(v23 + 8);
      v25 = v24[1];
      if ( v25 == v24[2] )
      {
        sub_1E5DCC4B060(v24, v25, (__int64)v33);
      }
      else
      {
        *(_BYTE *)v25 = v33[0];
        *(_QWORD *)(v25 + 8) = v34;
        v33[0] = 0;
        v34 = 0;
        v24[1] += 16LL;
      }
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
      sub_1E5DCC454C0(&v34, v33[0]);
      return a2;
    }
    else
    {
      v26 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v35);
      v27 = *(_DWORD *)*v26 & (1 << v26[1]);
      sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
      if ( v27 )
      {
        v28 = v33[0];
        v29 = v34;
        v33[0] = 0;
        v34 = 0;
        v30 = *(_QWORD *)(a1 + 96);
        v31 = *(_BYTE *)v30;
        *(_BYTE *)v30 = v28;
        LOBYTE(v35) = v31;
        v32 = *(_QWORD *)(v30 + 8);
        *(_QWORD *)(v30 + 8) = v29;
        v36 = v32;
        sub_1E5DCC454C0(&v36, v31);
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
      }
      else
      {
        *(_BYTE *)a2 = 0;
        *(_QWORD *)(a2 + 8) = 0;
      }
      sub_1E5DCC454C0(&v34, v33[0]);
      return a2;
    }
  }
}

