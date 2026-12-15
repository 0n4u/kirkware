// RVA 0x2e8fb0  size 946 B  kind function
// class -
// symbol sub_1E5DCEE8FB0  category crt-stl
// body is Hex-Rays output, unmodified: 002e8fb0.c
// RVA 0x2E8FB0  EA 0x1E5DCEE8FB0  size 946
// name sub_1E5DCEE8FB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEE8FB0(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  signed __int64 v4; // rdx
  __int64 v5; // r13
  signed __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r12
  __int64 v10; // rsi
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm1
  __int128 v14; // xmm1
  __int64 v15; // rbx
  const void *v16; // rdx
  const void *v17; // rcx
  size_t v18; // r8
  const void *v19; // rdx
  const void *v20; // rcx
  size_t v21; // r8
  _QWORD *v22; // rdx
  _QWORD *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rbx
  void *v26; // rcx
  void *v27; // rcx
  void *v28; // rcx
  __int64 v29; // [rsp+30h] [rbp-C8h]
  __int128 v30; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v31; // [rsp+50h] [rbp-A8h]
  __int128 v32; // [rsp+60h] [rbp-98h]
  __int128 v33; // [rsp+70h] [rbp-88h]
  __int128 v34; // [rsp+80h] [rbp-78h]
  __int128 v35; // [rsp+90h] [rbp-68h]
  int v36; // [rsp+A0h] [rbp-58h]
  __int64 v37; // [rsp+A8h] [rbp-50h]
  __int64 v38; // [rsp+B0h] [rbp-48h]
  __int64 i; // [rsp+100h] [rbp+8h]
  signed __int64 v40; // [rsp+108h] [rbp+10h]
  signed __int64 v41; // [rsp+118h] [rbp+20h]

  result = 0xEEEEEEEEEEEEEEEFuLL;
  v4 = 0xEEEEEEEEEEEEEEEFuLL * ((a2 - a1) >> 3);
  v40 = v4;
  v5 = v4 >> 1;
  if ( v4 >> 1 > 0 )
  {
    v6 = v4 - 1;
    v7 = (v4 - 1) >> 1;
    v8 = a1 + 120 * v5 + 48;
    v41 = v4 - 1;
    for ( i = v7; ; v7 = i )
    {
      --v5;
      v29 = v8 - 120;
      v9 = v5;
      v10 = v5;
      v11 = *(_OWORD *)(v8 - 168);
      v12 = *(_OWORD *)(v8 - 152);
      *(_QWORD *)(v8 - 144) = 15;
      v30 = v11;
      v31 = v12;
      *(_BYTE *)(v8 - 168) = 0;
      *(_QWORD *)(v8 - 152) = 0;
      v13 = *(_OWORD *)(v8 - 120);
      v32 = *(_OWORD *)(v8 - 136);
      v33 = v13;
      *(_QWORD *)(v29 + 8) = 15;
      *(_BYTE *)(v8 - 136) = 0;
      *(_QWORD *)v29 = 0;
      v14 = *(_OWORD *)(v8 - 120 + 32);
      v34 = *(_OWORD *)(v8 - 120 + 16);
      v35 = v14;
      *(_BYTE *)(v29 + 16) = 0;
      *(_QWORD *)(v29 + 32) = 0;
      *(_QWORD *)(v29 + 40) = 15;
      v36 = *(_DWORD *)(v8 - 120 + 48);
      v37 = *(_QWORD *)(v8 - 120 + 56);
      v38 = *(_QWORD *)(v8 - 120 + 64);
      if ( v5 < v7 )
      {
        do
        {
          v15 = 240 * v10 + a1 + 240;
          v16 = (const void *)(v15 - 120);
          if ( *(_QWORD *)(240 * v10 + a1 + 144) > 0xFu )
            v16 = *(const void **)(v15 - 120);
          v17 = (const void *)(240 * v10 + a1 + 240);
          v18 = *(_QWORD *)(v15 + 16);
          if ( *(_QWORD *)(v15 + 24) > 0xFu )
            v17 = *(const void **)v15;
          if ( v18 == *(_QWORD *)(240 * v10 + a1 + 136) && (!v18 || !memcmp(v17, v16, v18)) )
          {
            v19 = (const void *)(v15 - 56);
            if ( *(_QWORD *)(v15 - 32) > 0xFu )
              v19 = *(const void **)(v15 - 56);
            v20 = (const void *)(v15 + 64);
            v21 = *(_QWORD *)(v15 + 80);
            if ( *(_QWORD *)(v15 + 88) > 0xFu )
              v20 = *(const void **)(v15 + 64);
            if ( v21 == *(_QWORD *)(v15 - 40) && (!v21 || !memcmp(v20, v19, v21)) )
            {
              v22 = (_QWORD *)(v15 - 88);
              v23 = (_QWORD *)(v15 + 32);
            }
            else
            {
              v22 = (_QWORD *)(v15 - 56);
              v23 = (_QWORD *)(v15 + 64);
            }
          }
          else
          {
            v22 = (_QWORD *)(v15 - 120);
            v23 = (_QWORD *)(240 * v10 + a1 + 240);
          }
          v10 = 2 * v10 + !((unsigned __int8)sub_1E5DCC2E140(v23, v22) >> 7) + 1LL;
          v24 = a1 + 120 * v10;
          v25 = a1 + 120 * v9;
          sub_1E5DCC1EB30(v25, v24);
          sub_1E5DCC1EB30(v25 + 32, v24 + 32);
          sub_1E5DCC1EB30(v25 + 64, v24 + 64);
          v9 = v10;
          v7 = i;
          *(_DWORD *)(v25 + 96) = *(_DWORD *)(v24 + 96);
          *(_QWORD *)(v25 + 104) = *(_QWORD *)(v24 + 104);
          *(_QWORD *)(v25 + 112) = *(_QWORD *)(v24 + 112);
        }
        while ( v10 < i );
        v4 = v40;
        v6 = v41;
      }
      if ( v9 == v7 && (v4 & 1) == 0 )
      {
        sub_1E5DCEE8F50(a1 + 120 * v9, a1 + 120 * v4 - 120);
        v9 = v6;
      }
      result = sub_1E5DCEF1530(a1, v9, v5, &v30);
      if ( *((_QWORD *)&v35 + 1) > 0xFu )
      {
        v26 = (void *)v34;
        if ( (unsigned __int64)(*((_QWORD *)&v35 + 1) + 1LL) >= 0x1000 )
        {
          v26 = *(void **)(v34 - 8);
          if ( (unsigned __int64)(v34 - (_QWORD)v26 - 8) > 0x1F )
LABEL_41:
            invalid_parameter_noinfo_noreturn();
        }
        result = operator_delete(v26);
      }
      if ( *((_QWORD *)&v33 + 1) > 0xFu )
      {
        v27 = (void *)v32;
        if ( (unsigned __int64)(*((_QWORD *)&v33 + 1) + 1LL) >= 0x1000 )
        {
          v27 = *(void **)(v32 - 8);
          if ( (unsigned __int64)(v32 - (_QWORD)v27 - 8) > 0x1F )
            goto LABEL_41;
        }
        result = operator_delete(v27);
      }
      if ( *((_QWORD *)&v31 + 1) > 0xFu )
      {
        v28 = (void *)v30;
        if ( (unsigned __int64)(*((_QWORD *)&v31 + 1) + 1LL) >= 0x1000 )
        {
          v28 = *(void **)(v30 - 8);
          if ( (unsigned __int64)(v30 - (_QWORD)v28 - 8) > 0x1F )
            goto LABEL_41;
        }
        result = operator_delete(v28);
      }
      if ( v5 <= 0 )
        return result;
      v4 = v40;
      v8 = v29;
    }
  }
  return result;
}

