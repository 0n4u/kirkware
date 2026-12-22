// RVA 0x1dcac0  size 760 B  kind function
// class -
// symbol sub_1E5DCDDCAC0  category unclassified
// body is Hex-Rays output, unmodified: 001dcac0.c
// RVA 0x1DCAC0  EA 0x1E5DCDDCAC0  size 760
// name sub_1E5DCDDCAC0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDCAC0()
{
  __int64 v0; // rdi
  char *v1; // r8
  unsigned int v2; // ecx
  unsigned __int8 v3; // r9
  __int64 v4; // rax
  float **v5; // rax
  float *v6; // rcx
  float v7; // xmm2_4
  float v8; // xmm1_4
  float v9; // xmm2_4
  float v10; // xmm1_4
  float v11; // xmm2_4
  float v12; // xmm1_4
  float v13; // xmm6_4
  float v14; // xmm7_4
  __int64 v15; // rdx
  int v16; // eax
  __int64 i; // rsi
  __int64 v18; // rbx
  const char *v19; // r10
  const char *v20; // rcx
  _BYTE *v21; // rax
  int v22; // eax
  bool v23; // zf
  int v24; // [rsp+20h] [rbp-38h] BYREF
  float v25; // [rsp+24h] [rbp-34h]
  float v26; // [rsp+28h] [rbp-30h]
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF

  v0 = qword_1E5DD3EA8C8;
  if ( *(float *)(qword_1E5DD3EA8C8 + 19728) >= 0.15000001 )
  {
    if ( !*(_QWORD *)(qword_1E5DD3EA8C8 + 19720) )
    {
      v1 = "##NavWindowingList";
      v2 = -1;
      v3 = 35;
      do
      {
        if ( v3 == 35 && *v1 == 35 && v1[1] == 35 )
          v2 = -1;
        v4 = v3;
        v3 = *v1++;
        v2 = dword_1E5DD256440[v4 ^ (unsigned __int8)v2] ^ (v2 >> 8);
      }
      while ( v3 );
      *(_QWORD *)(v0 + 19720) = sub_1E5DCDCDF30(~v2);
    }
    v5 = *(float ***)(v0 + 19216);
    v6 = *v5;
    v7 = (*v5)[3];
    v8 = (*v5)[4];
    *(_DWORD *)(v0 + 18936) |= 0x10u;
    *(float *)(v0 + 18996) = v7 * 0.2;
    *(float *)(v0 + 19000) = v8 * 0.2;
    *(_DWORD *)(v0 + 19004) = 2139095039;
    *(_DWORD *)(v0 + 19008) = 2139095039;
    *(_QWORD *)(v0 + 19016) = 0;
    *(_QWORD *)(v0 + 19024) = 0;
    v9 = v6[3];
    v10 = v6[4];
    v24 = 2;
    v11 = (float)(v9 * 0.5) + v6[1];
    v12 = (float)(v10 * 0.5) + v6[2];
    *(_DWORD *)(v0 + 18936) |= 1u;
    *(_DWORD *)(v0 + 18960) = 1056964608;
    *(float *)(v0 + 18952) = v11;
    *(_DWORD *)(v0 + 18964) = 1056964608;
    *(float *)(v0 + 18956) = v12;
    *(_DWORD *)(v0 + 18940) = 1;
    v14 = *(float *)(v0 + 14588);
    v25 = *(float *)(v0 + 14584);
    v13 = v25;
    v26 = v14;
    sub_1E5DCDDEFD0(v0 + 19072, &v24);
    *(float *)(v0 + 14584) = v13 + v13;
    *(float *)(v0 + 14588) = v14 + v14;
    sub_1E5DCDD0520("###NavWindowingList", nullptr, 791367);
    v16 = *(_DWORD *)(v0 + 16376) - 1;
    for ( i = v16; i >= 0; --i )
    {
      v18 = *(_QWORD *)(*(_QWORD *)(v0 + 0x4000) + 8 * i);
      if ( *(_BYTE *)(v18 + 183) && v18 == *(_QWORD *)(v18 + 888) && (*(_DWORD *)(v18 + 20) & 0x80000) == 0 )
      {
        v19 = *(const char **)(v18 + 8);
        v20 = v19;
        if ( v19 == (const char *)-1LL )
          goto LABEL_20;
        do
        {
          v15 = *(unsigned __int8 *)v20;
          if ( !(_BYTE)v15 )
            break;
          v21 = v20 + 1;
          if ( (_BYTE)v15 == 35 && *v21 == 35 )
            break;
          ++v20;
        }
        while ( v21 != (_BYTE *)-1LL );
        if ( v19 == v20 )
        {
LABEL_20:
          v22 = *(_DWORD *)(v18 + 20);
          if ( (v22 & 0x4000000) != 0 )
          {
            v19 = "*Missing Text*";
            if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 24480) )
              v19 = *(const char **)(qword_1E5DD3EA8C8 + 24480);
          }
          else if ( (v22 & 0x400) == 0 || (unsigned int)sub_1E5DD16BEE0(*(_QWORD *)(v18 + 8), "##MainMenuBar") )
          {
            v19 = "*Missing Text*";
            v15 = *(_QWORD *)(qword_1E5DD3EA8C8 + 24488);
            if ( v15 )
              v19 = *(const char **)(qword_1E5DD3EA8C8 + 24488);
          }
          else
          {
            v19 = "*Missing Text*";
            if ( *(_QWORD *)(qword_1E5DD3EA8C8 + 24472) )
              v19 = *(const char **)(qword_1E5DD3EA8C8 + 24472);
          }
        }
        v23 = *(_QWORD *)(v0 + 19704) == v18;
        v27 = 0;
        LOBYTE(v15) = v23;
        sub_1E5DCE1D3C0(v19, v15, 0, &v27);
      }
    }
    sub_1E5DCDD2910();
    sub_1E5DCDC7B50(1);
  }
}

