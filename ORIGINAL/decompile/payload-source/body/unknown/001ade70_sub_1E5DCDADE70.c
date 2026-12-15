// RVA 0x1ade70  size 873 B  kind function
// class -
// symbol sub_1E5DCDADE70  category unknown
// body is Hex-Rays output, unmodified: 001ade70.c
// RVA 0x1ADE70  EA 0x1E5DCDADE70  size 873
// name sub_1E5DCDADE70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCDADE70(__int64 a1, __int64 *a2, char a3, char a4)
{
  __int64 v5; // r15
  __int64 v6; // r13
  __int64 v7; // rdi
  __int64 v8; // rbx
  __int64 v9; // r9
  _BYTE *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rcx
  char v15; // al
  __int64 v16; // rdx
  unsigned __int8 v17; // r12
  __int64 v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // r15
  __int64 *v21; // rcx
  __int64 *v22; // rsi
  int v23; // eax
  __int64 *v24; // r14
  __int64 *v25; // rbx
  __int64 v26; // r8
  __int64 v27; // rax
  unsigned __int64 *v28; // rsi
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // r14
  unsigned __int64 v31; // rbx
  __int64 v32; // rdx
  __int64 v34; // [rsp+20h] [rbp-60h]
  __int128 v35; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 v36[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v37; // [rsp+48h] [rbp-38h] BYREF
  char *v38; // [rsp+50h] [rbp-30h]
  unsigned __int64 *v39; // [rsp+58h] [rbp-28h]
  __int128 v40; // [rsp+60h] [rbp-20h]
  unsigned __int64 *i; // [rsp+70h] [rbp-10h]
  _QWORD *v43; // [rsp+C8h] [rbp+48h] BYREF
  char v44; // [rsp+D8h] [rbp+58h] BYREF

  v44 = a4;
  v5 = a1;
  *(_BYTE *)a1 = 0;
  *(_QWORD *)(a1 + 8) = 0;
  v6 = a2[1];
  v7 = *a2;
  v8 = *a2;
  if ( *a2 == v6 )
  {
LABEL_12:
    v15 = 1;
  }
  else
  {
    while ( 1 )
    {
      v9 = *(_QWORD *)(v8 + 16);
      v10 = (_BYTE *)v8;
      if ( v9 )
        v10 = *(_BYTE **)(v8 + 16);
      if ( *v10 != 2 )
        break;
      v11 = v8;
      if ( v9 )
        v11 = *(_QWORD *)(v8 + 16);
      if ( sub_1E5DCC435A0(v11) != 2 )
        break;
      v14 = v8;
      if ( v13 )
        v14 = v13;
      if ( *(_BYTE *)sub_1E5DCC43740(v14, 0, v12, v13) != 3 )
        break;
      v8 += 24;
      if ( v8 == v6 )
        goto LABEL_12;
    }
    v15 = 0;
  }
  if ( a3 && v15 )
  {
    *(_BYTE *)v5 = 1;
    sub_1E5DCC4A610(&v43, 1);
    for ( *(_QWORD *)(v5 + 8) = v43; v7 != v6; v5 = a1 )
    {
      v16 = *(_QWORD *)(v7 + 16);
      if ( v16 )
      {
        sub_1E5DCC4E7C0((__int64)v36, v16);
        v18 = v37;
        v17 = v36[0];
      }
      else
      {
        v17 = *(_BYTE *)v7;
        v36[0] = *(_BYTE *)v7;
        v18 = *(_QWORD *)(v7 + 8);
        v37 = v18;
        *(_BYTE *)v7 = 0;
        *(_QWORD *)(v7 + 8) = 0;
      }
      v19 = *(_QWORD **)(v5 + 8);
      v43 = v19;
      v34 = *(_QWORD *)v18;
      v20 = *(_QWORD *)(*(_QWORD *)v18 + 8LL);
      v21 = (__int64 *)*v19;
      *(_QWORD *)&v35 = v21;
      v22 = (__int64 *)v21[1];
      v23 = 0;
      v24 = v21;
      if ( !*((_BYTE *)v22 + 25) )
      {
        v25 = (__int64 *)v21[1];
        do
        {
          v22 = v25;
          if ( sub_1E5DCC2E140(v25 + 4, (_QWORD *)v20) >= 0 )
          {
            v23 = 1;
            v24 = v25;
          }
          else
          {
            v23 = 0;
            v25 += 2;
          }
          v25 = (__int64 *)*v25;
        }
        while ( !*((_BYTE *)v25 + 25) );
        v19 = v43;
      }
      *(_QWORD *)&v40 = v22;
      DWORD2(v40) = v23;
      if ( *((_BYTE *)v24 + 25) || sub_1E5DCC2E140((_QWORD *)v20, v24 + 4) < 0 )
      {
        if ( v19[1] == 0x333333333333333LL )
          sub_1E5DCC2D740();
        v38 = (char *)v19;
        v39 = nullptr;
        v26 = sub_1E5DD09BEE4(80);
        *(_OWORD *)(v26 + 32) = 0;
        *(_QWORD *)(v26 + 48) = 0;
        *(_QWORD *)(v26 + 56) = 0;
        *(_OWORD *)(v26 + 32) = *(_OWORD *)v20;
        *(_OWORD *)(v26 + 48) = *(_OWORD *)(v20 + 16);
        *(_BYTE *)v20 = 0;
        *(_QWORD *)(v20 + 16) = 0;
        *(_QWORD *)(v20 + 24) = 15;
        *(_BYTE *)(v26 + 64) = *(_BYTE *)(v34 + 16);
        *(_QWORD *)(v26 + 72) = *(_QWORD *)(v34 + 24);
        *(_BYTE *)(v34 + 16) = 0;
        *(_QWORD *)(v34 + 24) = 0;
        v27 = v35;
        *(_QWORD *)v26 = v35;
        *(_QWORD *)(v26 + 8) = v27;
        *(_QWORD *)(v26 + 16) = v27;
        *(_WORD *)(v26 + 24) = 0;
        v39 = nullptr;
        v35 = v40;
        sub_1E5DCC2E560(v19, (__int64)&v35, v26);
      }
      sub_1E5DCC454C0(&v37, v17);
      v7 += 24;
    }
  }
  else
  {
    *(_BYTE *)v5 = 2;
    v28 = (unsigned __int64 *)sub_1E5DD09BEE4(24);
    v38 = &v44;
    v39 = v28;
    *v28 = 0;
    v28[1] = 0;
    v28[2] = 0;
    v29 = (v6 - v7) / 24;
    if ( v29 )
    {
      if ( v29 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v30 = 16 * v29;
      v31 = operator_new(v30);
      *v28 = v31;
      v28[1] = v31;
      v28[2] = v30 + v31;
      *(_QWORD *)&v40 = v31;
      *((_QWORD *)&v40 + 1) = v31;
      for ( i = v28; v7 != v6; v7 += 24 )
      {
        v32 = *(_QWORD *)(v7 + 16);
        if ( v32 )
        {
          sub_1E5DCC4E7C0(v31, v32);
        }
        else
        {
          *(_BYTE *)v31 = *(_BYTE *)v7;
          *(_QWORD *)(v31 + 8) = *(_QWORD *)(v7 + 8);
          *(_BYTE *)v7 = 0;
          *(_QWORD *)(v7 + 8) = 0;
        }
        v31 += 16LL;
        *((_QWORD *)&v40 + 1) = v31;
      }
      v28[1] = v31;
    }
    *(_QWORD *)(v5 + 8) = v28;
  }
  return v5;
}

