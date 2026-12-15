// RVA 0x4b710  size 730 B  kind function
// class -
// symbol sub_1E5DCC4B710  category unknown
// body is Hex-Rays output, unmodified: 0004b710.c
// RVA 0x4B710  EA 0x1E5DCC4B710  size 730
// name sub_1E5DCC4B710
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC4B710(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int64 v11; // rcx
  int *v12; // rdx
  int v13; // eax
  __int64 v14; // rbx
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
  unsigned __int8 v34[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v35; // [rsp+28h] [rbp-18h] BYREF
  char *v36; // [rsp+30h] [rbp-10h] BYREF
  __int64 v37; // [rsp+38h] [rbp-8h] BYREF
  int v38; // [rsp+60h] [rbp+20h] BYREF
  char v39; // [rsp+78h] [rbp+38h] BYREF

  v39 = a4;
  v7 = *(_QWORD *)(a1 + 32);
  v8 = *(_QWORD *)(a1 + 56);
  if ( v8 >= 0 )
    v9 = v7 + 4 * ((unsigned __int64)v8 >> 5);
  else
    v9 = v7 - (4 * ((unsigned __int64)~v8 >> 5) + 4);
  v10 = v8 & 0x1F;
  v11 = v10 - 1;
  if ( v10 )
    v12 = (int *)(v9 + 4 * (v11 >> 5));
  else
    v12 = (int *)(v9 - (4 * (~v11 >> 5) + 4));
  v13 = *v12;
  if ( _bittest(&v13, v11 & 0x1F) )
  {
    v35 = 0;
    sub_1E5DCC454C0(&v35, 0);
    v34[0] = 3;
    v14 = sub_1E5DD09BEE4(32);
    v36 = &v39;
    v37 = v14;
    sub_1E5DCC0F400(v14, a3);
    v35 = v14;
    v39 = 5;
    v38 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
    v16 = *(_QWORD *)(a1 + 168);
    if ( !v16 )
    {
      sub_1E5DD09D5FC(0, v15);
      JUMPOUT(0x1E5DCC4B9EALL);
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, int *, char *, unsigned __int8 *))(*(_QWORD *)v16 + 16LL))(
            v16,
            &v38,
            &v39,
            v34) )
      goto LABEL_11;
    v17 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 8) == v17 )
    {
      v18 = v34[0];
      v19 = v35;
      v34[0] = 0;
      v35 = 0;
      v20 = *(unsigned __int8 **)a1;
      v21 = **(_BYTE **)a1;
      *v20 = v18;
      LOBYTE(v36) = v21;
      v22 = *((_QWORD *)v20 + 1);
      *((_QWORD *)v20 + 1) = v19;
      v37 = v22;
      sub_1E5DCC454C0(&v37, v21);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
      sub_1E5DCC454C0(&v35, v34[0]);
      return a2;
    }
    v23 = *(_QWORD *)(v17 - 8);
    if ( v23 )
    {
      if ( *(_BYTE *)v23 == 2 )
      {
        v24 = *(_QWORD **)(v23 + 8);
        v25 = v24[1];
        if ( v25 == v24[2] )
        {
          sub_1E5DCC4B060(v24, v25, (__int64)v34);
        }
        else
        {
          *(_BYTE *)v25 = v34[0];
          *(_QWORD *)(v25 + 8) = v35;
          v34[0] = 0;
          v35 = 0;
          v24[1] += 16LL;
        }
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
        sub_1E5DCC454C0(&v35, v34[0]);
      }
      else
      {
        v26 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v36);
        v27 = *(_DWORD *)*v26 & (1 << v26[1]);
        sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
        if ( v27 )
        {
          v28 = v34[0];
          v29 = v35;
          v34[0] = 0;
          v35 = 0;
          v30 = *(_QWORD *)(a1 + 96);
          v31 = *(_BYTE *)v30;
          *(_BYTE *)v30 = v28;
          LOBYTE(v36) = v31;
          v32 = *(_QWORD *)(v30 + 8);
          *(_QWORD *)(v30 + 8) = v29;
          v37 = v32;
          sub_1E5DCC454C0(&v37, v31);
          *(_BYTE *)a2 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
        }
        else
        {
          *(_BYTE *)a2 = 0;
          *(_QWORD *)(a2 + 8) = 0;
        }
        sub_1E5DCC454C0(&v35, v34[0]);
      }
    }
    else
    {
LABEL_11:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      sub_1E5DCC454C0(&v35, v34[0]);
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

