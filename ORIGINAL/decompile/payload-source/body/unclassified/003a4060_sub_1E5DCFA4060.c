// RVA 0x3a4060  size 962 B  kind function
// class -
// symbol sub_1E5DCFA4060  category unclassified
// body is Hex-Rays output, unmodified: 003a4060.c
// RVA 0x3A4060  EA 0x1E5DCFA4060  size 962
// name sub_1E5DCFA4060
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA4060(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v4; // r13
  __int64 v8; // r12
  __int64 result; // rax
  int v10; // r15d
  bool v11; // dl
  unsigned int v12; // r14d
  char v13; // al
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // ecx
  int v18; // eax
  __int128 v19; // xmm0
  int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  __int64 v23; // r13
  int v24; // eax
  int v25; // edx
  int v26; // ecx
  int v27; // r12d
  int v28; // r13d
  int *v29; // rbx
  int v30; // r14d
  int v31; // eax
  int v32; // ecx
  int v33; // eax
  int v34; // ecx
  int v35; // edx
  int v36; // eax
  char v37; // [rsp+50h] [rbp-B0h]
  char v38; // [rsp+51h] [rbp-AFh]
  int v40; // [rsp+64h] [rbp-9Ch]
  _BYTE v41[32]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+90h] [rbp-70h]
  unsigned int v43; // [rsp+A8h] [rbp-58h]
  unsigned int v44; // [rsp+B0h] [rbp-50h]
  bool v45; // [rsp+CDh] [rbp-33h]
  __int64 v46; // [rsp+D0h] [rbp-30h]
  __int128 v47; // [rsp+700h] [rbp+600h]
  __int64 v48; // [rsp+710h] [rbp+610h]
  __int128 v49; // [rsp+7B0h] [rbp+6B0h] BYREF
  _DWORD v50[4]; // [rsp+7C0h] [rbp+6C0h] BYREF

  v4 = *(_QWORD *)(a1 + 8);
  v8 = *(_QWORD *)(v4 + 224);
  if ( a3 >= *(_DWORD *)(v4 + 16) )
    return 6;
  v10 = a4 | 3;
  *(_DWORD *)(a1 + 252) = *(_DWORD *)(a2 + 28);
  *(_DWORD *)(a1 + 256) = *(_DWORD *)(a2 + 32);
  if ( (a4 & 0x400) == 0 )
    v10 = a4;
  *(_DWORD *)(a1 + 152) = 0;
  v11 = (v10 & 1) == 0 && (v10 & 2) == 0;
  *(_BYTE *)(a1 + 248) = v11;
  *(_BYTE *)(a1 + 249) = !(v10 & 1);
  *(_DWORD *)(a1 + 96) = 1869968492;
  result = (**(__int64 (__fastcall ***)(_BYTE *, __int64, __int64, __int64, _QWORD, _QWORD, bool, int, __int64 (__fastcall *)(_QWORD, _QWORD)))(v8 + 24))(
             v41,
             v4,
             a2,
             a1,
             0,
             0,
             v11,
             (v10 >> 16) & 0xF,
             sub_1E5DCFA4DA0);
  if ( !(_DWORD)result )
  {
    v45 = (v10 & 0x400) != 0;
    v12 = sub_1E5DCFA4DA0(v41, a3);
    if ( v12 )
    {
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v8 + 24) + 8LL))(v41);
    }
    else
    {
      v13 = *(_BYTE *)(a1 + 248);
      v14 = v48;
      v49 = v47;
      v38 = v13;
      v37 = *(_BYTE *)(a1 + 249);
      v40 = HIDWORD(v48);
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v8 + 24) + 8LL))(v41);
      *(_DWORD *)(a1 + 184) &= 1u;
      *(_DWORD *)(a1 + 184) |= 4u;
      if ( (v10 & 0x400) != 0 )
      {
        v15 = *(_QWORD *)(a1 + 240);
        v16 = sub_1E5DCF79A50(v43);
        v17 = v44;
        *(_DWORD *)(a1 + 56) = v16 >> 16;
        v18 = sub_1E5DCF79A50(v17);
        v19 = v49;
        *(_DWORD *)(a1 + 64) = v18 >> 16;
        *(_OWORD *)(v15 + 16) = v19;
        *(_QWORD *)(v15 + 32) = v14;
        *(_BYTE *)(v15 + 12) = 1;
      }
      else
      {
        v20 = sub_1E5DCF79A50(v44);
        v21 = v44;
        *(_DWORD *)(a1 + 64) = v20 >> 16;
        *(_DWORD *)(a1 + 80) = (int)sub_1E5DCF79A50(v21) >> 16;
        *(_BYTE *)(*(_QWORD *)(a1 + 240) + 12LL) = 0;
        v22 = (*(_DWORD *)(v4 + 340) - *(_DWORD *)(v4 + 332)) >> 16;
        *(_DWORD *)(a1 + 76) = v22;
        *(_DWORD *)(a1 + 84) = v22;
        *(_DWORD *)(a1 + 96) = 1869968492;
        if ( *(_WORD *)(a2 + 26) < 0x18u )
          *(_DWORD *)(a1 + 184) |= 0x100u;
        if ( (_DWORD)v49 == 0x10000 && __PAIR64__(DWORD1(v49), 0x10000) == HIDWORD(v49) && !DWORD2(v49) )
        {
          v23 = a1 + 152;
        }
        else
        {
          v23 = a1 + 152;
          sub_1E5DCF78810(a1 + 152, (int *)&v49);
          v24 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v49);
          v25 = HIDWORD(v49);
          v26 = *(_DWORD *)(a1 + 76);
          *(_DWORD *)(a1 + 64) = v24;
          *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v26, v25);
        }
        if ( (_DWORD)v14 || v40 )
        {
          sub_1E5DCF78900(v23, v14, v40);
          *(_DWORD *)(a1 + 64) += v14;
          *(_DWORD *)(a1 + 76) += v40;
        }
        if ( (v10 & 1) == 0 || v37 )
        {
          v27 = *(_DWORD *)(a1 + 252);
          v28 = *(_DWORD *)(a1 + 256);
          v29 = *(int **)(v42 + 8);
          if ( !v38 || !v46 )
          {
            v30 = *(unsigned __int16 *)(v42 + 2);
            if ( *(_WORD *)(v42 + 2) )
            {
              do
              {
                v31 = sub_1E5DCF77760(*v29, v27);
                v32 = v29[1];
                *v29 = v31;
                --v30;
                v29[1] = sub_1E5DCF77760(v32, v28);
                v29 += 2;
              }
              while ( v30 > 0 );
            }
            v12 = 0;
          }
          v33 = sub_1E5DCF77760(*(_DWORD *)(a1 + 64), v27);
          v34 = *(_DWORD *)(a1 + 76);
          *(_DWORD *)(a1 + 64) = v33;
          *(_DWORD *)(a1 + 76) = sub_1E5DCF77760(v34, v28);
        }
        sub_1E5DCF78580(a1 + 152, v50);
        v35 = v50[3];
        v36 = v50[2] - v50[0];
        *(_DWORD *)(a1 + 56) = v50[0];
        *(_DWORD *)(a1 + 48) = v36;
        *(_DWORD *)(a1 + 52) = v35 - v50[1];
        *(_DWORD *)(a1 + 60) = v35;
        if ( (v10 & 0x10) != 0 )
          sub_1E5DCF7DB80((_DWORD *)(a1 + 48), *(_DWORD *)(a1 + 76));
      }
    }
    return v12;
  }
  return result;
}

