// RVA 0x2f3340  size 541 B  kind function
// class -
// symbol sub_1E5DCEF3340  category unclassified
// body is Hex-Rays output, unmodified: 002f3340.c
// RVA 0x2F3340  EA 0x1E5DCEF3340  size 541
// name sub_1E5DCEF3340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCEF3340(__int64 a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5)
{
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  _OWORD *v17; // rcx
  _OWORD *v18; // rcx
  _OWORD *v19; // rcx
  __int64 result; // rax
  _OWORD *v21; // rcx
  _BYTE v22[16]; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v23[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v24; // [rsp+50h] [rbp-B0h]
  __int128 v25; // [rsp+60h] [rbp-A0h]
  _OWORD v26[2]; // [rsp+70h] [rbp-90h] BYREF
  __int128 v27; // [rsp+90h] [rbp-70h]
  __int128 v28; // [rsp+A0h] [rbp-60h]
  _OWORD v29[2]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v30; // [rsp+D0h] [rbp-30h]
  __int128 v31; // [rsp+E0h] [rbp-20h]
  _OWORD v32[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v33; // [rsp+110h] [rbp+10h]
  __int128 v34; // [rsp+120h] [rbp+20h]
  int v35; // [rsp+140h] [rbp+40h] BYREF

  v35 = a1;
  v8 = sub_1E5DCDC1A00(a1, (__int64)v22, (unsigned __int8 *)&v35);
  sub_1E5DCC525A0((_QWORD *)(*(_QWORD *)v8 + 24LL));
  v10 = *(_QWORD *)sub_1E5DCDC1A00(v9, (__int64)v22, (unsigned __int8 *)&v35) + 24LL;
  memset(v32, 0, sizeof(v32));
  v33 = 0;
  v34 = 0;
  *(_QWORD *)&v32[0] = *a2;
  *((_QWORD *)&v34 + 1) = &Angle * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v10, v32);
  v12 = *(_QWORD *)sub_1E5DCDC1A00(v11, (__int64)v22, (unsigned __int8 *)&v35) + 24LL;
  memset(v29, 0, sizeof(v29));
  v30 = 0;
  v31 = 0;
  *(_QWORD *)&v29[0] = *a3;
  *((_QWORD *)&v31 + 1) = &CUserCmd * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v12, v29);
  v14 = *(_QWORD *)sub_1E5DCDC1A00(v13, (__int64)v22, (unsigned __int8 *)&v35) + 24LL;
  memset(v26, 0, sizeof(v26));
  v27 = 0;
  v28 = 0;
  *(_QWORD *)&v26[0] = *a4;
  *((_QWORD *)&v28 + 1) = &float * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v14, v26);
  v16 = *(_QWORD *)sub_1E5DCDC1A00(v15, (__int64)v22, (unsigned __int8 *)&v35) + 24LL;
  memset(v23, 0, sizeof(v23));
  v24 = 0;
  v25 = 0;
  *(_QWORD *)&v23[0] = *a5;
  *((_QWORD *)&v25 + 1) = &float * `RTTI Type Descriptor';
  sub_1E5DCEF3560(v16, v23);
  if ( (BYTE8(v25) & 3) == 1 )
  {
    v17 = *((_OWORD **)&v24 + 1);
  }
  else
  {
    if ( (BYTE8(v25) & 3) != 2 )
      goto LABEL_6;
    v17 = v23;
  }
  (*(void (__fastcall **)(_OWORD *))v25)(v17);
LABEL_6:
  *((_QWORD *)&v25 + 1) = 0;
  if ( (BYTE8(v28) & 3) == 1 )
  {
    v18 = *((_OWORD **)&v27 + 1);
  }
  else
  {
    if ( (BYTE8(v28) & 3) != 2 )
      goto LABEL_11;
    v18 = v26;
  }
  (*(void (__fastcall **)(_OWORD *))v28)(v18);
LABEL_11:
  *((_QWORD *)&v28 + 1) = 0;
  if ( (BYTE8(v31) & 3) == 1 )
  {
    v19 = *((_OWORD **)&v30 + 1);
  }
  else
  {
    if ( (BYTE8(v31) & 3) != 2 )
      goto LABEL_16;
    v19 = v29;
  }
  (*(void (__fastcall **)(_OWORD *))v31)(v19);
LABEL_16:
  *((_QWORD *)&v31 + 1) = 0;
  result = (BYTE8(v34) & 3) - 1LL;
  if ( (BYTE8(v34) & 3) == 1 )
  {
    v21 = *((_OWORD **)&v33 + 1);
  }
  else
  {
    if ( (BYTE8(v34) & 3) != 2 )
      return result;
    v21 = v32;
  }
  return (*(__int64 (__fastcall **)(_OWORD *))v34)(v21);
}

