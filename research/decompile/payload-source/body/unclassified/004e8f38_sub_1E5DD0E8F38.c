// RVA 0x4e8f38  size 623 B  kind function
// class -
// symbol sub_1E5DD0E8F38  category unclassified
// body is Hex-Rays output, unmodified: 004e8f38.c
// RVA 0x4E8F38  EA 0x1E5DD0E8F38  size 623
// name sub_1E5DD0E8F38
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0E8F38(UINT a1, char a2, ...)
{
  unsigned int v4; // edi
  _DWORD *v6; // rbx
  _OWORD *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int64 v20; // rax
  _OWORD *v21; // rcx
  _OWORD *v22; // rax
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int64 v32; // rax
  unsigned int v33; // esi
  void *v34; // rcx
  int v35; // [rsp+28h] [rbp-E0h] BYREF
  int v36; // [rsp+2Ch] [rbp-DCh] BYREF
  __int64 v37; // [rsp+30h] [rbp-D8h] BYREF
  volatile signed __int32 ***v38[2]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v39[560]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v40; // [rsp+2A8h] [rbp+1A0h] BYREF
  va_list va; // [rsp+2A8h] [rbp+1A0h]
  void **v42; // [rsp+2B0h] [rbp+1A8h] BYREF
  va_list va1; // [rsp+2B0h] [rbp+1A8h]
  va_list va2; // [rsp+2B8h] [rbp+1B0h] BYREF

  va_start(va2, a2);
  va_start(va1, a2);
  va_start(va, a2);
  v40 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v42 = va_arg(va2, void **);
  sub_1E5DD0E91A8(v40, v42);
  v4 = sub_1E5DD0E8C28(a1);
  if ( v4 == *(_DWORD *)(*(_QWORD *)(v40 + 136) + 4LL) )
    return 0;
  v6 = sub_1E5DD0E0740(0x228u);
  if ( v6 )
  {
    v7 = v39;
    v8 = 4;
    v9 = 4;
    v10 = *(_OWORD **)(v40 + 136);
    do
    {
      v11 = v10[1];
      *v7 = *v10;
      v12 = v10[2];
      v7[1] = v11;
      v13 = v10[3];
      v7[2] = v12;
      v14 = v10[4];
      v7[3] = v13;
      v15 = v10[5];
      v7[4] = v14;
      v16 = v10[6];
      v7[5] = v15;
      v17 = v10[7];
      v10 += 8;
      v7[6] = v16;
      v7 += 8;
      *(v7 - 1) = v17;
      --v9;
    }
    while ( v9 );
    v18 = *v10;
    v19 = v10[1];
    v20 = *((_QWORD *)v10 + 4);
    *v7 = v18;
    v7[1] = v19;
    *((_QWORD *)v7 + 4) = v20;
    v21 = v6;
    v22 = v39;
    do
    {
      v23 = v22[1];
      *v21 = *v22;
      v24 = v22[2];
      v21[1] = v23;
      v25 = v22[3];
      v21[2] = v24;
      v26 = v22[4];
      v21[3] = v25;
      v27 = v22[5];
      v21[4] = v26;
      v28 = v22[6];
      v21[5] = v27;
      v29 = v22[7];
      v22 += 8;
      v21[6] = v28;
      v21 += 8;
      *(v21 - 1) = v29;
      --v8;
    }
    while ( v8 );
    v30 = *v22;
    v31 = v22[1];
    v32 = *((_QWORD *)v22 + 4);
    *v21 = v30;
    v21[1] = v31;
    *((_QWORD *)v21 + 4) = v32;
    *v6 = 0;
    v33 = sub_1E5DD0E92DC(v4, v6, 0, 128);
    if ( v33 == -1 )
    {
      *(_DWORD *)sub_1E5DD0C5C70() = 22;
      sub_1E5DD0E06E0(v6);
      return 0xFFFFFFFFLL;
    }
    else
    {
      if ( !a2 )
        sub_1E5DD0DEDD4();
      if ( _InterlockedExchangeAdd(*(volatile signed __int32 **)(v40 + 136), 0xFFFFFFFF) == 1 )
      {
        v34 = *(void **)(v40 + 136);
        if ( v34 != &unk_1E5DD2F9620 )
          sub_1E5DD0E06E0(v34);
      }
      *v6 = 1;
      *(_QWORD *)(v40 + 136) = v6;
      if ( (*(_DWORD *)(v40 + 936) & dword_1E5DD2F945C) == 0 )
      {
        va_copy((va_list)v38, va);
        va_copy((va_list)&v38[1], va1);
        v36 = 5;
        LODWORD(v37) = 5;
        sub_1E5DD0E8A58((__int64)&v35, (int *)&v37, v38, &v36);
        if ( a2 )
          off_1E5DD2F9400 = *v42;
      }
      sub_1E5DD0E06E0(nullptr);
      return v33;
    }
  }
  else
  {
    sub_1E5DD0E06E0(nullptr);
    return 0xFFFFFFFFLL;
  }
}

