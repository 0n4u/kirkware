// RVA 0x1db340  size 1154 B  kind function
// class -
// symbol sub_1E5DCDDB340  category unclassified
// body is Hex-Rays output, unmodified: 001db340.c
// RVA 0x1DB340  EA 0x1E5DCDDB340  size 1154
// name sub_1E5DCDDB340
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

void sub_1E5DCDDB340()
{
  __int64 v0; // rsi
  __int64 v1; // rbx
  float *v2; // rdi
  int v3; // ecx
  int v4; // eax
  float *v5; // r14
  __int64 v6; // r8
  __int64 *v7; // r15
  int v8; // eax
  float v9; // xmm0_4
  float v10; // xmm1_4
  __int64 v11; // rdx
  int v12; // r9d
  float v13; // xmm2_4
  float v14; // xmm1_4
  float v15; // xmm3_4
  int v16; // xmm0_4
  _DWORD *v17; // rax
  int v18; // eax
  __int64 v19; // rdx
  __int64 v20; // xmm0_8
  int v21; // ecx
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rdx
  int v25; // ecx
  float v26[10]; // [rsp+20h] [rbp-28h] BYREF
  float v27; // [rsp+50h] [rbp+8h] BYREF
  float v28; // [rsp+54h] [rbp+Ch] BYREF
  __int64 v29; // [rsp+58h] [rbp+10h] BYREF

  v0 = qword_1E5DD3EA8C8;
  v1 = qword_1E5DD3EA8C8;
  v2 = (float *)(qword_1E5DD3EA8C8 + 19440);
  if ( !*(_DWORD *)(qword_1E5DD3EA8C8 + 19448) )
  {
    v2 = nullptr;
    if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19576) )
      v2 = (float *)(qword_1E5DD3EA8C8 + 19568);
  }
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19372);
  if ( (v3 & 0x400) != 0
    && !v2
    && (*(_DWORD *)(qword_1E5DD3EA8C8 + 19436) == 1 || !*(_DWORD *)(qword_1E5DD3EA8C8 + 19432))
    && *(_DWORD *)(qword_1E5DD3EA8C8 + 19640) )
  {
    v2 = (float *)(qword_1E5DD3EA8C8 + 19632);
  }
  v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19384);
  if ( v4 == 2 || v4 == 3 )
  {
    v5 = &v28;
    v6 = 4;
    v7 = (__int64 *)((char *)&v29 + 4);
  }
  else
  {
    v5 = &v27;
    v6 = 0;
    v7 = &v29;
  }
  if ( v2 )
  {
    if ( (v3 & 0x20) != 0 )
    {
      v8 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19512);
      if ( v8 )
      {
        if ( v8 != *(_DWORD *)(qword_1E5DD3EA8C8 + 19232) )
          v2 = (float *)(qword_1E5DD3EA8C8 + 19504);
      }
    }
    if ( v2 != (float *)(qword_1E5DD3EA8C8 + 19568) )
    {
      if ( *(_DWORD *)(qword_1E5DD3EA8C8 + 19576) )
      {
        if ( *(_QWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 19568) + 872LL) == *(_QWORD *)(qword_1E5DD3EA8C8 + 19224) )
        {
          v9 = v2[12];
          v10 = *(float *)(qword_1E5DD3EA8C8 + 19616);
          if ( v9 > v10 || v10 == v9 && v2[13] > *(float *)(qword_1E5DD3EA8C8 + 19620) )
            v2 = (float *)(qword_1E5DD3EA8C8 + 19568);
        }
      }
    }
    if ( !*(_DWORD *)(qword_1E5DD3EA8C8 + 19280) )
    {
      v11 = *(_QWORD *)v2;
      v12 = *(_DWORD *)(qword_1E5DD3EA8C8 + 19376);
      v13 = *(float *)(*(_QWORD *)v2 + 272LL) + v2[6];
      v14 = *(float *)(*(_QWORD *)v2 + 276LL) + v2[5];
      v15 = *(float *)(*(_QWORD *)v2 + 276LL) + v2[7];
      v26[0] = *(float *)(*(_QWORD *)v2 + 272LL) + v2[4];
      v26[2] = v13;
      v26[1] = v14;
      v26[3] = v15;
      sub_1E5DCDD7730(&v27, v11, v26, v12);
      if ( (*(_BYTE *)(v0 + 19372) & 0x40) != 0 )
      {
        if ( *(_DWORD *)(v0 + 19384) == 2 )
          v16 = *(_DWORD *)(*(_QWORD *)v2 + 144LL);
        else
          v16 = 0;
        v17 = *(_DWORD **)v2;
        v17[38] = v16;
        v17[40] = 0;
        v17[42] = 0;
      }
    }
    if ( *(_QWORD *)(v0 + 19224) != *(_QWORD *)v2 )
    {
      if ( (*(_BYTE *)(v0 + 24564) & 2) != 0 )
      {
        sub_1E5DCDDE510("[focus] NavMoveRequest: SetNavWindow(\"%s\")\n", *(const char **)(*(_QWORD *)v2 + 8LL));
        v0 = qword_1E5DD3EA8C8;
      }
      *(_QWORD *)(v1 + 19224) = *(_QWORD *)v2;
      *(_QWORD *)(v1 + 19288) = -1;
    }
    if ( *(_DWORD *)(v1 + 16552) != *((_DWORD *)v2 + 2) )
    {
      sub_1E5DCDCA250(0, 0);
      v0 = qword_1E5DD3EA8C8;
    }
    v18 = *((_DWORD *)v2 + 2);
    if ( (*(_DWORD *)(v1 + 19232) != v18 || (*(_DWORD *)(v1 + 19372) & 0x800) != 0)
      && (*(_DWORD *)(v1 + 19372) & 0x2000) == 0 )
    {
      *(_DWORD *)(v1 + 19256) = v18;
      *(float *)(v1 + 19260) = v2[3];
      *(_DWORD *)(v1 + 19264) = *(_DWORD *)(v1 + 19380);
    }
    if ( (*(_BYTE *)(v1 + 24564) & 8) != 0 )
    {
      sub_1E5DCDDE510(
        "[nav] NavMoveRequest: result NavID 0x%08X in Layer %d Window \"%s\"\n",
        *((_DWORD *)v2 + 2),
        *(_DWORD *)(v1 + 19280),
        *(const char **)(*(_QWORD *)(v1 + 19224) + 8LL));
      v0 = qword_1E5DD3EA8C8;
    }
    v19 = *(int *)(v1 + 19280);
    v20 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 19224) + 912LL) + 8 * v19 + 968);
    v21 = *((_DWORD *)v2 + 2);
    *(float *)(v0 + 19236) = v2[3];
    v22 = *(_QWORD *)(v0 + 19224);
    *(_DWORD *)(v0 + 19280) = v19;
    *(_DWORD *)(v0 + 19232) = v21;
    v29 = v20;
    *(_DWORD *)(v22 + 4 * v19 + 928) = v21;
    *(_OWORD *)(*(_QWORD *)(v0 + 19224) + 16 * v19 + 936) = *((_OWORD *)v2 + 1);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 19224) + 912LL) + 8LL * *(int *)(v0 + 19280) + 968) = 2139095039;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 19224) + 912LL) + 8LL * *(int *)(v0 + 19280) + 972) = 2139095039;
    v23 = *((_QWORD *)v2 + 5);
    if ( v23 != -1 )
      *(_QWORD *)(v1 + 19288) = v23;
    if ( (*(_DWORD *)(v1 + 19372) & 0x400) == 0 )
    {
      v24 = *(int *)(v1 + 19280);
      v27 = (float)(v2[6] + v2[4]) * 0.5;
      v28 = (float)(v2[7] + v2[5]) * 0.5;
      *(float *)v7 = *v5;
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 19224) + 912LL) + 8 * v24 + 968) = v29;
    }
    v25 = *(_DWORD *)(v1 + 19372);
    if ( (v25 & 0x400) != 0 && ((_DWORD)v2[8] & 0x400) == 0 )
    {
      v25 &= ~0x1000u;
      *(_DWORD *)(v1 + 19372) = v25;
    }
    if ( (v25 & 0x1000) != 0 )
    {
      *(_QWORD *)(v1 + 19268) = *((unsigned int *)v2 + 2);
      if ( (v25 & 0x400) != 0 )
        *(_DWORD *)(v1 + 19272) = 5;
    }
    if ( (v25 & 0x4000) == 0 )
    {
      *(_WORD *)(v0 + 19297) = 1;
      *(_BYTE *)(v0 + 19299) = 1;
    }
  }
  else
  {
    if ( (*(_DWORD *)(qword_1E5DD3EA8C8 + 19372) & 0x400) != 0 )
    {
      v3 |= 0x4000u;
      *(_DWORD *)(qword_1E5DD3EA8C8 + 19372) = v3;
    }
    if ( *(_DWORD *)(v0 + 19232) && (v3 & 0x4000) == 0 )
    {
      *(_WORD *)(v0 + 19297) = 1;
      *(_BYTE *)(v0 + 19299) = 1;
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v0 + 19224) + 912LL) + 8LL * *(int *)(v0 + 19280) + v6 + 968) = 2139095039;
    if ( (*(_BYTE *)(v0 + 24564) & 8) != 0 )
      sub_1E5DCDDE510("[nav] NavMoveSubmitted but not led to a result!\n");
  }
}

