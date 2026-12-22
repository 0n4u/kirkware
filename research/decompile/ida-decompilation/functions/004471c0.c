// RVA 0x4471C0  EA 0x1E5DD0471C0  size 619
// name sub_1E5DD0471C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0471C0(char *a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, __int64 a6, __int64 a7)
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
  __int64 v20; // rax
  __int64 v21; // rbx
  __int64 v22; // [rsp+0h] [rbp-100h] BYREF
  char *v23; // [rsp+20h] [rbp-E0h]
  _QWORD v24[32]; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall *v25)(_QWORD, _QWORD); // [rsp+130h] [rbp+30h]
  _BYTE *v26; // [rsp+138h] [rbp+38h]
  __int64 v27; // [rsp+140h] [rbp+40h]
  int v28; // [rsp+198h] [rbp+98h]
  __int64 (__fastcall *v29)(); // [rsp+1D8h] [rbp+D8h]
  __int64 (__fastcall *v30)(_QWORD, _QWORD); // [rsp+1E0h] [rbp+E0h]
  __int64 v31; // [rsp+1E8h] [rbp+E8h]
  int v32; // [rsp+474h] [rbp+374h]
  int v33; // [rsp+478h] [rbp+378h]
  int v34; // [rsp+47Ch] [rbp+37Ch]
  __int64 v35; // [rsp+480h] [rbp+380h]
  char v36[184]; // [rsp+488h] [rbp+388h] BYREF
  _BYTE v37[256]; // [rsp+540h] [rbp+440h] BYREF
  _BYTE v38[128]; // [rsp+640h] [rbp+540h] BYREF

  v23 = a1;
  sub_1E5DD16B110(v24, 0, 1092);
  sub_1E5DD16B110(v36, 0, 184);
  v32 = 1000000;
  v33 = 1000000;
  v34 = 1000;
  v35 = 8000000;
  sub_1E5DD04E0C0(v24, a5, a6, a7);
  sub_1E5DD045130(v24, a2, a3, a4);
  if ( (unsigned int)sub_1E5DD16AF30(v37, &v22) )
    return 0;
  v10 = v23;
  v11 = v28;
  v26 = v37;
  v25 = sub_1E5DD0BE220;
  v27 = 0;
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
        v28 = v11;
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
    v11 = v28 | 0x20000;
    v28 |= 0x20000u;
  }
  if ( (v11 & 0x20000) != 0 )
  {
    v16 = sub_1E5DD0450F0((__int64)v38, 0x80u, 0, "Application built with libpng-");
    v17 = sub_1E5DD0450F0((__int64)v38, 0x80u, v16, v10);
    v18 = sub_1E5DD0450F0((__int64)v38, 0x80u, v17, " but running with ");
    sub_1E5DD0450F0((__int64)v38, 0x80u, v18, "1.6.45");
    sub_1E5DD045270((__int64)v24, v38);
    return 0;
  }
  v20 = sub_1E5DD04DF60(v24, 1296);
  v21 = v20;
  if ( !v20 )
    return 0;
  v31 = v20;
  v29 = sub_1E5DD048BF0;
  v26 = nullptr;
  v30 = sub_1E5DD048C40;
  v27 = 0;
  v25 = nullptr;
  sub_1E5DD16B4D0(v20, v24, 1296);
  return v21;
}

