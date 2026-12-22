// RVA 0x4a6750  size 410 B  kind function
// class -
// symbol sub_1E5DD0A6750  category unclassified
// body is Hex-Rays output, unmodified: 004a6750.c
// RVA 0x4A6750  EA 0x1E5DD0A6750  size 410
// name sub_1E5DD0A6750
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0A6750(unsigned __int8 *a1, unsigned __int8 *a2, unsigned __int8 *a3, unsigned __int8 *a4)
{
  unsigned __int8 *v7; // r15
  unsigned __int8 v8; // bp
  unsigned __int8 v9; // si
  __int64 v10; // r12
  __int64 v11; // r13
  unsigned __int8 v12; // si
  unsigned __int8 v13; // bp
  void (__fastcall ***v14)(_QWORD, __int64); // rax
  void (__fastcall ***v15)(_QWORD, __int64); // rax
  unsigned __int8 v16; // bp
  unsigned __int8 v17; // si
  __int64 v18; // r12
  __int64 v19; // r13
  unsigned __int8 v20; // si
  unsigned __int8 v21; // bp
  void (__fastcall ***v22)(_QWORD, __int64); // rax
  void (__fastcall ***v23)(_QWORD, __int64); // rax
  _BYTE v25[8]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v26; // [rsp+28h] [rbp-60h]
  _BYTE v27[8]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v28; // [rsp+38h] [rbp-50h]
  _BYTE v29[8]; // [rsp+40h] [rbp-48h] BYREF
  __int64 v30; // [rsp+48h] [rbp-40h]
  _BYTE v31[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v32; // [rsp+58h] [rbp-30h]

  v7 = a1;
  if ( a1 == a2 )
  {
LABEL_18:
    if ( a3 != a4 )
      return 1;
  }
  else
  {
    while ( a3 != a4 )
    {
      v8 = *a3;
      v9 = *v7;
      v10 = sub_1E5DD09FDC8(1);
      v26 = v10;
      v11 = sub_1E5DD09FDC8(1);
      v28 = v11;
      v12 = sub_1E5DD0A68F0(v9, v25);
      v13 = sub_1E5DD0A68F0(v8, v27);
      if ( v11 )
      {
        v14 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
        if ( v14 )
          (**v14)(v14, 1);
      }
      if ( v10 )
      {
        v15 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        if ( v15 )
          (**v15)(v15, 1);
      }
      if ( v12 < v13 )
        return 1;
      v16 = *v7;
      v17 = *a3;
      v18 = sub_1E5DD09FDC8(1);
      v30 = v18;
      v19 = sub_1E5DD09FDC8(1);
      v32 = v19;
      v20 = sub_1E5DD0A68F0(v17, v29);
      v21 = sub_1E5DD0A68F0(v16, v31);
      if ( v19 )
      {
        v22 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
        if ( v22 )
          (**v22)(v22, 1);
      }
      if ( v18 )
      {
        v23 = (void (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        if ( v23 )
          (**v23)(v23, 1);
      }
      if ( v20 < v21 )
        return 0;
      ++v7;
      ++a3;
      if ( v7 == a2 )
        goto LABEL_18;
    }
  }
  return 0;
}

