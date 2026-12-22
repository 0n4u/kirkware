// RVA 0x1c5db0  size 431 B  kind function
// class -
// symbol sub_1E5DCDC5DB0  category unclassified
// body is Hex-Rays output, unmodified: 001c5db0.c
// RVA 0x1C5DB0  EA 0x1E5DCDC5DB0  size 431
// name sub_1E5DCDC5DB0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void __fastcall sub_1E5DCDC5DB0(__int64 a1, unsigned int a2, char a3, float a4)
{
  unsigned int v5; // r10d
  __int64 v6; // r11
  unsigned int v7; // esi
  int *v8; // rbx
  int v9; // edi
  __int64 v10; // rax
  __int64 v11; // r9
  signed int v12; // eax
  __int64 v13; // rcx
  char v14; // al
  float v15; // xmm0_4
  int v16; // r8d
  int v17; // ecx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int128 v21; // [rsp+20h] [rbp-28h]
  __int64 v22; // [rsp+30h] [rbp-18h]

  if ( a2 )
  {
    v5 = a2;
    if ( *(_BYTE *)(a1 + 14545) )
    {
      v6 = *(_QWORD *)(a1 + 3640);
      v7 = a2 - 631;
      *(_BYTE *)(a1 + 14546) = 0;
      if ( a2 - 631 <= 0x17 )
        *(_BYTE *)(a1 + 14547) = 0;
      v8 = (int *)(v6 + 16320);
      v9 = *(_DWORD *)(v6 + 16320);
      LODWORD(v10) = v9 - 1;
      if ( v9 - 1 < 0 )
      {
LABEL_10:
        v11 = 0;
      }
      else
      {
        v10 = (int)v10;
        v11 = *(_QWORD *)(v6 + 16328) + 28LL * (int)v10;
        while ( *(_DWORD *)v11 != 4 || *(_DWORD *)(v11 + 12) != a2 )
        {
          v11 -= 28;
          if ( --v10 < 0 )
            goto LABEL_10;
        }
      }
      v12 = a2;
      if ( (a2 & 0xF800) != 0 )
        v12 = sub_1E5DCDC5A80(v6, a2);
      if ( (unsigned int)v12 <= 0x1FF && *(_DWORD *)(v6 + 4LL * v12 + 240) != -1 )
        v12 = *(_DWORD *)(v6 + 4LL * v12 + 240);
      v13 = 2LL * v12;
      if ( v11 )
      {
        v14 = *(_BYTE *)(v11 + 16);
        v15 = *(float *)(v11 + 20);
      }
      else
      {
        v14 = *(_BYTE *)(v6 + 16LL * v12 + 3692);
        v15 = *(float *)(v6 + 8 * v13 + 3704);
      }
      if ( v14 != a3 || v15 != a4 )
      {
        *((float *)&v22 + 1) = a4;
        *(_WORD *)((char *)&v22 + 1) = 0;
        BYTE3(v22) = 0;
        LODWORD(v21) = 4;
        DWORD1(v21) = (v7 <= 0x17) + 2;
        DWORD2(v21) = *(_DWORD *)(v6 + 16356);
        *(_DWORD *)(v6 + 16356) = DWORD2(v21) + 1;
        v16 = v8[1];
        HIDWORD(v21) = v5;
        LOBYTE(v22) = a3;
        if ( v9 == v16 )
        {
          v17 = v9 + 1;
          if ( v16 )
            v18 = v16 + v16 / 2;
          else
            v18 = 8;
          if ( v18 > v17 )
            v17 = v18;
          sub_1E5DCDDFC10(v8, (unsigned int)v17);
        }
        v19 = 28LL * *v8;
        v20 = *((_QWORD *)v8 + 1);
        *(_OWORD *)(v19 + v20) = v21;
        *(_QWORD *)(v19 + v20 + 16) = v22;
        *(_DWORD *)(v19 + v20 + 24) = 0;
        ++*v8;
      }
    }
  }
}

