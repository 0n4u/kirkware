// RVA 0xb1da0  size 831 B  kind function
// class -
// symbol sub_1E5DCCB1DA0  category unclassified
// body is Hex-Rays output, unmodified: 000b1da0.c
// RVA 0xB1DA0  EA 0x1E5DCCB1DA0  size 831
// name sub_1E5DCCB1DA0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCB1DA0(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned __int8 v15; // [rsp+30h] [rbp-68h]
  unsigned __int8 v16; // [rsp+31h] [rbp-67h]
  float v17; // [rsp+34h] [rbp-64h]
  int v18; // [rsp+38h] [rbp-60h] BYREF
  int v19; // [rsp+3Ch] [rbp-5Ch] BYREF
  float v20; // [rsp+40h] [rbp-58h]
  float v21; // [rsp+44h] [rbp-54h]
  float v22; // [rsp+48h] [rbp-50h]
  int v23; // [rsp+4Ch] [rbp-4Ch]
  float v24; // [rsp+50h] [rbp-48h]
  float v25; // [rsp+54h] [rbp-44h]
  float v26; // [rsp+58h] [rbp-40h]
  float v27; // [rsp+5Ch] [rbp-3Ch]
  float v28; // [rsp+60h] [rbp-38h]
  float v29; // [rsp+64h] [rbp-34h]
  float v30; // [rsp+68h] [rbp-30h]
  float v31; // [rsp+6Ch] [rbp-2Ch]
  float v32; // [rsp+70h] [rbp-28h]
  int v33; // [rsp+74h] [rbp-24h]
  char v34[8]; // [rsp+78h] [rbp-20h] BYREF
  char v35[8]; // [rsp+80h] [rbp-18h] BYREF
  char v36[16]; // [rsp+88h] [rbp-10h] BYREF

  v33 = 0;
  v19 = *(_DWORD *)(a1 + 168);
  v18 = *(_DWORD *)(a1 + 172);
  v16 = *(_BYTE *)(a1 + 160);
  v23 = *(_DWORD *)(a1 + 200);
  v21 = *(float *)(a1 + 196);
  v17 = 70.0 * *(float *)&dword_1E5DD2FAA50;
  if ( v23 )
  {
    if ( v23 == 1 )
    {
      v3 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 72));
      sub_1E5DCE087F0(v3, 0);
      v26 = sub_1E5DCDD6990(v4);
      v24 = *(float *)sub_1E5DCDD6F00(v34);
      if ( (float)(v24 - v17) >= 0.0 )
        v25 = v24 - v17;
      else
        v25 = 0.0;
      v27 = v26 + v25;
      v20 = v26 + *(float *)(sub_1E5DCDC7770(v5) + 84);
      if ( (float)(v26 + v25) <= v20 )
        v28 = v20;
      else
        v28 = v27;
      v29 = v28;
      if ( v28 <= v20 )
      {
        v32 = sub_1E5DCDD6990(v6);
        if ( v32 <= (float)(*(float *)sub_1E5DCDD6F60(v35) - v17) )
          v30 = *(float *)sub_1E5DCDD6F60(v36) - v17;
        else
          v30 = sub_1E5DCDD6990(v7);
        sub_1E5DCDD6A50(v8);
      }
      else
      {
        sub_1E5DCDD6870(v6);
      }
      v9 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
      v15 = sub_1E5DCE0B170(v9, &v19, &v18, v16);
    }
    else
    {
      v10 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 72));
      sub_1E5DCE087F0(v10, 0);
      sub_1E5DCDC7770(v11);
      sub_1E5DCDD6870(v12);
      v13 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
      v15 = sub_1E5DCE0B170(v13, &v19, &v18, v16);
    }
  }
  else
  {
    if ( v21 < 0.0 )
      v22 = *(float *)(sub_1E5DCDC7770(a1) + 84);
    else
      v22 = v21;
    v31 = v22;
    sub_1E5DCDD6870(a1);
    v2 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
    v15 = sub_1E5DCE0B170(v2, &v19, &v18, v16);
  }
  sub_1E5DCCA1880(qword_1E5DD769650, a2, (_QWORD *)(a1 + 32), v19, v18);
  return v15;
}

