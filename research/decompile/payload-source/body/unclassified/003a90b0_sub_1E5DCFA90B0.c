// RVA 0x3a90b0  size 866 B  kind function
// class -
// symbol sub_1E5DCFA90B0  category unclassified
// body is Hex-Rays output, unmodified: 003a90b0.c
// RVA 0x3A90B0  EA 0x1E5DCFA90B0  size 866
// name sub_1E5DCFA90B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFA90B0(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // esi
  _QWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // r13
  unsigned int v14; // edi
  int v15; // eax
  char *v16; // rdx
  char *v17; // rax
  char v18; // cl
  char v19; // r8
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  int **v24; // rsi
  unsigned int v25; // eax
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int *v30; // rcx
  __int64 v32; // [rsp+20h] [rbp-50h] BYREF
  int v33; // [rsp+28h] [rbp-48h]
  int v34; // [rsp+2Ch] [rbp-44h]
  int v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+38h] [rbp-38h]
  int v37; // [rsp+40h] [rbp-30h]
  __int64 v38; // [rsp+58h] [rbp-18h]
  int v39; // [rsp+60h] [rbp-10h]
  __int64 v40; // [rsp+68h] [rbp-8h]

  v6 = a3;
  LOBYTE(a3) = 1;
  v8 = *(_QWORD **)(a2 + 144);
  *(_QWORD *)(a2 + 696) = 0;
  *(_DWORD *)a2 = 1;
  v9 = sub_1E5DCF7CFC0(v8, (__int64)"postscript-cmaps", a3);
  v10 = *(_QWORD *)(a2 + 144);
  *(_QWORD *)(a2 + 664) = v9;
  v11 = v9;
  v12 = sub_1E5DCF75C00(*(_QWORD *)(v10 + 8), (__int64)"psaux");
  *(_QWORD *)(a2 + 672) = v12;
  v13 = v12;
  if ( !v12 )
    return 11;
  v14 = sub_1E5DCFAA980(a2);
  if ( !v14 && v6 >= 0 )
  {
    if ( (_WORD)v6 )
      return 6;
    *(_DWORD *)(a2 + 16) = *(_DWORD *)(a2 + 576);
    v15 = *(_DWORD *)(a2 + 8) | 0x211;
    *(_DWORD *)(a2 + 56) = 0;
    *(_DWORD *)(a2 + 4) = 0;
    if ( *(_BYTE *)(a2 + 260) )
      v15 |= 4u;
    *(_DWORD *)(a2 + 8) = v15 | 0x800;
    v16 = *(char **)(a2 + 240);
    *(_QWORD *)(a2 + 24) = v16;
    *(_QWORD *)(a2 + 32) = "Regular";
    if ( v16 )
    {
      v17 = *(char **)(a2 + 232);
      if ( !v17 )
        goto LABEL_26;
      v18 = *v17;
      if ( !*v17 )
        goto LABEL_26;
      while ( 1 )
      {
        v19 = *v16;
        if ( v18 == *v16 )
          break;
        if ( v18 == 32 || v18 == 45 )
          goto LABEL_14;
        if ( v19 != 32 && v19 != 45 )
        {
          if ( !v19 )
            *(_QWORD *)(a2 + 32) = v17;
          goto LABEL_26;
        }
        ++v16;
LABEL_15:
        v18 = *v17;
        if ( !*v17 )
          goto LABEL_26;
      }
      ++v16;
LABEL_14:
      ++v17;
      goto LABEL_15;
    }
    v20 = *(_QWORD *)(a2 + 472);
    if ( v20 )
      *(_QWORD *)(a2 + 24) = v20;
LABEL_26:
    *(_DWORD *)(a2 + 40) = 0;
    *(_QWORD *)(a2 + 48) = 0;
    v21 = *(_QWORD *)(a2 + 144);
    v35 = 9;
    v38 = sub_1E5DCF75B70(*(_QWORD *)(v21 + 8), (__int64)"truetype");
    v36 = *(_QWORD *)(a2 + 680);
    v37 = *(_DWORD *)(a2 + 688);
    if ( a4 )
    {
      v35 |= 0x10u;
      v40 = a5;
      v39 = a4;
    }
    v14 = sub_1E5DCF77C90(*(_QWORD *)(*(_QWORD *)(a2 + 144) + 8LL), (int)&v35, 0, (int)a2 + 696);
    if ( !v14 )
    {
      sub_1E5DCF75750(*(_QWORD **)(*(_QWORD *)(a2 + 696) + 128LL));
      v22 = *(_QWORD *)(a2 + 696);
      *(_OWORD *)(a2 + 88) = *(_OWORD *)(v22 + 88);
      *(_WORD *)(a2 + 104) = *(_WORD *)(v22 + 104);
      *(_WORD *)(a2 + 106) = *(_WORD *)(v22 + 106);
      *(_WORD *)(a2 + 108) = *(_WORD *)(v22 + 108);
      *(_WORD *)(a2 + 110) = *(_WORD *)(v22 + 110);
      *(_WORD *)(a2 + 112) = *(_WORD *)(v22 + 112);
      *(_WORD *)(a2 + 114) = *(_WORD *)(v22 + 114);
      *(_WORD *)(a2 + 116) = *(_WORD *)(a2 + 262);
      *(_WORD *)(a2 + 118) = *(_WORD *)(a2 + 264);
      v23 = 0;
      *(_DWORD *)(a2 + 12) = 0;
      if ( *(_DWORD *)(a2 + 256) )
      {
        *(_DWORD *)(a2 + 12) = 1;
        v23 = 1;
      }
      if ( (*(_BYTE *)(v22 + 12) & 2) != 0 )
        *(_DWORD *)(a2 + 12) = v23 | 2;
      if ( (*(_BYTE *)(v22 + 8) & 0x20) != 0 )
        *(_DWORD *)(a2 + 8) |= 0x20u;
      if ( v11 )
      {
        v24 = *(int ***)(v13 + 64);
        v32 = a2;
        v34 = 65539;
        v33 = 1970170211;
        v25 = sub_1E5DCF75220(v24[3], 0, &v32, nullptr);
        v14 = v25;
        if ( !v25 || (unsigned __int8)v25 == 163 || (unsigned __int8)v25 == 7 )
        {
          v26 = *(_DWORD *)(a2 + 480);
          v14 = 0;
          LOWORD(v34) = 7;
          v27 = v26 - 1;
          if ( v27 )
          {
            v28 = v27 - 1;
            if ( v28 )
            {
              v29 = v28 - 1;
              if ( v29 )
              {
                if ( v29 != 1 )
                  return v14;
                v33 = 1094992453;
                HIWORD(v34) = 1;
                v30 = v24[1];
              }
              else
              {
                v33 = 1818326065;
                HIWORD(v34) = 3;
                v30 = v24[3];
              }
            }
            else
            {
              v33 = 1094995778;
              HIWORD(v34) = 0;
              v30 = *v24;
            }
          }
          else
          {
            v33 = 1094992451;
            HIWORD(v34) = 2;
            v30 = v24[2];
          }
          if ( v30 )
            return (unsigned int)sub_1E5DCF75220(v30, 0, &v32, nullptr);
        }
      }
    }
  }
  return v14;
}

