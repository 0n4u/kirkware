// RVA 0x1d95c0  size 1025 B  kind function
// class -
// symbol sub_1E5DCDD95C0  category unknown
// body is Hex-Rays output, unmodified: 001d95c0.c
// RVA 0x1D95C0  EA 0x1E5DCDD95C0  size 1025
// name sub_1E5DCDD95C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char sub_1E5DCDD95C0()
{
  __int64 v0; // rax
  __int64 v1; // rbx
  __int64 v2; // rdi
  int v3; // r10d
  int v4; // ebp
  float v5; // xmm0_4
  float v6; // xmm1_4
  float v7; // xmm1_4
  float v8; // xmm0_4
  int v9; // r9d
  int v10; // ecx
  bool v11; // zf
  float *v12; // rsi
  float v13; // xmm2_4
  float v14; // xmm0_4
  float v15; // xmm1_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  __int128 v19; // [rsp+20h] [rbp-58h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h] BYREF

  v0 = (__int64)&retaddr;
  v1 = qword_1E5DD3EA8C8;
  v2 = *(_QWORD *)(qword_1E5DD3EA8C8 + 16456);
  v3 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18876);
  v4 = *(_DWORD *)(qword_1E5DD3EA8C8 + 18872);
  if ( !*(_BYTE *)(v2 + 352) )
  {
    v5 = *(float *)(v2 + 568);
    v6 = *(float *)(qword_1E5DD3EA8C8 + 18900);
    if ( v5 <= v6 )
      v5 = fminf(*(float *)(v2 + 576), v6);
    v7 = *(float *)(qword_1E5DD3EA8C8 + 18908);
    *(float *)(qword_1E5DD3EA8C8 + 18900) = v5;
    v8 = *(float *)(v2 + 568);
    if ( v8 <= v7 )
      v8 = fminf(*(float *)(v2 + 576), v7);
    *(float *)(v1 + 18908) = v8;
  }
  v19 = *(_OWORD *)(v1 + 18900);
  if ( *(_BYTE *)(v1 + 19301) )
  {
    LODWORD(v0) = *(_DWORD *)(v2 + 344);
    if ( *(_DWORD *)(v1 + 19280) == (_DWORD)v0 && (v3 & 4) == 0 && ((v3 & 0x10) == 0 || !*(_DWORD *)(v1 + 19312)) )
    {
      LOBYTE(v0) = sub_1E5DCDD9520(v1 + 19304);
      if ( !v9 )
      {
        *(_BYTE *)(v1 + 19301) = 0;
        LOBYTE(v0) = sub_1E5DCDD9CF0();
      }
    }
  }
  if ( !*(_BYTE *)(v1 + 19369) || (v3 & 4) != 0 )
    goto LABEL_64;
  LODWORD(v0) = *(_DWORD *)(v1 + 19372);
  if ( (v0 & 0x400) == 0 )
  {
    if ( *(_DWORD *)(v1 + 19232) != v4 || (v0 & 0x10) != 0 )
    {
      v12 = (float *)(v1 + 19440);
      if ( v2 != *(_QWORD *)(v1 + 19224) )
        v12 = (float *)(v1 + 19568);
      LOBYTE(v0) = sub_1E5DCDD90D0(v12);
      if ( (_BYTE)v0 )
        LOBYTE(v0) = sub_1E5DCDD9520((__int64)v12);
      if ( (*(_BYTE *)(v1 + 19372) & 0x20) != 0 )
      {
        v13 = *(float *)(v2 + 580);
        if ( v13 > *((float *)&v19 + 1)
          && *((float *)&v19 + 3) > *(float *)(v2 + 572)
          && *(float *)(v2 + 576) > *(float *)&v19
          && *((float *)&v19 + 2) > *(float *)(v2 + 568) )
        {
          v14 = *(float *)(v2 + 572);
          if ( v14 <= *((float *)&v19 + 3) )
            v15 = fminf(v13, *((float *)&v19 + 3));
          else
            v15 = *(float *)(v2 + 572);
          if ( v14 <= *((float *)&v19 + 1) )
            v14 = fminf(v13, *((float *)&v19 + 1));
          if ( (float)(v15 - v14) >= (float)((float)(*((float *)&v19 + 3) - *((float *)&v19 + 1)) * 0.69999999) )
          {
            LOBYTE(v0) = sub_1E5DCDD90D0((float *)(v1 + 19504));
            if ( (_BYTE)v0 )
              LOBYTE(v0) = sub_1E5DCDD9520(v1 + 19504);
          }
        }
      }
    }
    goto LABEL_64;
  }
  if ( (v0 & 0x200) != 0 )
    goto LABEL_23;
  v0 = *(_QWORD *)(v1 + 16456);
  if ( *(_DWORD *)(v1 + 19280) != *(_DWORD *)(v0 + 344) )
    goto LABEL_64;
  if ( (v3 & 1) == 0 && ((*(_BYTE *)(v1 + 8) & 1) != 0 || (v3 & 0x400) != 0) )
