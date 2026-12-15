// RVA 0x20f870  size 409 B  kind function
// class -
// symbol sub_1E5DCE0F870  category unknown
// body is Hex-Rays output, unmodified: 0020f870.c
// RVA 0x20F870  EA 0x1E5DCE0F870  size 409
// name sub_1E5DCE0F870
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCE0F870(unsigned __int8 *a1, int *a2, __int64 a3, __int64 a4, int a5, int a6)
{
  int v6; // edi
  int v7; // r15d
  int v9; // edx
  __int64 v12; // r13
  const char *v13; // r10
  __int64 v14; // rax
  float v15; // xmm0_4
  __int64 result; // rax
  unsigned __int8 v17; // bp
  __int64 v18; // rax
  const char *v19; // rbx
  int v20; // r14d
  __int64 v21; // rdx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // [rsp+60h] [rbp+18h] BYREF

  v24 = a3;
  LODWORD(a3) = qword_1E5DD3EA8C8;
  v6 = 0;
  v7 = a5;
  v9 = *a2;
  v12 = qword_1E5DD3EA8C8;
  v13 = nullptr;
  if ( v9 >= 0 && v9 < a5 )
  {
    v14 = sub_1E5DCE0F860(a4, v9);
    LODWORD(a3) = qword_1E5DD3EA8C8;
    v13 = (const char *)v14;
  }
  if ( a6 != -1 && (*(_BYTE *)(v12 + 18936) & 0x10) == 0 )
  {
    v15 = sub_1E5DCE0D0A0(a6);
    *(_DWORD *)(a3 + 18936) |= 0x10u;
    *(_QWORD *)(a3 + 18996) = 0;
    *(_DWORD *)(a3 + 19004) = 2139095039;
    *(float *)(a3 + 19008) = v15;
    *(_QWORD *)(a3 + 19016) = 0;
    *(_QWORD *)(a3 + 19024) = 0;
  }
  result = sub_1E5DCE0D0F0(a1, v13, a3);
  if ( (_BYTE)result )
  {
    v17 = 0;
    if ( v7 > 0 )
    {
      v24 = 0;
      do
      {
        v18 = sub_1E5DCE0F860(a4, v6);
        v19 = "*Unknown item*";
        if ( v18 )
          v19 = (const char *)v18;
        sub_1E5DCDD3B50(v6);
        v20 = *a2;
        LOBYTE(v21) = v6 == *a2;
        if ( (unsigned __int8)sub_1E5DCE1D3C0(v19, v21, 0, &v24) && *a2 != v6 )
        {
          v17 = 1;
          *a2 = v6;
        }
        if ( v6 == v20 )
          sub_1E5DCDD3960();
        ++v6;
        --*(_DWORD *)(*(_QWORD *)(qword_1E5DD3EA8C8 + 16456) + 240LL);
      }
      while ( v6 < v7 );
    }
    sub_1E5DCDD8650();
    if ( v17 )
    {
      v22 = qword_1E5DD3EA8C8;
      if ( *(__int16 *)(qword_1E5DD3EA8C8 + 24162) <= 0 )
      {
        v23 = *(_DWORD *)(qword_1E5DD3EA8C8 + 16552);
        if ( v23 == *(_DWORD *)(v12 + 18872) || !v23 )
          *(_WORD *)(qword_1E5DD3EA8C8 + 16568) = 257;
        *(_DWORD *)(v22 + 18880) |= 4u;
      }
    }
    return v17;
  }
  return result;
}

