// RVA 0x396e00  size 1324 B  kind function
// class -
// symbol sub_1E5DCF96E00  category unclassified
// body is Hex-Rays output, unmodified: 00396e00.c
// RVA 0x396E00  EA 0x1E5DCF96E00  size 1324
// name sub_1E5DCF96E00
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF96E00(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // esi
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r12
  __int64 v8; // rax
  __int64 v9; // r13
  unsigned int v10; // edi
  int v11; // eax
  __int64 v12; // r15
  char *v13; // rdx
  const char *v14; // r9
  char *v15; // rax
  char v16; // cl
  char v17; // r8
  __int64 v18; // rax
  int v19; // edi
  __int64 v20; // rsi
  int v21; // r9d
  unsigned __int16 v22; // ax
  int v23; // r10d
  int v24; // r8d
  int v25; // edx
  __int64 v26; // r14
  signed int v27; // esi
  _QWORD *v28; // rcx
  int **v29; // rsi
  unsigned int v30; // eax
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int *v35; // rcx
  _BYTE v37[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v38; // [rsp+58h] [rbp-A8h] BYREF
  int v39; // [rsp+60h] [rbp-A0h]
  int v40; // [rsp+64h] [rbp-9Ch]
  _BYTE v41[8]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v42; // [rsp+78h] [rbp-88h]
  signed int v43; // [rsp+B0h] [rbp-50h]
  char v44; // [rsp+CCh] [rbp-34h]
  char v45; // [rsp+CEh] [rbp-32h]
  int v46; // [rsp+6E4h] [rbp+5E4h]
  __int64 v47; // [rsp+6E8h] [rbp+5E8h]
  __int64 v48; // [rsp+6F0h] [rbp+5F0h]
  __int64 v49; // [rsp+6F8h] [rbp+5F8h]
  __int64 v50; // [rsp+790h] [rbp+690h]
  int v51; // [rsp+798h] [rbp+698h]

  *(_DWORD *)a2 = 1;
  v4 = a3;
  LOBYTE(a3) = 1;
  v5 = sub_1E5DCF7CFC0(*(_QWORD **)(a2 + 144), (__int64)"postscript-cmaps", a3);
  v6 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 664) = v5;
  v7 = v5;
  v8 = sub_1E5DCF75C00(*(_QWORD *)(v6 + 8), (__int64)"psaux");
  *(_QWORD *)(a2 + 672) = v8;
  v9 = v8;
  if ( !v8 )
    return 11;
  *(_QWORD *)(a2 + 768) = sub_1E5DCF75C00(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL), (__int64)"pshinter");
  v10 = sub_1E5DCF9B730(a2);
  if ( !v10 && v4 >= 0 )
  {
    if ( (_WORD)v4 )
      return 6;
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 576);
    v11 = *(_DWORD *)(a2 + 8) | 0xA11;
    *(_DWORD *)(a2 + 8) = v11;
    *(_DWORD *)(a2 + 4) = 0;
    if ( *(_BYTE *)(a2 + 260) )
    {
      v11 |= 4u;
      *(_DWORD *)(a2 + 8) = v11;
    }
    v12 = *(_QWORD *)(a2 + 736);
    if ( v12 )
      *(_DWORD *)(a2 + 8) = v11 | 0x100;
    v13 = *(char **)(a2 + 240);
    v14 = "Regular";
    *(_QWORD *)(a2 + 24) = v13;
    *(_QWORD *)(a2 + 32) = 0;
    if ( v13 )
    {
      v15 = *(char **)(a2 + 232);
      if ( !v15 )
        goto LABEL_28;
      v16 = *v15;
      if ( !*v15 )
      {
LABEL_18:
        *(_QWORD *)(a2 + 32) = "Regular";
        goto LABEL_28;
      }
      while ( 1 )
      {
        v17 = *v13;
        if ( v16 == *v13 )
          break;
        if ( v16 == 32 || v16 == 45 )
          goto LABEL_16;
        if ( v17 != 32 && v17 != 45 )
        {
          if ( !v17 )
            *(_QWORD *)(a2 + 32) = v15;
          goto LABEL_28;
        }
        ++v13;
LABEL_17:
        v16 = *v15;
        if ( !*v15 )
          goto LABEL_18;
      }
      ++v13;
LABEL_16:
      ++v15;
      goto LABEL_17;
    }
    v18 = *(_QWORD *)(a2 + 472);
    if ( v18 )
      *(_QWORD *)(a2 + 24) = v18;
