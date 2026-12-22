// RVA 0x34bc70  size 484 B  kind function
// class -
// symbol sub_1E5DCF4BC70  category unclassified
// body is Hex-Rays output, unmodified: 0034bc70.c
// RVA 0x34BC70  EA 0x1E5DCF4BC70  size 484
// name sub_1E5DCF4BC70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCF4BC70(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx
  unsigned __int64 v4; // rax
  __int64 v5; // r8
  int v6; // edx
  int v7; // eax
  int v8; // eax
  __int64 v9; // rbx
  int v10; // ecx
  __int64 v11; // rdx
  int v13; // ecx

  if ( !a1 )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 48) )
    return 4294967294LL;
  if ( !*(_QWORD *)(a1 + 56) )
    return 4294967294LL;
  v2 = *(_QWORD *)(a1 + 40);
  if ( !v2 || *(_QWORD *)v2 != a1 )
    return 4294967294LL;
  v3 = *(_DWORD *)(v2 + 8);
  if ( v3 != 42 )
  {
    v4 = (unsigned int)(v3 - 57);
    if ( (unsigned int)v4 > 0x38 || (v5 = 0x100400400011001LL, !_bittest64(&v5, v4)) )
    {
      if ( v3 != 666 )
        return 4294967294LL;
    }
  }
  *(_DWORD *)(a1 + 72) = 2;
  *(_DWORD *)(a1 + 28) = 0;
  *(_DWORD *)(a1 + 12) = 0;
  *(_QWORD *)(a1 + 32) = 0;
  v6 = *(_DWORD *)(v2 + 44);
  *(_QWORD *)(v2 + 32) = *(_QWORD *)(v2 + 16);
  *(_DWORD *)(v2 + 40) = 0;
  if ( v6 < 0 )
  {
    v6 = -v6;
    *(_DWORD *)(v2 + 44) = v6;
  }
  if ( v6 == 2 )
  {
    *(_DWORD *)(v2 + 8) = 57;
    v7 = 0;
  }
  else
  {
    v8 = 113;
    if ( v6 )
      v8 = 42;
    *(_DWORD *)(v2 + 8) = v8;
    v7 = 1;
  }
  *(_DWORD *)(a1 + 76) = v7;
  *(_QWORD *)(v2 + 2880) = v2 + 188;
  *(_QWORD *)(v2 + 2896) = &off_1E5DD25F6A8;
  *(_QWORD *)(v2 + 2904) = v2 + 2480;
  *(_QWORD *)(v2 + 2920) = &off_1E5DD25F570;
  *(_QWORD *)(v2 + 2928) = v2 + 2724;
  *(_QWORD *)(v2 + 2944) = &unk_1E5DD25F608;
  *(_DWORD *)(v2 + 64) = 0;
  *(_WORD *)(v2 + 5904) = 0;
  *(_DWORD *)(v2 + 5908) = 0;
  sub_1E5DCF4F4A0();
  v9 = *(_QWORD *)(a1 + 40);
  v10 = *(_DWORD *)(v9 + 116);
  *(_DWORD *)(v9 + 88) = 2 * *(_DWORD *)(v9 + 68);
  *(_WORD *)(*(_QWORD *)(v9 + 104) + 2LL * (unsigned int)(v10 - 1)) = 0;
  memset(*(void **)(v9 + 104), 0, 2LL * (unsigned int)(*(_DWORD *)(v9 + 116) - 1));
  v11 = 2LL * *(int *)(v9 + 172);
  *(_DWORD *)(v9 + 168) = word_1E5DD25CB00[8 * *(int *)(v9 + 172) + 1];
  *(_DWORD *)(v9 + 180) = word_1E5DD25CB00[4 * v11];
  *(_DWORD *)(v9 + 184) = word_1E5DD25CB00[4 * v11 + 2];
  v13 = word_1E5DD25CB00[4 * v11 + 3];
  *(_QWORD *)(v9 + 144) = 0;
  *(_DWORD *)(v9 + 132) = 0;
  *(_DWORD *)(v9 + 156) = 0;
  *(_DWORD *)(v9 + 5900) = 0;
  *(_DWORD *)(v9 + 112) = 0;
  *(_DWORD *)(v9 + 164) = v13;
  *(_DWORD *)(v9 + 160) = 2;
  *(_DWORD *)(v9 + 136) = 2;
  return 0;
}

