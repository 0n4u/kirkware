// RVA 0x4c54dc  size 593 B  kind function
// class -
// symbol sub_1E5DD0C54DC  category crt-stl
// body is Hex-Rays output, unmodified: 004c54dc.c
// RVA 0x4C54DC  EA 0x1E5DD0C54DC  size 593
// name sub_1E5DD0C54DC
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0C54DC(__int64 a1, _BYTE *a2, unsigned __int64 a3, __int64 a4, __int128 *a5, __int64 a6)
{
  char v8; // r15
  __int128 v9; // xmm0
  unsigned __int64 v10; // rdi
  int v11; // eax
  __int64 v12; // rax
  void *v13; // rcx
  int v14; // ebx
  int v15; // ebx
  _QWORD v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h]
  char v19; // [rsp+48h] [rbp-B8h]
  int v20; // [rsp+49h] [rbp-B7h]
  __int16 v21; // [rsp+4Dh] [rbp-B3h]
  char v22; // [rsp+4Fh] [rbp-B1h]
  _QWORD v23[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  __int128 v25; // [rsp+68h] [rbp-98h]
  char v26; // [rsp+78h] [rbp-88h]
  int v27; // [rsp+7Ch] [rbp-84h]
  char v28; // [rsp+80h] [rbp-80h]
  int v29; // [rsp+84h] [rbp-7Ch]
  char v30; // [rsp+88h] [rbp-78h]
  _QWORD v31[4]; // [rsp+90h] [rbp-70h] BYREF
  int v32; // [rsp+B0h] [rbp-50h]
  char v33; // [rsp+B4h] [rbp-4Ch]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  int v35; // [rsp+C0h] [rbp-40h]
  __int16 v36; // [rsp+C8h] [rbp-38h]
  int v37; // [rsp+D8h] [rbp-28h]
  char v38; // [rsp+DCh] [rbp-24h]
  LPVOID lpMem[2]; // [rsp+4E0h] [rbp+3E0h]
  _QWORD *v40; // [rsp+4F0h] [rbp+3F0h]
  int v41; // [rsp+4F8h] [rbp+3F8h]

  v23[0] = 0;
  v24 = 0;
  v26 = 0;
  v8 = a1;
  v28 = 0;
  v30 = 0;
  if ( a5 )
  {
    v9 = *a5;
LABEL_5:
    v26 = 1;
    v25 = v9;
    goto LABEL_6;
  }
  if ( !dword_1E5DD3E5C90 )
  {
    v9 = *(_OWORD *)&off_1E5DD2F93F8;
    goto LABEL_5;
  }
LABEL_6:
  if ( !a4 || a3 && !a2 )
  {
    v28 = 1;
    v27 = 22;
    sub_1E5DD0C1F1C(0, 0, 0, 0, 0, (__int64)v23);
LABEL_8:
    LODWORD(v10) = -1;
    goto LABEL_34;
  }
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v17[0] = a2;
  v17[1] = a3;
  v18 = 0;
  if ( (a1 & 2) != 0 || (v19 = 0, !a2) )
    v19 = 1;
  v32 = 0;
  v31[1] = v23;
  v33 = 0;
  v40 = v17;
  v31[3] = a6;
  v34 = 0;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  *(_OWORD *)lpMem = 0;
  v31[0] = a1;
  v31[2] = a4;
  v41 = 0;
  v11 = sub_1E5DD0C3C00((__int64)v31, (__int64)a2, a3, a4);
  v10 = v11;
  if ( !a2 )
    goto LABEL_33;
  if ( (v8 & 1) != 0 )
  {
    if ( !a3 && v11 )
      goto LABEL_18;
    v12 = v18;
    if ( v18 == a3 )
    {
      if ( (v10 & 0x80000000) == 0LL && v10 > a3 )
        goto LABEL_18;
      goto LABEL_33;
    }
    goto LABEL_32;
  }
  if ( (v8 & 2) == 0 )
  {
    if ( !a3 )
    {
LABEL_18:
      sub_1E5DD0E06E0(lpMem[1]);
      goto LABEL_8;
    }
    v12 = v18;
    if ( v18 == a3 )
    {
      v13 = lpMem[1];
      a2[a3 - 1] = 0;
      sub_1E5DD0E06E0(v13);
      LODWORD(v10) = -2;
      goto LABEL_34;
    }
    goto LABEL_32;
  }
  if ( a3 )
  {
    if ( v11 < 0 )
    {
      *a2 = 0;
      goto LABEL_33;
    }
    v12 = v18;
    if ( v18 == a3 )
    {
      a2[a3 - 1] = 0;
      goto LABEL_33;
    }
LABEL_32:
    a2[v12] = 0;
  }
LABEL_33:
  sub_1E5DD0E06E0(lpMem[1]);
LABEL_34:
  if ( v26 == 2 )
    *(_DWORD *)(v23[0] + 936LL) &= ~2u;
  if ( v28 )
  {
    v14 = v27;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v23) + 32) = v14;
  }
  if ( v30 )
  {
    v15 = v29;
    *(_DWORD *)(sub_1E5DD0C1BE8((__int64)v23) + 36) = v15;
  }
  return (unsigned int)v10;
}

