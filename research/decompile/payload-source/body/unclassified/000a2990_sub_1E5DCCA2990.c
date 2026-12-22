// RVA 0xa2990  size 805 B  kind function
// class -
// symbol sub_1E5DCCA2990  category unclassified
// body is Hex-Rays output, unmodified: 000a2990.c
// RVA 0xA2990  EA 0x1E5DCCA2990  size 805
// name sub_1E5DCCA2990
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCCA2990(__int64 a1, __int64 *a2)
{
  _QWORD *v2; // rax
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rcx
  _QWORD *v11; // rax
  unsigned __int8 v13; // [rsp+20h] [rbp-68h]
  float v14; // [rsp+24h] [rbp-64h]
  float v15; // [rsp+28h] [rbp-60h]
  unsigned int v16; // [rsp+2Ch] [rbp-5Ch]
  int v17; // [rsp+34h] [rbp-54h]
  float v18; // [rsp+38h] [rbp-50h]
  float v19; // [rsp+4Ch] [rbp-3Ch]
  _DWORD v20[5]; // [rsp+60h] [rbp-28h] BYREF
  _BYTE v21[20]; // [rsp+74h] [rbp-14h] BYREF

  v20[4] = 0;
  v20[0] = *(_DWORD *)(a1 + 204);
  v20[1] = *(_DWORD *)(a1 + 208);
  v20[2] = *(_DWORD *)(a1 + 212);
  v20[3] = *(_DWORD *)(a1 + 216);
  v16 = *(_DWORD *)(a1 + 172);
  v17 = *(_DWORD *)(a1 + 200);
  v15 = *(float *)(a1 + 196);
  if ( v17 )
  {
    if ( v17 == 1 )
    {
      if ( (float)(sub_1E5DCDD6EB0(a1) * 1.55) <= 26.0 )
        v18 = 26.0;
      else
        v18 = sub_1E5DCDD6EB0(v3) * 1.55;
      v4 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 72));
      sub_1E5DCE087F0(v4, 0);
      v19 = sub_1E5DCDD6990(v5) + 4.0;
      v14 = *(float *)sub_1E5DCDD6F60(v21) - v18;
      if ( v14 <= v19 )
      {
        if ( sub_1E5DCDD6990(v6) > v14 )
          sub_1E5DCDD6990(v7);
        sub_1E5DCDD6A50(v7);
      }
      else
      {
        sub_1E5DCDD6870(v6);
      }
      v8 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
      v13 = sub_1E5DCE18620(v8, v20, v16 | 0x80);
    }
    else
    {
      v9 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 72));
      sub_1E5DCE087F0(v9, 0);
      if ( v15 < 0.0 )
        sub_1E5DCDC7770(v10);
      sub_1E5DCDD6870(v10);
      v11 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
      v13 = sub_1E5DCE18620(v11, v20, v16 | 0x80);
    }
  }
  else
  {
    if ( v15 < 0.0 )
      sub_1E5DCDC7770(a1);
    sub_1E5DCDD6870(a1);
    v2 = sub_1E5DCC0F3C0((_QWORD *)(a1 + 32));
    v13 = sub_1E5DCE18620(v2, v20, v16);
  }
  sub_1E5DCCA12C0(qword_1E5DD769650, a2, (_QWORD *)(a1 + 32), v20);
  return v13;
}

