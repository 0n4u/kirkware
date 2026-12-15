// RVA 0x40eb90  size 319 B  kind function
// class -
// symbol sub_1E5DD00EB90  category unclassified
// body is Hex-Rays output, unmodified: 0040eb90.c
// RVA 0x40EB90  EA 0x1E5DD00EB90  size 319
// name sub_1E5DD00EB90
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD00EB90(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  __int64 v6; // r14
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // rdi
  int v10; // r15d
  __int64 v11; // rbx
  __int64 v13; // rcx
  void *v14; // rcx
  __int128 v15; // xmm0
  _BYTE v16[40]; // [rsp+30h] [rbp-28h] BYREF

  v5 = sub_1E5DCFEC4E0(a1);
  v6 = 0;
  v7 = *(_QWORD *)(a2 + 232);
  v8 = 0;
  v9 = *(_QWORD *)(v5 + 72);
  if ( !v7 )
    return 0;
  v10 = v7 + 344;
  v11 = sub_1E5DD0364A0(v7 + 344, "tls:schannel:cert:share", 23);
  if ( !v11 )
  {
    v11 = off_1E5DD2F6DB8(1);
    if ( !v11 )
      return 0;
    if ( !sub_1E5DD035FA0(v10, (unsigned int)"tls:schannel:cert:share", 23, v11, (__int64)&sub_1E5DD00F970) )
    {
      off_1E5DD2F6DA0((LPVOID)v11);
      return 0;
    }
  }
  if ( v9 )
  {
    sub_1E5DD00E910(*(BYTE **)v9, *(_QWORD *)(v9 + 8), (BYTE *)v11, 0x20u);
    v6 = *(_QWORD *)(v9 + 8);
  }
  else
  {
    v13 = *(_QWORD *)(v5 + 8);
    if ( v13 )
    {
      v8 = off_1E5DD2F6DB0(v13);
      if ( !v8 )
        return 0;
    }
  }
  v14 = *(void **)(v11 + 48);
  if ( v14 )
    CertCloseStore(v14, 0);
  off_1E5DD2F6DA0(*(LPVOID *)(v11 + 40));
  v15 = *(_OWORD *)sub_1E5DD010AE0(v16);
  *(_QWORD *)(v11 + 48) = a3;
  *(_QWORD *)(v11 + 32) = v6;
  *(_OWORD *)(v11 + 56) = v15;
  *(_QWORD *)(v11 + 40) = v8;
  return 1;
}

