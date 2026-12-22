// RVA 0x1217b0  size 320 B  kind function
// class -
// symbol sub_1E5DCD217B0  category unclassified
// body is Hex-Rays output, unmodified: 001217b0.c
// RVA 0x1217B0  EA 0x1E5DCD217B0  size 320
// name sub_1E5DCD217B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCD217B0(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rcx
  _BYTE v9[24]; // [rsp+20h] [rbp-58h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-30h]
  __int64 v12; // [rsp+50h] [rbp-28h]
  __int128 v13; // [rsp+58h] [rbp-20h]

  if ( *(_QWORD *)(a2 + 40) )
  {
    *(_QWORD *)&v10 = *(_QWORD *)(a2 + 32);
    v11 = *(_QWORD *)(a2 + 48);
    (*(void (__fastcall **)(_BYTE *, __int64))(v10 + 8))(v9, a2 + 8);
  }
  else
  {
    v10 = 0;
    v11 = 0;
  }
  v12 = *(_QWORD *)(a2 + 56);
  v13 = 0;
  v4 = *(_QWORD *)(a2 + 72);
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  v5 = *(_QWORD *)(a2 + 64);
  *(_QWORD *)&v13 = v5;
  v6 = *(_QWORD *)(a2 + 72);
  *((_QWORD *)&v13 + 1) = v6;
  if ( *((_QWORD *)&v10 + 1) )
  {
    v7 = v10;
    *(_QWORD *)(a1 + 32) = v10;
    *(_QWORD *)(a1 + 48) = v11;
    *(_QWORD *)&v10 = 0;
    v11 = 0;
    (*(void (__fastcall **)(__int64, _BYTE *))(v7 + 16))(a1 + 8, v9);
    v6 = *((_QWORD *)&v13 + 1);
    v5 = v13;
  }
  else
  {
    *(_QWORD *)(a1 + 32) = 0;
    *(_QWORD *)(a1 + 40) = 0;
    *(_QWORD *)(a1 + 48) = 0;
  }
  *(_QWORD *)(a1 + 56) = v12;
  *(_QWORD *)(a1 + 64) = v5;
  *(_QWORD *)(a1 + 72) = v6;
  *(_QWORD *)(a1 + 80) = *(_QWORD *)(a2 + 80);
  *(_QWORD *)(a1 + 88) = 0;
  *(_QWORD *)(a1 + 96) = 0;
  *(_QWORD *)(a1 + 88) = *(_QWORD *)(a2 + 88);
  *(_QWORD *)(a1 + 96) = *(_QWORD *)(a2 + 96);
  *(_QWORD *)(a2 + 88) = 0;
  *(_QWORD *)(a2 + 96) = 0;
  *(_QWORD *)(a1 + 104) = *(_QWORD *)(a2 + 104);
  *(_QWORD *)(a1 + 112) = *(_QWORD *)(a2 + 112);
  *(_BYTE *)(a1 + 120) = *(_BYTE *)(a2 + 120);
  return a1;
}

