// RVA 0xe5d0  size 603 B  kind function
// class -
// symbol std::unordered_map::emplace  category crt-stl  confidence CONFIRMED
// body is Hex-Rays output, unmodified: 0000e5d0.c
// RVA 0xE5D0  EA 0x1E5DCC0E5D0  size 603
// name std::unordered_map::emplace
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall std::unordered_map::emplace(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rbp
  __int64 v8; // rcx
  __int64 v9; // rdi
  unsigned __int64 v10; // rbx
  __int64 v11; // r9
  unsigned __int64 v12; // rcx
  float v13; // xmm0_4
  float v14; // xmm2_4
  float v15; // xmm0_4
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // r9
  __int128 v26; // [rsp+20h] [rbp-38h] BYREF
  __int64 *v27; // [rsp+30h] [rbp-28h] BYREF
  __int64 v28; // [rsp+38h] [rbp-20h]

  v7 = sub_1E5DCC0F4E0(a1, a3);
  sub_1E5DCC0F5B0(v8, &v26, a3, v7);
  if ( !*((_QWORD *)&v26 + 1) )
  {
    if ( qword_1E5DD76BC30 == 0x3FFFFFFFFFFFFFFLL )
      sub_1E5DD09D640("unordered_map/set too long");
    v27 = &qword_1E5DD76BC28;
    v28 = 0;
    v9 = sub_1E5DD09BEE4(64);
    v28 = v9;
    *(_QWORD *)(v9 + 16) = *(_QWORD *)a3;
    *(_OWORD *)(v9 + 24) = 0;
    *(_QWORD *)(v9 + 40) = 0;
    *(_QWORD *)(v9 + 48) = 0;
    *(_OWORD *)(v9 + 24) = *(_OWORD *)(a3 + 8);
    *(_OWORD *)(v9 + 40) = *(_OWORD *)(a3 + 24);
    *(_BYTE *)(a3 + 8) = 0;
    *(_QWORD *)(a3 + 24) = 0;
    *(_QWORD *)(a3 + 32) = 15;
    *(_QWORD *)(v9 + 56) = *a4;
    v10 = qword_1E5DD76BC58;
    v11 = qword_1E5DD76BC30;
    v12 = qword_1E5DD76BC30 + 1;
    if ( qword_1E5DD76BC30 + 1 < 0 )
      v13 = (float)(int)(v12 & 1 | (v12 >> 1)) + (float)(int)(v12 & 1 | (v12 >> 1));
    else
      v13 = (float)(int)v12;
    if ( qword_1E5DD76BC58 < 0 )
      v14 = (float)(qword_1E5DD76BC58 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD76BC58 >> 1))
          + (float)(qword_1E5DD76BC58 & 1 | (unsigned int)((unsigned __int64)qword_1E5DD76BC58 >> 1));
    else
      v14 = (float)(int)qword_1E5DD76BC58;
    if ( (float)(v13 / v14) > *(float *)&dword_1E5DD76BC20 )
    {
      v15 = sub_1E5DD0D37F0();
      v16 = 0;
      if ( v15 >= 9.223372e18 )
      {
        v15 = v15 - 9.223372e18;
        if ( v15 < 9.223372e18 )
          v16 = 0x8000000000000000uLL;
      }
      v17 = v16 + (unsigned int)(int)v15;
      v18 = 8;
      if ( v17 > 8 )
        v18 = v17;
      if ( v10 < v18 )
      {
        if ( v10 >= 0x200 || (v10 *= 8LL, v10 < v18) )
          v10 = v18;
      }
      sub_1E5DCC113B0(v18, v10);
      v26 = *(_OWORD *)sub_1E5DCC0F5B0(v19, &v27, v9 + 16, v7);
      v11 = qword_1E5DD76BC30;
    }
    v20 = v26;
    v21 = *(__int64 **)(v26 + 8);
    qword_1E5DD76BC30 = v11 + 1;
    *(_QWORD *)v9 = v26;
    *(_QWORD *)(v9 + 8) = v21;
    *v21 = v9;
    *(_QWORD *)(v20 + 8) = v9;
    v22 = 2 * (v7 & qword_1E5DD76BC50);
    v23 = qword_1E5DD76BC38;
    v24 = *(_QWORD *)(qword_1E5DD76BC38 + 16 * (v7 & qword_1E5DD76BC50));
    if ( v24 == qword_1E5DD76BC28 )
    {
      *(_QWORD *)(qword_1E5DD76BC38 + 16 * (v7 & qword_1E5DD76BC50)) = v9;
LABEL_26:
      *(_QWORD *)(v23 + 8 * v22 + 8) = v9;
      goto LABEL_27;
    }
    if ( v24 == v20 )
    {
      *(_QWORD *)(qword_1E5DD76BC38 + 16 * (v7 & qword_1E5DD76BC50)) = v9;
    }
    else if ( *(__int64 **)(qword_1E5DD76BC38 + 16 * (v7 & qword_1E5DD76BC50) + 8) == v21 )
    {
      goto LABEL_26;
    }
LABEL_27:
    *(_QWORD *)a2 = v9;
    *(_BYTE *)(a2 + 8) = 1;
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v26 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}

