// RVA 0x4471c0  size 619 B  kind function
// class -
// symbol sub_1E5DD0471C0  category unclassified
// body is Hex-Rays output, unmodified: 004471c0.c
// RVA 0x4471C0  EA 0x1E5DD0471C0  size 619
// name sub_1E5DD0471C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void *__fastcall sub_1E5DD0471C0(char *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
{
  char *v10; // rbx
  int v11; // edx
  int v12; // r8d
  char *v13; // rax
  char v14; // r9
  int v15; // ecx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  void *v20; // rax
  void *v21; // rbx
  __int64 v22; // [rsp+0h] [rbp-100h] BYREF
  char *v23; // [rsp+20h] [rbp-E0h]
  _BYTE v24[1092]; // [rsp+30h] [rbp-D0h] BYREF
  int v25; // [rsp+474h] [rbp+374h]
  int v26; // [rsp+478h] [rbp+378h]
  int v27; // [rsp+47Ch] [rbp+37Ch]
  __int64 v28; // [rsp+480h] [rbp+380h]
  _BYTE v29[184]; // [rsp+488h] [rbp+388h] BYREF
  _BYTE v30[256]; // [rsp+540h] [rbp+440h] BYREF
  _BYTE v31[128]; // [rsp+640h] [rbp+540h] BYREF

  v23 = a1;
  memset(v24, 0, sizeof(v24));
  memset(v29, 0, sizeof(v29));
  v25 = 1000000;
  v26 = 1000000;
  v27 = 1000;
  v28 = 8000000;
  sub_1E5DD04E0C0(v24, a5, a6, a7);
  sub_1E5DD045130(v24, a2, a3, a4);
  if ( (unsigned int)sub_1E5DD16AF30(v30, &v22) )
    return nullptr;
  v10 = v23;
  v11 = *(_DWORD *)&v24[360];
  *(_QWORD *)&v24[264] = v30;
  *(_QWORD *)&v24[256] = sub_1E5DD0BE220;
  *(_QWORD *)&v24[272] = 0;
  if ( v23 )
  {
    v12 = 0;
    v13 = v23 - 1;
    do
    {
      v14 = v13["1.6.45" - v23 + 1];
      if ( *++v13 != v14 )
      {
        v11 |= 0x20000u;
        *(_DWORD *)&v24[360] = v11;
      }
      v15 = v12 + 1;
      if ( *v13 != 46 )
        v15 = v12;
      v12 = v15;
    }
    while ( v15 < 2 && *v13 && v14 );
  }
  else
  {
    v11 = *(_DWORD *)&v24[360] | 0x20000;
    *(_DWORD *)&v24[360] |= 0x20000u;
  }
  if ( (v11 & 0x20000) != 0 )
  {
    v16 = sub_1E5DD0450F0((__int64)v31, 0x80u, 0, "Application built with libpng-");
    v17 = sub_1E5DD0450F0((__int64)v31, 0x80u, v16, v10);
    v18 = sub_1E5DD0450F0((__int64)v31, 0x80u, v17, " but running with ");
    sub_1E5DD0450F0((__int64)v31, 0x80u, v18, "1.6.45");
    sub_1E5DD045270((__int64)v24, v31);
    return nullptr;
  }
  v20 = (void *)sub_1E5DD04DF60(v24, 1296);
  v21 = v20;
  if ( !v20 )
    return nullptr;
  *(_QWORD *)&v24[440] = v20;
  *(_QWORD *)&v24[424] = sub_1E5DD048BF0;
  *(_QWORD *)&v24[432] = sub_1E5DD048C40;
  memset(&v24[256], 0, 24);
  memmove(v20, v24, 0x510u);
  return v21;
}