LABEL_23:
    LOBYTE(v0) = 1;
  else
    LOBYTE(v0) = 0;
  v10 = *(_DWORD *)(v1 + 19432);
  if ( v10 == 1 )
  {
    if ( !(_BYTE)v0 )
      goto LABEL_31;
    if ( !*(_DWORD *)(v1 + 19640) )
      sub_1E5DCDD9520(v1 + 19632);
    LODWORD(v0) = *(_DWORD *)(v1 + 19436);
    if ( (int)v0 <= 0 || (LODWORD(v0) = v0 - 1, (*(_DWORD *)(v1 + 19436) = v0) != 0) )
    {
LABEL_31:
      v11 = *(_DWORD *)(v1 + 19232) == v4;
      if ( *(_DWORD *)(v1 + 19232) != v4 )
        goto LABEL_65;
      *(_DWORD *)(v1 + 19436) = 1;
    }
    else
    {
      LOBYTE(v0) = sub_1E5DCDD9B60(v1 + 19440);
    }
  }
  else if ( v10 == -1 )
  {
    if ( *(_DWORD *)(v1 + 19232) == v4 )
    {
      if ( *(_DWORD *)(v1 + 19448) )
      {
        *(_BYTE *)(v1 + 19369) = 0;
        LOBYTE(v0) = sub_1E5DCDD9CF0();
      }
    }
    else if ( (_BYTE)v0 )
    {
      LOBYTE(v0) = sub_1E5DCDD9520(v1 + 19440);
    }
  }
  else if ( !v10 && (_BYTE)v0 )
  {
    if ( *(_DWORD *)(v1 + 19232) == v4 )
      LOBYTE(v0) = sub_1E5DCDD9B60(v1 + 19440);
    if ( !*(_DWORD *)(v1 + 19640) )
      LOBYTE(v0) = sub_1E5DCDD9520(v1 + 19632);
  }
LABEL_64:
  v11 = *(_DWORD *)(v1 + 19232) == v4;
LABEL_65:
  if ( v11 )
  {
    if ( *(_QWORD *)(v1 + 19224) != v2 )
      sub_1E5DCDD8E50(v2);
    v11 = (*(_DWORD *)(v1 + 18876) & 0x800) == 0;
    *(_DWORD *)(v1 + 19280) = *(_DWORD *)(v2 + 344);
    *(_DWORD *)(v1 + 19236) = *(_DWORD *)(v1 + 18828);
    *(_BYTE *)(v1 + 19296) = 1;
    if ( !v11 )
      *(_QWORD *)(v1 + 19288) = *(_QWORD *)(v1 + 18856);
    v16 = *(float *)(v2 + 272);
    v17 = *(float *)(v2 + 276);
    v0 = 2LL * *(int *)(v2 + 344);
    *(float *)(v2 + 8 * v0 + 936) = *(float *)&v19 - v16;
    *(float *)(v2 + 8 * v0 + 940) = *((float *)&v19 + 1) - v17;
    *(float *)(v2 + 8 * v0 + 944) = *((float *)&v19 + 2) - v16;
    *(float *)(v2 + 8 * v0 + 948) = *((float *)&v19 + 3) - v17;
  }
  return v0;
}

