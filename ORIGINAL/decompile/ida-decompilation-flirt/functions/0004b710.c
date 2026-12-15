// RVA 0x4B710  EA 0x1E5DCC4B710  size 729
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
  void *v14; // rbx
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
  char v33[8]; // [rsp+20h] [rbp-20h] BYREF
  __int64 v34; // [rsp+28h] [rbp-18h] BYREF
  char *v35; // [rsp+30h] [rbp-10h] BYREF
  __int64 v36; // [rsp+38h] [rbp-8h] BYREF
  int v37; // [rsp+60h] [rbp+20h] BYREF
  char v38; // [rsp+78h] [rbp+38h] BYREF

  v38 = a4;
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
    v34 = 0;
    sub_1E5DCC454C0(&v34, 0);
    v33[0] = 3;
    v14 = operator new(0x20u);
    v35 = &v38;
    v36 = (__int64)v14;
    sub_1E5DCC0F400((__int64)v14, a3);
    v34 = (__int64)v14;
    v38 = 5;
    v37 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)(a1 + 8)) >> 3;
    v15 = *(_QWORD *)(a1 + 168);
    if ( !v15 )
      __scrt_throw_std_bad_alloc();
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, int *, char *, char *))(*(_QWORD *)v15 + 16LL))(
            v15,
            &v37,
            &v38,
            v33) )
      goto LABEL_11;
    v16 = *(_QWORD *)(a1 + 16);
    if ( *(_QWORD *)(a1 + 8) == v16 )
    {
      v17 = v33[0];
      v18 = v34;
      v33[0] = 0;
      v34 = 0;
      v19 = *(unsigned __int8 **)a1;
      v20 = **(_BYTE **)a1;
      *v19 = v17;
      LOBYTE(v35) = v20;
      v21 = *((_QWORD *)v19 + 1);
      *((_QWORD *)v19 + 1) = v18;
      v36 = v21;
      sub_1E5DCC454C0(&v36, v20);
      *(_BYTE *)a2 = 1;
      *(_QWORD *)(a2 + 8) = *(_QWORD *)a1;
      sub_1E5DCC454C0(&v34, v33[0]);
      return a2;
    }
    v22 = *(_QWORD *)(v16 - 8);
    if ( v22 )
    {
      if ( *(_BYTE *)v22 == 2 )
      {
        v23 = *(_QWORD **)(v22 + 8);
        v24 = v23[1];
        if ( v24 == v23[2] )
        {
          sub_1E5DCC4B060(v23, v24, v33);
        }
        else
        {
          *(_BYTE *)v24 = v33[0];
          *(_QWORD *)(v24 + 8) = v34;
          v33[0] = 0;
          v34 = 0;
          v23[1] += 16LL;
        }
        *(_BYTE *)a2 = 1;
        *(_QWORD *)(a2 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) - 8LL) + 8LL) + 8LL) - 16LL;
        sub_1E5DCC454C0(&v34, v33[0]);
      }
      else
      {
        v25 = sub_1E5DCC4AEC0((__int64 *)(a1 + 64), &v35);
        v26 = *(_DWORD *)*v25 & (1 << v25[1]);
        sub_1E5DCC4ACB0((__int64 *)(a1 + 64));
        if ( v26 )
        {
          v27 = v33[0];
          v28 = v34;
          v33[0] = 0;
          v34 = 0;
          v29 = *(_QWORD *)(a1 + 96);
          v30 = *(_BYTE *)v29;
          *(_BYTE *)v29 = v27;
          LOBYTE(v35) = v30;
          v31 = *(_QWORD *)(v29 + 8);
          *(_QWORD *)(v29 + 8) = v28;
          v36 = v31;
          sub_1E5DCC454C0(&v36, v30);
          *(_BYTE *)a2 = 1;
          *(_QWORD *)(a2 + 8) = *(_QWORD *)(a1 + 96);
        }
        else
        {
          *(_BYTE *)a2 = 0;
          *(_QWORD *)(a2 + 8) = 0;
        }
        sub_1E5DCC454C0(&v34, v33[0]);
      }
    }
    else
    {
LABEL_11:
      *(_BYTE *)a2 = 0;
      *(_QWORD *)(a2 + 8) = 0;
      sub_1E5DCC454C0(&v34, v33[0]);
    }
  }
  else
  {
    *(_BYTE *)a2 = 0;
    *(_QWORD *)(a2 + 8) = 0;
  }
  return a2;
}

