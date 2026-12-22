// RVA 0x369180  size 788 B  kind function
// class -
// symbol sub_1E5DCF69180  category unclassified
// body is Hex-Rays output, unmodified: 00369180.c
// RVA 0x369180  EA 0x1E5DCF69180  size 788
// name sub_1E5DCF69180
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DCF69180(int *a1, _QWORD *a2)
{
  int v3; // edi
  unsigned __int8 v4; // cl
  int v5; // esi
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rax
  char result; // al
  int v10; // esi
  unsigned __int8 v11; // cl
  int v12; // edi
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rdi
  unsigned __int8 v17; // cl
  int v18; // esi
  __int64 v19; // rbx
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rsi
  unsigned __int8 v23; // cl
  int v24; // edi
  __int64 v25; // rbx
  __int64 v26; // rax
  __int64 v27; // rax
  _BYTE *v28; // [rsp+30h] [rbp-69h] BYREF
  int v29; // [rsp+38h] [rbp-61h]
  int v30; // [rsp+3Ch] [rbp-5Dh]
  _BYTE *v31; // [rsp+40h] [rbp-59h]
  _BYTE v32[32]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v33[40]; // [rsp+68h] [rbp-31h] BYREF
  _BYTE v34[64]; // [rsp+90h] [rbp-9h] BYREF

  switch ( a1[4] )
  {
    case 1:
      v3 = *a1;
      v4 = (*(_BYTE *)(a2[1] + 9LL) >> 4) & 7;
      if ( v3 >= 0 )
      {
        v28 = nullptr;
        v29 = 16777259;
        v30 = 16777248;
        v5 = *((_DWORD *)&v28 + v4);
      }
      else
      {
        v5 = 16777261;
        v3 = -v3;
      }
      v31 = v32;
      v6 = sub_1E5DCC0F400((__int64)v32, (__int64)(a2 + 2));
      v7 = sub_1E5DCC0F400((__int64)v33, (__int64)(a2 + 6));
      v8 = sub_1E5DCF6E8A0(v34, v7, v6);
      sub_1E5DCF6D2B0((unsigned int)&v28, *a2, v3, v5, a2[1], v8);
      sub_1E5DCF6EEA0(v34);
      result = 1;
      break;
    case 2:
      v10 = *a1;
      v11 = (*(_BYTE *)(a2[1] + 9LL) >> 4) & 7;
      v28 = nullptr;
      v29 = 16777259;
      v30 = 16777248;
      v12 = *((_DWORD *)&v28 + v11);
      v28 = v33;
      v13 = sub_1E5DCC0F400((__int64)v33, (__int64)(a2 + 2));
      v14 = sub_1E5DCC0F400((__int64)v32, (__int64)(a2 + 6));
      v15 = sub_1E5DCF6E8A0(v34, v14, v13);
      sub_1E5DCF6D2B0((unsigned int)&v28, *a2, v10, v12, a2[1], v15);
      sub_1E5DCF6EEA0(v34);
      result = 1;
      break;
    case 3:
      v16 = *(_QWORD *)a1;
      v17 = (*(_BYTE *)(a2[1] + 9LL) >> 4) & 7;
      if ( v16 >= 0 )
      {
        v28 = nullptr;
        v29 = 16777259;
        v30 = 16777248;
        v18 = *((_DWORD *)&v28 + v17);
      }
      else
      {
        v18 = 16777261;
        v16 = -v16;
      }
      v28 = v33;
      v19 = sub_1E5DCC0F400((__int64)v33, (__int64)(a2 + 2));
      v20 = sub_1E5DCC0F400((__int64)v32, (__int64)(a2 + 6));
      v21 = sub_1E5DCF6E8A0(v34, v20, v19);
      sub_1E5DCF6D2B0((unsigned int)&v28, *a2, v16, v18, a2[1], v21);
      sub_1E5DCF6EEA0(v34);
      result = 1;
      break;
    case 4:
      v22 = *(_QWORD *)a1;
      v23 = (*(_BYTE *)(a2[1] + 9LL) >> 4) & 7;
      v28 = nullptr;
      v29 = 16777259;
      v30 = 16777248;
      v24 = *((_DWORD *)&v28 + v23);
      v28 = v33;
      v25 = sub_1E5DCC0F400((__int64)v33, (__int64)(a2 + 2));
      v26 = sub_1E5DCC0F400((__int64)v32, (__int64)(a2 + 6));
      v27 = sub_1E5DCF6E8A0(v34, v26, v25);
      sub_1E5DCF6D2B0((unsigned int)&v28, *a2, v22, v24, a2[1], v27);
      sub_1E5DCF6EEA0(v34);
      result = 1;
      break;
    default:
      result = 0;
      break;
  }
  return result;
}

