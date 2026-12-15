// RVA 0x1fd0f0  size 654 B  kind function
// class -
// symbol sub_1E5DCDFD0F0  category unclassified
// body is Hex-Rays output, unmodified: 001fd0f0.c
// RVA 0x1FD0F0  EA 0x1E5DCDFD0F0  size 654
// name sub_1E5DCDFD0F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_DWORD *__fastcall sub_1E5DCDFD0F0(__int64 a1, _QWORD *a2, _DWORD *a3, _DWORD *a4, _DWORD *a5)
{
  int v9; // r8d
  void *v10; // rcx
  __int64 *v11; // rax
  unsigned __int8 *v12; // rdi
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // r11
  int v16; // ecx
  int v17; // eax
  _DWORD *result; // rax
  __int128 v19; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h]
  __int128 v22; // [rsp+58h] [rbp-B0h]
  _OWORD v23[2]; // [rsp+68h] [rbp-A0h]
  _OWORD v24[3]; // [rsp+88h] [rbp-80h] BYREF
  __int64 v25; // [rsp+B8h] [rbp-50h]
  __int128 v26; // [rsp+C8h] [rbp-40h]
  __int64 v27; // [rsp+D8h] [rbp-30h]
  __int64 v28; // [rsp+E0h] [rbp-28h]
  __int128 v29; // [rsp+108h] [rbp+0h]
  __int128 v30; // [rsp+118h] [rbp+10h]
  __int64 v31; // [rsp+148h] [rbp+40h]

  if ( !*(_QWORD *)(a1 + 56) )
  {
    if ( !*(_QWORD *)(a1 + 48) )
    {
      if ( !*(_DWORD *)(a1 + 120) )
      {
        v27 = 0;
        v31 = 0;
        v30 = 0;
        v28 = 0x100000002LL;
        v26 = 0;
        BYTE12(v26) = 1;
        LODWORD(v30) = 1065353216;
        v29 = 0;
        DWORD1(v29) = 2139095039;
        v20 = 0x4150000000000000LL;
        v19 = v26;
        WORD2(v30) = -1;
        v23[1] = v29;
        v22 = 0;
        v25 = 0;
        v23[0] = 0;
        memset(&v24[1], 0, 32);
        v21 = 0x100000001LL;
        LOBYTE(v22) = 1;
        v24[0] = v30;
        sub_1E5DCDC65B0((__int64)v24 + 6, 40, (int)"ProggyClean.ttf, %dpx", (unsigned int)(int)13.0);
        v10 = &unk_1E5DD27018C;
        WORD2(v24[0]) = 133;
        if ( *((_QWORD *)&v23[0] + 1) )
          v10 = *((void **)&v23[0] + 1);
        *(float *)v23 = (float)(int)(float)(*((float *)&v20 + 1) / 13.0);
        sub_1E5DCDFDD80(a1, (unsigned int)a7Hv0qsLQ65N42C, v9, (unsigned int)&v19, (__int64)v10);
      }
      v11 = *(__int64 **)(a1 + 1160);
      if ( !v11 )
      {
        qword_1E5DD76E8C0 = (__int64)sub_1E5DCE03570;
        v11 = &qword_1E5DD76E8C0;
      }
      ((void (__fastcall *)(__int64))*v11)(a1);
    }
    v12 = *(unsigned __int8 **)(a1 + 48);
    if ( v12 )
    {
      v13 = 4 * *(int *)(a1 + 64) * (__int64)*(int *)(a1 + 68);
      v15 = sub_1E5DD0CB000(v13);
      if ( qword_1E5DD3EA8C8 )
        sub_1E5DCDCA990(qword_1E5DD3EA8C8 + 24680, *(_DWORD *)(qword_1E5DD3EA8C8 + 16288), v14, v13);
      v16 = *(_DWORD *)(a1 + 68) * *(_DWORD *)(a1 + 64);
      for ( *(_QWORD *)(a1 + 56) = v15; v16 > 0; *(_DWORD *)(v15 - 4) = v17 | 0xFFFFFF )
      {
        v15 += 4;
        v17 = *v12++ << 24;
        --v16;
      }
    }
  }
  *a2 = *(_QWORD *)(a1 + 56);
  if ( a3 )
    *a3 = *(_DWORD *)(a1 + 64);
  if ( a4 )
    *a4 = *(_DWORD *)(a1 + 68);
  result = a5;
  if ( a5 )
    *a5 = 4;
  return result;
}

