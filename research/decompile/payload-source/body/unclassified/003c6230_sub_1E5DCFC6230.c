// RVA 0x3c6230  size 1423 B  kind function
// class -
// symbol sub_1E5DCFC6230  category unclassified
// body is Hex-Rays output, unmodified: 003c6230.c
// RVA 0x3C6230  EA 0x1E5DCFC6230  size 1423
// name sub_1E5DCFC6230
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFC6230(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, unsigned int a5)
{
  __int64 v5; // rax
  unsigned __int16 v6; // r13
  _QWORD *v7; // rdi
  __int64 v8; // rbx
  __int64 v10; // rsi
  _QWORD *v11; // rax
  __int64 result; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rax
  __int64 v15; // rsi
  int v16; // r14d
  int v17; // eax
  unsigned int (__fastcall *v18)(__int64, __int64, __int64, unsigned int *); // rax
  int v19; // edi
  unsigned int v20; // r14d
  unsigned __int16 v21; // r15
  int v22; // edx
  unsigned __int16 v23; // r12
  unsigned int v24; // r8d
  int v25; // ecx
  unsigned int v26; // edi
  unsigned int v27; // edi
  __int64 v28; // r15
  char *v29; // rbx
  unsigned int v30; // eax
  unsigned int v31; // edi
  unsigned int v32; // r14d
  int v33; // eax
  __int64 v34; // rbx
  unsigned int v35; // r12d
  size_t v36; // rbx
  unsigned int v37; // r15d
  int v38; // ecx
  int v39; // eax
  int v40; // [rsp+24h] [rbp-44h]
  unsigned __int16 v41; // [rsp+28h] [rbp-40h]
  unsigned int v42; // [rsp+2Ch] [rbp-3Ch] BYREF
  int v43; // [rsp+30h] [rbp-38h] BYREF
  char *v44; // [rsp+38h] [rbp-30h]
  void *v45; // [rsp+40h] [rbp-28h]
  int v46; // [rsp+48h] [rbp-20h]
  int v47; // [rsp+4Ch] [rbp-1Ch]
  __int64 v48; // [rsp+50h] [rbp-18h]
  const void *v49; // [rsp+58h] [rbp-10h]
  int v51; // [rsp+B0h] [rbp+48h] BYREF
  unsigned int v52; // [rsp+B8h] [rbp+50h] BYREF

  v52 = a4;
  v51 = a3;
  v5 = *(_QWORD *)(a2 + 144);
  v6 = 0;
  v7 = *(_QWORD **)(a2 + 720);
  v8 = a2;
  v43 = 0;
  v10 = *(_QWORD *)(v5 + 8);
  if ( !v7 )
  {
    v11 = (_QWORD *)sub_1E5DCF75C00(*(_QWORD *)(v5 + 8), (__int64)"sfnt");
    v7 = v11;
    if ( !v11 )
      return 11;
    *(_QWORD *)(v8 + 720) = v11;
    *(_QWORD *)(v8 + 672) = *v11;
  }
  LOBYTE(a3) = 1;
  *(_QWORD *)(v8 + 728) = sub_1E5DCF7CFC0(*(_QWORD **)(v8 + 144), (__int64)"postscript-cmaps", a3);
  if ( !*(_QWORD *)(v8 + 736) )
  {
    v13 = (_QWORD *)sub_1E5DCF75B70(v10, (__int64)"truetype");
    *(_QWORD *)(v8 + 736) = sub_1E5DCF7CFC0(v13, (__int64)"multi-masters", 0);
  }
  if ( !*(_QWORD *)(v8 + 744) )
  {
    v14 = (_QWORD *)sub_1E5DCF75B70(v10, (__int64)"truetype");
    *(_QWORD *)(v8 + 744) = sub_1E5DCF7CFC0(v14, (__int64)"metrics-variations", 0);
  }
  if ( !*(_QWORD *)(v8 + 752) )
    *(_QWORD *)(v8 + 752) = sub_1E5DCF7CFC0(*(_QWORD **)(v8 + 144), (__int64)"metrics-variations", 0);
  result = sub_1E5DCFCFD80(a1, v8, &v51, &v43);
  v52 = result;
  if ( !(_DWORD)result )
  {
    v15 = *(_QWORD *)(v8 + 160);
    v16 = -v51;
    if ( v51 > 0 )
      v16 = v51;
    v17 = (unsigned __int16)v16;
    if ( v51 < 0 && (_WORD)v16 )
      v17 = (unsigned __int16)v16 - 1;
    if ( v17 >= *(_DWORD *)(v8 + 224) )
    {
      if ( v51 >= 0 )
        return 6;
      v17 = 0;
    }
    result = sub_1E5DCF7AAD0(v15, *(unsigned int *)(*(_QWORD *)(v8 + 232) + 4LL * v17));
    v52 = result;
    if ( !(_DWORD)result )
    {
      result = ((__int64 (__fastcall *)(__int64, __int64))v7[24])(v8, v15);
      v52 = result;
      if ( !(_DWORD)result )
      {
        v48 = *(_QWORD *)(v8 + 152);
        v18 = *(unsigned int (__fastcall **)(__int64, __int64, __int64, unsigned int *))(v8 + 672);
        v44 = nullptr;
        v45 = nullptr;
        v47 = v16 >> 16;
        if ( v18(v8, 1719034226, v15, &v42) )
          goto LABEL_40;
        if ( v42 < 0x14 )
          goto LABEL_40;
        v40 = sub_1E5DCF7A760(v15, &v52);
        if ( v52
          || (a5 = (unsigned __int16)sub_1E5DCF7A940(v15, &v52), v52)
          || (v52 = sub_1E5DCF7AB30(v15, 2)) != 0
          || (v19 = (unsigned __int16)sub_1E5DCF7A940(v15, &v52), v52)
          || (v20 = (unsigned __int16)sub_1E5DCF7A940(v15, &v52), v52)
          || (v21 = sub_1E5DCF7A940(v15, &v52), v41 = v21, v52)
          || (v22 = (unsigned __int16)sub_1E5DCF7A940(v15, &v52), v52) )
        {
LABEL_40:
          v26 = 0;
          a5 = 0;
          v23 = 0;
          LOWORD(v20) = 0;
        }
        else
        {
          v23 = v19;
          v24 = a5;
          v6 = v22;
          LOWORD(a5) = v20;
          if ( v40 == 0x10000
            && (LOWORD(a5) = v20, (_WORD)v20 == 20)
            && (LOWORD(a5) = 20, (_WORD)v19)
            && (LOWORD(a5) = 20, (unsigned __int16)v19 <= 0x3FFEu)
            && (v22 == 4 * v19 + 4 || (LOWORD(a5) = 20, v22 == 4 * v19 + 6))
            && (LOWORD(a5) = 20, v23 = v19, v6 = v22, v21 <= 0x7EFFu) )
          {
            v25 = 5 * v19;
            LOWORD(a5) = 20;
            v26 = v24;
            if ( v24 + v22 * v21 + 4 * v25 <= v42 )
            {
              *(_DWORD *)(v8 + 1048) |= 1u;
              a5 = v20;
              goto LABEL_44;
            }
          }
          else
          {
            v26 = v24;
          }
          LOWORD(v20) = a5;
        }
        v21 = 0;
        v41 = 0;
LABEL_44:
        if ( (*(_BYTE *)(v8 + 1048) & 1) != 0 )
        {
          v44 = (char *)sub_1E5DCF7CD20(v48, 4 * (unsigned int)v23, (int *)&v52);
          if ( !v52 )
          {
            v45 = (void *)sub_1E5DCF7CD20(v48, 4 * (unsigned int)v23, (int *)&v52);
            if ( !v52 )
            {
              v46 = v26 + BaseFeature::vfunc2(v15);
              v27 = v46 - 8;
              v49 = v44;
              if ( v23 )
              {
                v28 = v23;
                v29 = v44;
                do
                {
                  v30 = sub_1E5DCF7A3B0(v15, v27, v29, 4u);
                  v27 += (unsigned __int16)v20;
                  v52 = v30;
                  v29 += 4;
                  --v28;
                }
                while ( v28 );
                v8 = a2;
                v21 = v41;
                LOWORD(v20) = a5;
              }
              v31 = 0;
              a5 = v21;
              v32 = v23 * (unsigned __int16)v20 + v46 - 12;
              if ( v21 )
              {
                v33 = v23;
                v34 = v23;
                v35 = a5;
                v36 = 4 * v34;
                v37 = 4 * v33;
                do
                {
                  v52 = sub_1E5DCF7A3B0(v15, v32, v45, v37);
                  if ( !memcmp(v44, v45, v36) )
                    break;
                  ++v31;
                  v32 += v6;
                }
                while ( v31 < v35 );
                v8 = a2;
                v21 = v41;
              }
              *(_DWORD *)(v8 + 1068) = v31 + 1;
              if ( v31 == v21 )
                ++v21;
            }
          }
        }
        sub_1E5DCF7CD10(v48, (__int64)v44);
        sub_1E5DCF7CD10(v48, (__int64)v45);
        if ( (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(v8 + 672))(v8, 1735162214, v15, 0)
          && (*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(v8 + 672))(v8, 1128678962, v15, 0)
          && !(*(unsigned int (__fastcall **)(__int64, __int64, __int64, _QWORD))(v8 + 672))(v8, 1128678944, v15, 0) )
        {
          v21 = 0;
        }
        v38 = v51;
        if ( v47 > v21 )
        {
          if ( v51 >= 0 )
            return 6;
          v21 = 0;
        }
        *(_DWORD *)(v8 + 12) = v21 << 16;
        *(_DWORD *)v8 = *(_DWORD *)(v8 + 224);
        v39 = v43;
        *(_DWORD *)(v8 + 4) = v38;
        if ( v39 )
          *(_DWORD *)v8 = v39;
        return v52;
      }
    }
  }
  return result;
}

