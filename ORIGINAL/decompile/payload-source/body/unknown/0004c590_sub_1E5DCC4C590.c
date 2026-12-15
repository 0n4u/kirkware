// RVA 0x4c590  size 740 B  kind function
// class -
// symbol sub_1E5DCC4C590  category unknown
// body is Hex-Rays output, unmodified: 0004c590.c
// RVA 0x4C590  EA 0x1E5DCC4C590  size 740
// name sub_1E5DCC4C590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4C590(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // rax
  int *v11; // rdx
  int v12; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned __int8 v17; // al
  __int64 v18; // r8
  unsigned __int8 *v19; // rcx
  unsigned __int8 v20; // dl
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  int v26; // ebx
  unsigned __int8 v27; // al
  __int64 v28; // r8
  __int64 v29; // rcx
  unsigned __int8 v30; // dl
  __int64 v31; // rax
  unsigned __int8 v32[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v33; // [rsp+28h] [rbp-18h] BYREF
  __int64 v34; // [rsp+30h] [rbp-10h] BYREF
  __int64 v35; // [rsp+38h] [rbp-8h] BYREF
  __int64 v36; // [rsp+70h] [rbp+30h] BYREF
  char v37; // [rsp+78h] [rbp+38h] BYREF

  v37 = a4;
  v36 = a3;
  v6 = *(_QWORD *)(a1 + 32);
  v7 = *(_QWORD *)(a1 + 56);
  if ( v7 >= 0 )
    v8 = v6 + 4 * ((unsigned __int64)v7 >> 5);
  else
    v8 = v6 - (4 * ((unsigned __int64)~v7 >> 5) + 4);
  v9 = v7 & 0x1F;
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
  v32[0] = 0;
  sub_1E5DCC4A610(&v33, 0);
  v37 = 5;
  LODWORD(v36) = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
  v15 = *(_QWORD *)(a1 + 168);
  if ( !v15 )
  {
    sub_1E5DD09D5FC(0, v14);
    JUMPOUT(0x1E5DCC4C874LL);
  }
  if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int64 *, char *, unsigned __int8 *))(*(_QWORD *)v15 + 16LL))(
          v15,
          &v36,
          &v37,
          v32) )
    goto LABEL_11;
  v16 = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == v16 )
  {
    v17 = v32[0];
    v18 = v33;
    v32[0] = 0;
    v33 = 0;
    v19 = *(unsigned __int8 **)a1;
    v20 = **(_BYTE **)a1;
    *v19 = v17;
    LOBYTE(v34) = v20;
    v21 = *((_QWORD *)v19 + 1);
    *((_QWORD *)v19 + 1) = v18;
    v35 = v21;
    sub_1E5DCC454C0(&v35, v20);
    *(_BYTE *)a2 = 1;
    *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
    sub_1E5DCC454C0(&v33, v32[0]);
    return a2;
  }
  else
  {
    v22 = *(_QWORD *)(v16 - 8);
    if ( !v22 )
    {
LABEL_11:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      sub_1E5DCC454C0(&v33, v32[0]);
      return a2;
    }
    if ( *(_BYTE *)v22 == 2 )
    {
      v23 = *(_QWORD **)(v22 + 8);
      v24 = v23[1];
      if ( v24 == v23[2] )
      {
        sub_1E5DCC4B060(v23, v24, (__int64)v32);
      }
      else
      {
        *(_BYTE *)v24 = v32[0];
        *(_QWORD *)(v24 + 8) = v33;
        v32[0] = 0;
        v33 = 0;
        v23[1] += 16LL;
      }
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
      sub_1E5DCC454C0(&v33, v32[0]);
      return a2;
    }
    else
    {
      v25 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v34);
      v26 = *(_DWORD *)*v25 & (1 << v25[1]);
      sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
      if ( v26 )
      {
        v27 = v32[0];
        v28 = v33;
        v32[0] = 0;
        v33 = 0;
        v29 = *(_QWORD *)(a1 + 96);
        v30 = *(_BYTE *)v29;
        *(_BYTE *)v29 = v27;
        LOBYTE(v34) = v30;
        v31 = *(_QWORD *)(v29 + 8);
        *(_QWORD *)(v29 + 8) = v28;
        v35 = v31;
        sub_1E5DCC454C0(&v35, v30);
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
      }
      else
      {
        *(_BYTE *)a2 = 0;
        *(_QWORD *)(a2 + 8) = 0;
      }
      sub_1E5DCC454C0(&v33, v32[0]);
      return a2;
    }
  }
}

