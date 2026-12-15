// RVA 0x1db7d0  size 684 B  kind function
// class -
// symbol sub_1E5DCDDB7D0  category unclassified
// body is Hex-Rays output, unmodified: 001db7d0.c
// RVA 0x1DB7D0  EA 0x1E5DCDDB7D0  size 684
// name sub_1E5DCDDB7D0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDB7D0()
{
  __int64 v0; // rbx
  int v1; // eax
  bool v2; // di
  __int64 v3; // rax
  __int64 v4; // rdi
  __int64 v5; // rsi
  float v6; // xmm6_4
  float v7; // xmm7_4
  float v8; // xmm8_4
  float v9; // xmm9_4
  __int64 v10; // r8
  float v11; // xmm0_4
  float v12; // xmm1_4
  int v13; // ecx
  __int64 v14; // rax
  float *v15; // rax
  __int64 v16; // rdx
  __int64 v17; // r8

  v0 = qword_1E5DD3EA8C8;
  v1 = *(_DWORD *)(qword_1E5DD3EA8C8 + 8);
  v2 = (v1 & 2) != 0 && (*(_BYTE *)(qword_1E5DD3EA8C8 + 12) & 1) != 0;
  if ( (v1 & 1) != 0 && sub_1E5DCDD4290(0x20Eu, 0xFFFFFFFF, 0) || v2 && sub_1E5DCDD4290(0x27Au, 0xFFFFFFFF, 0) )
  {
    if ( (*(_BYTE *)(v0 + 24564) & 8) != 0 )
      sub_1E5DCDDE510("[nav] NavUpdateCancelRequest()\n");
    if ( *(_DWORD *)(v0 + 16552) )
    {
      sub_1E5DCDCA250(0, 0);
    }
    else if ( *(_DWORD *)(v0 + 19280) )
    {
      sub_1E5DCDD9BB0(0);
      v3 = qword_1E5DD3EA8C8;
      *(_WORD *)(qword_1E5DD3EA8C8 + 19297) = 1;
      *(_BYTE *)(v3 + 19299) = 1;
    }
    else
    {
      v4 = *(_QWORD *)(v0 + 19224);
      if ( !v4
        || v4 == *(_QWORD *)(v4 + 888)
        || (*(_DWORD *)(v4 + 20) & 0x4000000) != 0
        || (v5 = *(_QWORD *)(v4 + 872)) == 0 )
      {
        v16 = *(int *)(v0 + 19152);
        if ( (int)v16 <= 0
          || (v17 = *(_QWORD *)(56 * v16 + *(_QWORD *)(v0 + 19160) - 48)) == 0
          || (*(_DWORD *)(v17 + 20) & 0x8000000) != 0 )
        {
          if ( v4 )
          {
            if ( (*(_DWORD *)(v4 + 20) & 0x5000000) != 0x1000000 )
              *(_DWORD *)(v4 + 928) = 0;
          }
          *(_DWORD *)(v0 + 19232) = 0;
        }
        else
        {
          sub_1E5DCDD8280(v16 - 1, 1u);
        }
      }
      else
      {
        v6 = *(float *)(v4 + 32);
        v7 = *(float *)(v4 + 36);
        v8 = v6 + *(float *)(v4 + 40);
        v9 = v7 + *(float *)(v4 + 44);
        sub_1E5DCDD2B30(v5, 0);
        v10 = qword_1E5DD3EA8C8;
        v11 = *(float *)(v5 + 272);
        v12 = *(float *)(v5 + 276);
        v13 = *(_DWORD *)(v4 + 128);
        v14 = *(_QWORD *)(qword_1E5DD3EA8C8 + 19224);
        *(_DWORD *)(qword_1E5DD3EA8C8 + 19280) = 0;
        *(_DWORD *)(v10 + 19236) = 0;
        *(_DWORD *)(v10 + 19232) = v13;
        *(_DWORD *)(v14 + 928) = v13;
        v15 = *(float **)(v10 + 19224);
        v15[234] = v6 - v11;
        v15[235] = v7 - v12;
        v15[236] = v8 - v11;
        v15[237] = v9 - v12;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 19224) + 912LL) + 8LL * *(int *)(v10 + 19280) + 968) = 2139095039;
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v10 + 19224) + 912LL) + 8LL * *(int *)(v10 + 19280) + 972) = 2139095039;
        *(_WORD *)(v10 + 19297) = 1;
        *(_BYTE *)(v10 + 19299) = 1;
      }
    }
  }
}