LABEL_28:
    if ( !*(_QWORD *)(a2 + 32) )
    {
      if ( *(_QWORD *)(a2 + 248) )
        v14 = *(const char **)(a2 + 248);
      *(_QWORD *)(a2 + 32) = v14;
    }
    *(_DWORD *)(a2 + 12) = 0;
    v19 = 0;
    if ( *(_DWORD *)(a2 + 256) )
    {
      *(_DWORD *)(a2 + 12) = 1;
      v19 = 1;
    }
    v20 = *(_QWORD *)(a2 + 248);
    if ( v20
      && (!(unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(a2 + 248), "Bold") || !(unsigned int)sub_1E5DD16BEE0(v20, "Black")) )
    {
      *(_DWORD *)(a2 + 12) = v19 | 2;
    }
    *(_DWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    *(_DWORD *)(a2 + 88) = *(__int16 *)(a2 + 638);
    v21 = *(__int16 *)(a2 + 642);
    v22 = *(_WORD *)(a2 + 104);
    *(_DWORD *)(a2 + 92) = v21;
    v23 = (*(_DWORD *)(a2 + 644) + 0xFFFF) >> 16;
    *(_DWORD *)(a2 + 96) = v23;
    v24 = (*(_DWORD *)(a2 + 648) + 0xFFFF) >> 16;
    *(_DWORD *)(a2 + 100) = v24;
    if ( !v22 )
    {
      v22 = 1000;
      *(_WORD *)(a2 + 104) = 1000;
    }
    *(_WORD *)(a2 + 106) = v24;
    *(_WORD *)(a2 + 108) = v21;
    v25 = 12 * v22 / 10;
    *(_WORD *)(a2 + 110) = v25;
    if ( (__int16)v25 < (__int16)v24 - v21 )
      *(_WORD *)(a2 + 110) = v24 - v21;
    *(_WORD *)(a2 + 112) = v23;
    v26 = *(_QWORD *)(a2 + 672);
    v10 = 0;
    if ( !(**(unsigned int (__fastcall ***)(_BYTE *, __int64, _QWORD, _QWORD, _QWORD, __int64, _BYTE, _DWORD, __int64 (__fastcall *)()))(v26 + 24))(
            v41,
            a2,
            0,
            0,
            *(_QWORD *)(a2 + 584),
            v12,
            0,
            0,
            sub_1E5DCF9BCF0) )
    {
      v27 = 0;
      v44 = 0;
      v46 = *(_DWORD *)(a2 + 544);
      v47 = *(_QWORD *)(a2 + 552);
      v48 = *(_QWORD *)(a2 + 560);
      v49 = *(_QWORD *)(a2 + 568);
      v50 = *(_QWORD *)(a2 + 760);
      v51 = *(_DWORD *)(a2 + 752);
      v45 = 1;
      if ( *(int *)(a2 + 576) > 0 )
      {
        do
        {
          v37[0] = 0;
          if ( !(unsigned int)sub_1E5DCF9BD50(v41, v10, &v38, v37) )
          {
            v28 = *(_QWORD **)(*(_QWORD *)(v42 + 208) + 80LL);
            if ( v28 )
              (*(void (__fastcall **)(_QWORD, __int64 *))(*v28 + 8LL))(v28[1], &v38);
          }
          if ( !v10 || v43 > v27 )
            v27 = v43;
          ++v10;
        }
        while ( (signed int)v10 < *(_DWORD *)(a2 + 576) );
      }
      (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)(v26 + 24) + 8LL))(v41);
      v10 = 0;
      *(_WORD *)(a2 + 112) = (unsigned int)sub_1E5DCF79A50(v27) >> 16;
    }
    *(_WORD *)(a2 + 114) = *(_WORD *)(a2 + 110);
    *(_WORD *)(a2 + 116) = *(_WORD *)(a2 + 262);
    *(_WORD *)(a2 + 118) = *(_WORD *)(a2 + 264);
    if ( v7 )
    {
      v29 = *(int ***)(v9 + 64);
      v38 = a2;
      v40 = 65539;
      v39 = 1970170211;
      v30 = sub_1E5DCF75220(v29[3], 0, &v38, nullptr);
      v10 = v30;
      if ( !v30 || (unsigned __int8)v30 == 163 || (unsigned __int8)v30 == 7 )
      {
        v31 = *(_DWORD *)(a2 + 480);
        LOWORD(v40) = 7;
        v10 = 0;
        v32 = v31 - 1;
        if ( v32 )
        {
          v33 = v32 - 1;
          if ( v33 )
          {
            v34 = v33 - 1;
            if ( v34 )
            {
              if ( v34 != 1 )
                return v10;
              v39 = 1094992453;
              HIWORD(v40) = 1;
              v35 = v29[1];
            }
            else
            {
              v39 = 1818326065;
              HIWORD(v40) = 3;
              v35 = v29[3];
            }
          }
          else
          {
            v39 = 1094995778;
            HIWORD(v40) = 0;
            v35 = *v29;
          }
        }
        else
        {
          v39 = 1094992451;
          HIWORD(v40) = 2;
          v35 = v29[2];
        }
        if ( v35 )
          return (unsigned int)sub_1E5DCF75220(v35, 0, &v38, nullptr);
      }
    }
  }
  return v10;
}

