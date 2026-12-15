// RVA 0x4e3ffc  size 817 B  kind function
// class -
// symbol sub_1E5DD0E3FFC  category crt-stl
// body is Hex-Rays output, unmodified: 004e3ffc.c
// RVA 0x4E3FFC  EA 0x1E5DD0E3FFC  size 817
// name sub_1E5DD0E3FFC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0E3FFC(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _BYTE *a4,
        int a5,
        WCHAR *a6,
        int a7,
        unsigned int a8,
        int a9)
{
  unsigned int v13; // r14d
  __int64 result; // rax
  __int64 v15; // r15
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  void *v20; // rsp
  void *v21; // rsp
  int *v22; // rbx
  int *v23; // rax
  signed int v24; // eax
  unsigned int v25; // esi
  unsigned __int64 v26; // rcx
  __int64 v27; // rax
  void *v28; // rsp
  WCHAR *v29; // rdi
  WCHAR *v30; // rax
  _BYTE v31[32]; // [rsp+0h] [rbp-50h] BYREF
  int *v32; // [rsp+20h] [rbp-30h]
  int v33; // [rsp+28h] [rbp-28h]
  __int64 v34; // [rsp+30h] [rbp-20h]
  __int64 v35; // [rsp+38h] [rbp-18h]
  int v36; // [rsp+50h] [rbp+0h] BYREF

  if ( a5 > 0 )
    sub_1E5DD0DC1F0(a4, a5);
  v13 = a8;
  if ( !a8 )
    v13 = *(_DWORD *)(*(_QWORD *)a1 + 12LL);
  v33 = 0;
  v32 = nullptr;
  result = sub_1E5DD0E6484(v13, a9 != 0 ? 9 : 1, a4);
  v15 = (int)result;
  if ( (_DWORD)result )
  {
    v16 = 2LL * (int)result + 16;
    v17 = v16 & -(__int64)(2LL * (int)result < v16);
    if ( (v16 & -(__int64)(2 * v15 < v16)) == 0 )
    {
      v22 = nullptr;
      goto LABEL_46;
    }
    if ( v17 > 0x400 )
    {
      v23 = (int *)sub_1E5DD0E0740(v16 & -(__int64)(2 * v15 < v16));
      v22 = v23;
      if ( !v23 )
      {
LABEL_15:
        if ( v22 )
        {
          v33 = v15;
          v32 = v22;
          if ( (unsigned int)sub_1E5DD0E6484(v13, 1, a4) )
          {
            v24 = sub_1E5DD0E2CBC(a2, a3, (__int64)v22, v15, nullptr, 0, 0, 0, 0);
            v25 = v24;
            if ( v24 )
            {
              if ( (a3 & 0x400) != 0 )
              {
                if ( !a7 )
                  goto LABEL_47;
                if ( v24 <= a7 )
                {
                  v25 = sub_1E5DD0E2CBC(a2, a3, (__int64)v22, v15, a6, a7, 0, 0, 0);
                  if ( v25 )
                    goto LABEL_47;
                }
                goto LABEL_46;
              }
              v26 = (2LL * v24 + 16) & -(__int64)(2LL * v24 < (unsigned __int64)(2LL * v24 + 16));
              if ( !v26 )
              {
                v29 = nullptr;
                goto LABEL_41;
              }
              if ( v26 > 0x400 )
              {
                v30 = (WCHAR *)sub_1E5DD0E0740(v26);
                v29 = v30;
                if ( !v30 )
                  goto LABEL_32;
                *(_DWORD *)v30 = 56797;
              }
              else
              {
                v27 = v26 + 15;
                if ( v26 + 15 < v26 )
                  v27 = 0xFFFFFFFFFFFFFF0LL;
                v28 = alloca(v27 & 0xFFFFFFFFFFFFFFF0uLL);
                v29 = (WCHAR *)&v36;
                if ( v31 == (_BYTE *)-80LL )
                  goto LABEL_44;
                v36 = 52428;
              }
              v29 += 8;
LABEL_32:
              if ( !v29 )
                goto LABEL_44;
              if ( (unsigned int)sub_1E5DD0E2CBC(a2, a3, (__int64)v22, v15, v29, v25, 0, 0, 0) )
              {
                v35 = 0;
                v34 = 0;
                if ( a7 )
                {
                  v25 = sub_1E5DD0E6514(v13, 0, (_DWORD)v29, v25, (_DWORD)a6, a7, v34, v35);
                  if ( !v25 )
                    goto LABEL_42;
                }
                else
                {
                  v25 = sub_1E5DD0E6514(v13, 0, (_DWORD)v29, v25, 0, 0, v34, v35);
                  if ( !v25 )
                    goto LABEL_41;
                }
                if ( *((_DWORD *)v29 - 4) == 56797 )
                  sub_1E5DD0E06E0(v29 - 8);
                goto LABEL_47;
              }
LABEL_41:
              if ( v29 )
              {
LABEL_42:
                if ( *((_DWORD *)v29 - 4) == 56797 )
                  sub_1E5DD0E06E0(v29 - 8);
              }
LABEL_44:
              v25 = 0;
              goto LABEL_47;
            }
          }
        }
LABEL_46:
        v25 = 0;
        if ( !v22 )
          return v25;
LABEL_47:
        if ( *(v22 - 4) == 56797 )
          sub_1E5DD0E06E0(v22 - 4);
        return v25;
      }
      *v23 = 56797;
    }
    else
    {
      v18 = v17 + 15;
      if ( v17 + 15 < v17 )
        v18 = 0xFFFFFFFFFFFFFF0LL;
      v19 = v18 & 0xFFFFFFFFFFFFFFF0uLL;
      v20 = alloca(v19);
      v21 = alloca(v19);
      v22 = &v36;
      if ( v31 == (_BYTE *)-80LL )
        goto LABEL_46;
      v36 = 52428;
    }
    v22 += 4;
    goto LABEL_15;
  }
  return result;
}

