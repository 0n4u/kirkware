// RVA 0x520e0  size 702 B  kind function
// class -
// symbol sub_1E5DCC520E0  category unclassified
// body is Hex-Rays output, unmodified: 000520e0.c
// RVA 0x520E0  EA 0x1E5DCC520E0  size 702
// name sub_1E5DCC520E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCC520E0(_QWORD *a1, __int64 a2, __int64 a3, __int64 *a4)
{
  __int64 v4; // rdi
  __int64 *v5; // r13
  __int64 v6; // r14
  __int64 v7; // r15
  _QWORD *v8; // rbx
  __int64 v10; // r11
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // r13
  __int64 v14; // r8
  __int64 v15; // rbp
  __int64 v16; // rsi
  __int64 v17; // rcx
  unsigned int v18; // edi
  unsigned int v19; // eax
  __int64 v20; // r10
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // r10
  __int64 v23; // r11
  __int64 v24; // rbp
  __int64 v25; // rax
  __int64 v26; // rsi
  __int64 v27; // r14
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // edi
  __int64 v31; // rax
  unsigned __int64 v32; // r10
  __int64 result; // rax
  __int64 v34; // [rsp+20h] [rbp-88h]
  __int64 v35; // [rsp+38h] [rbp-70h]
  __int128 v36; // [rsp+40h] [rbp-68h]
  __int128 v37; // [rsp+50h] [rbp-58h]
  __int64 v39; // [rsp+B8h] [rbp+10h]
  __int64 v40; // [rsp+C0h] [rbp+18h]

  v40 = a3;
  v4 = a3 - 1;
  v5 = a4;
  v35 = a3 - 1;
  v6 = (a3 - 1) >> 1;
  v7 = a2;
  v8 = a1;
  v10 = a2;
  if ( a2 < v6 )
  {
    v11 = a1[1];
    v12 = *a1;
    v13 = *a1;
    v14 = v11;
    v34 = v11;
    v36 = *(_OWORD *)a1;
    v37 = *(_OWORD *)a1;
    v39 = *a1;
    do
    {
      v15 = 2 * v10;
      v16 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8)
                                  + 8 * ((*(_QWORD *)(v13 + 16) - 1LL) & ((unsigned __int64)(2 * v10 + v11 + 1) >> 1)))
                      + 8LL * ((2 * (_DWORD)v10 + (_DWORD)v11 + 1) & 1));
      v17 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 8)
                                  + 8 * ((*(_QWORD *)(v13 + 16) - 1LL) & ((unsigned __int64)(2 * v10 + v14 + 2) >> 1)))
                      + 8LL * ((2 * (_DWORD)v10 + (_DWORD)v14 + 2) & 1));
      v18 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      v19 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      v20 = ((_DWORD)v7 + DWORD2(v37)) & 1;
      v21 = (unsigned __int64)(v7 + *((_QWORD *)&v37 + 1)) >> 1;
      v10 = v15 + 2LL - (v18 < v19);
      v7 = v10;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v39 + 8) + 8 * ((*(_QWORD *)(v39 + 16) - 1LL) & v21)) + 8 * v20) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 8) + 8 * ((*(_QWORD *)(v12 + 16) - 1LL) & ((unsigned __int64)(v10 + *((_QWORD *)&v36 + 1)) >> 1))) + 8LL * (((_DWORD)v10 + DWORD2(v36)) & 1));
      v11 = v34;
      v14 = v34;
    }
    while ( v10 < v6 );
    v8 = a1;
    v5 = a4;
    a3 = v40;
    v4 = v35;
  }
  if ( v10 == v6 && (a3 & 1) == 0 )
  {
    v22 = v7 + v8[1];
    v23 = (*((_DWORD *)v8 + 2) + (_DWORD)a3 - 1) & 1;
    v7 = v4;
    a3 = *(_QWORD *)(*(_QWORD *)(*v8 + 8LL)
                   + 8 * ((*(_QWORD *)(*v8 + 16LL) - 1LL) & ((unsigned __int64)(v8[1] + a3 - 1) >> 1)));
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v8 + 8LL) + 8 * ((*(_QWORD *)(*v8 + 16LL) - 1LL) & (v22 >> 1))) + 8 * (v22 & 1)) = *(_QWORD *)(a3 + 8 * v23);
  }
  if ( a2 < v7 )
  {
    v24 = *v8;
    v25 = v8[1];
    do
    {
      v26 = *v5;
      v27 = (v7 - 1) >> 1;
      v28 = (*(_QWORD *)(v24 + 16) - 1LL) & ((unsigned __int64)(v27 + v25) >> 1);
      v29 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8 * v28) + 8LL * (((_DWORD)v27 + (_DWORD)v25) & 1));
      v30 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v29 + 16LL))(v29, v28, a3);
      if ( v30 >= (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26) )
        break;
      v31 = v8[1];
      v32 = v7 + v31;
      v7 = (v7 - 1) >> 1;
      a3 = *(_QWORD *)(*(_QWORD *)(v24 + 8) + 8 * ((*(_QWORD *)(v24 + 16) - 1LL) & ((unsigned __int64)(v31 + v27) >> 1)));
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 8) + 8 * ((*(_QWORD *)(v24 + 16) - 1LL) & (v32 >> 1))) + 8 * (v32 & 1)) = *(_QWORD *)(a3 + 8LL * (((_BYTE)v31 + (_BYTE)v27) & 1));
      v25 = v8[1];
    }
    while ( a2 < v27 );
  }
  result = *v5;
  *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*v8 + 8LL)
                        + 8 * ((*(_QWORD *)(*v8 + 16LL) - 1LL) & ((unsigned __int64)(v7 + v8[1]) >> 1)))
            + 8LL * (((_DWORD)v7 + *((_DWORD *)v8 + 2)) & 1)) = *v5;
  return result;
}

