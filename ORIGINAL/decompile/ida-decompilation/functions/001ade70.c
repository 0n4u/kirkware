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
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rdx
  unsigned __int8 v19; // r12
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // r15
  __int64 *v23; // rcx
  __int64 *v24; // rsi
  int v25; // eax
  __int64 *v26; // r14
  __int64 *v27; // rbx
  __int64 v28; // r8
  __int64 v29; // rax
  unsigned __int64 *v30; // rsi
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r14
  unsigned __int64 v33; // rbx
  __int64 v34; // rdx
  __int64 v36; // [rsp+20h] [rbp-60h]
  __int128 v37; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int8 v38[8]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v39; // [rsp+48h] [rbp-38h] BYREF
  char *v40; // [rsp+50h] [rbp-30h]
  unsigned __int64 *v41; // [rsp+58h] [rbp-28h]
  __int128 v42; // [rsp+60h] [rbp-20h]
  unsigned __int64 *i; // [rsp+70h] [rbp-10h]
  _QWORD *v45; // [rsp+C8h] [rbp+48h] BYREF
  char v46; // [rsp+D8h] [rbp+58h] BYREF

  v46 = a4;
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
    sub_1E5DCC4A610(&v45, 1);
    for ( *(_QWORD *)(v5 + 8) = v45; v7 != v6; v5 = a1 )
    {
      v18 = *(_QWORD *)(v7 + 16);
      if ( v18 )
      {
        sub_1E5DCC4E7C0((__int64)v38, v18);
        v20 = v39;
        v19 = v38[0];
      }
      else
      {
        v19 = *(_BYTE *)v7;
        v38[0] = *(_BYTE *)v7;
        v20 = *(_QWORD *)(v7 + 8);
        v39 = v20;
        *(_BYTE *)v7 = 0;
        *(_QWORD *)(v7 + 8) = 0;
      }
      v21 = *(_QWORD **)(v5 + 8);
      v45 = v21;
      v36 = *(_QWORD *)v20;
      v22 = *(_QWORD *)(*(_QWORD *)v20 + 8LL);
      v23 = (__int64 *)*v21;
      *(_QWORD *)&v37 = v23;
      v24 = (__int64 *)v23[1];
      v25 = 0;
      v26 = v23;
      if ( !*((_BYTE *)v24 + 25) )
      {
        v27 = (__int64 *)v23[1];
        do
        {
          v24 = v27;
          if ( sub_1E5DCC2E140(v27 + 4, (_QWORD *)v22, v16, v17) >= 0 )
          {
            v25 = 1;
            v26 = v27;
          }
          else
          {
            v25 = 0;
            v27 += 2;
          }
          v27 = (__int64 *)*v27;
        }
        while ( !*((_BYTE *)v27 + 25) );
        v21 = v45;
      }
      *(_QWORD *)&v42 = v24;
      DWORD2(v42) = v25;
      if ( *((_BYTE *)v26 + 25) || sub_1E5DCC2E140((_QWORD *)v22, v26 + 4, v16, v17) < 0 )
      {
        if ( v21[1] == 0x333333333333333LL )
          sub_1E5DCC2D740();
        v40 = (char *)v21;
        v41 = nullptr;
        v28 = sub_1E5DD09BEE4(80);
        *(_OWORD *)(v28 + 32) = 0;
        *(_QWORD *)(v28 + 48) = 0;
        *(_QWORD *)(v28 + 56) = 0;
        *(_OWORD *)(v28 + 32) = *(_OWORD *)v22;
        *(_OWORD *)(v28 + 48) = *(_OWORD *)(v22 + 16);
        *(_BYTE *)v22 = 0;
        *(_QWORD *)(v22 + 16) = 0;
        *(_QWORD *)(v22 + 24) = 15;
        *(_BYTE *)(v28 + 64) = *(_BYTE *)(v36 + 16);
        *(_QWORD *)(v28 + 72) = *(_QWORD *)(v36 + 24);
        *(_BYTE *)(v36 + 16) = 0;
        *(_QWORD *)(v36 + 24) = 0;
        v29 = v37;
        *(_QWORD *)v28 = v37;
        *(_QWORD *)(v28 + 8) = v29;
        *(_QWORD *)(v28 + 16) = v29;
        *(_WORD *)(v28 + 24) = 0;
        v41 = nullptr;
        v37 = v42;
        sub_1E5DCC2E560(v21, (__int64)&v37, v28);
      }
      sub_1E5DCC454C0(&v39, v19);
      v7 += 24;
    }
  }
  else
  {
    *(_BYTE *)v5 = 2;
    v30 = (unsigned __int64 *)sub_1E5DD09BEE4(24);
    v40 = &v46;
    v41 = v30;
    *v30 = 0;
    v30[1] = 0;
    v30[2] = 0;
    v31 = (v6 - v7) / 24;
    if ( v31 )
    {
      if ( v31 > 0xFFFFFFFFFFFFFFFLL )
        sub_1E5DCC21F50();
      v32 = 16 * v31;
      v33 = sub_1E5DCC108E0(v32);
      *v30 = v33;
      v30[1] = v33;
      v30[2] = v32 + v33;
      *(_QWORD *)&v42 = v33;
      *((_QWORD *)&v42 + 1) = v33;
      for ( i = v30; v7 != v6; v7 += 24 )
      {
        v34 = *(_QWORD *)(v7 + 16);
        if ( v34 )
        {
          sub_1E5DCC4E7C0(v33, v34);
        }
        else
        {
          *(_BYTE *)v33 = *(_BYTE *)v7;
          *(_QWORD *)(v33 + 8) = *(_QWORD *)(v7 + 8);
          *(_BYTE *)v7 = 0;
          *(_QWORD *)(v7 + 8) = 0;
        }
        v33 += 16LL;
        *((_QWORD *)&v42 + 1) = v33;
      }
      v30[1] = v33;
    }
    *(_QWORD *)(v5 + 8) = v30;
  }
  return v5;
}

