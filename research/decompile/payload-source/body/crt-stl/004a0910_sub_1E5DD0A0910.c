// RVA 0x4a0910  size 200 B  kind function
// class -
// symbol sub_1E5DD0A0910  category crt-stl
// body is Hex-Rays output, unmodified: 004a0910.c
// RVA 0x4A0910  EA 0x1E5DD0A0910  size 200
// name sub_1E5DD0A0910
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0910(__int64 a1)
{
  __int64 v2; // rax
  _OWORD *v3; // rdi
  _OWORD *v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int128 v7; // xmm1
  __int64 v8; // rcx

  *(_DWORD *)a1 = sub_1E5DD0DBAB4();
  v2 = sub_1E5DD0C5850(256);
  *(_QWORD *)(a1 + 8) = v2;
  v3 = (_OWORD *)v2;
  if ( v2 )
  {
    v4 = (_OWORD *)sub_1E5DD0DC1BC();
    v5 = 4;
    v6 = 128;
    do
    {
      *v3 = *v4;
      v3[1] = v4[1];
      v3[2] = v4[2];
      v3[3] = v4[3];
      v3[4] = v4[4];
      v3[5] = v4[5];
      v3[6] = v4[6];
      v3 += 8;
      v7 = v4[7];
      v4 += 8;
      *(v3 - 1) = v7;
      --v5;
    }
    while ( v5 );
    *(_DWORD *)(a1 + 16) = 1;
  }
  else
  {
    *(_QWORD *)(a1 + 8) = sub_1E5DD0DC1BC();
    *(_DWORD *)(a1 + 16) = 0;
  }
  v8 = *(_QWORD *)(sub_1E5DD0DBB14(v5, v6) + 8);
  *(_QWORD *)(a1 + 24) = v8;
  if ( v8 )
    *(_QWORD *)(a1 + 24) = sub_1E5DD0D4350();
  return a1;
}

