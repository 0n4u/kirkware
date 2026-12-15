// RVA 0x8DE80  EA 0x1E5DCC8DE80  size 431
// name sub_1E5DCC8DE80
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCC8DE80(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rsi
  unsigned int i; // ebx
  __int64 v7; // rax
  void **v8; // rdx
  void *v9; // r8
  bool v10; // di
  _BYTE *v11; // rcx
  _BYTE *v12; // rdx
  void *v13; // rcx
  void *Buf2[3]; // [rsp+30h] [rbp-48h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-30h]
  _BYTE *v17; // [rsp+50h] [rbp-28h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-10h]
  __int64 v19; // [rsp+98h] [rbp+20h] BYREF

  v19 = a4;
  v5 = *(_QWORD *)(a1 + 8);
  sub_1E5DCC8E030(*(_QWORD *)(a1 + 24), Buf2, a2, a3);
  for ( i = 0; i < 0x100; ++i )
  {
    LOBYTE(v19) = i;
    v7 = sub_1E5DCC8E030(*(_QWORD *)(a1 + 24), &v17, &v19, (char *)&v19 + 1);
    v8 = Buf2;
    if ( v16 > 0xF )
      v8 = (void **)Buf2[0];
    v9 = *(void **)(v7 + 16);
    if ( *(_QWORD *)(v7 + 24) > 0xFu )
      v7 = *(_QWORD *)v7;
    if ( v9 == Buf2[2] )
    {
      if ( v9 )
      {
        LODWORD(v7) = memcmp((const void *)v7, v8, (size_t)v9);
        v10 = (_DWORD)v7 == 0;
      }
      else
      {
        v10 = 1;
      }
    }
    else
    {
      v10 = 0;
    }
    if ( v18 > 0xF )
    {
      v11 = v17;
      if ( v18 + 1 >= 0x1000 )
      {
        v11 = *((_BYTE **)v17 - 1);
        if ( (unsigned __int64)(v17 - v11 - 8) > 0x1F )
          invoke_watson(nullptr, nullptr, nullptr, 0, 0);
      }
      LODWORD(v7) = j_j_j__free_base(v11);
    }
    if ( v10 )
    {
      v7 = *(_QWORD *)(v5 + 40);
      if ( !v7 )
      {
        v7 = (__int64)operator new(0x20u);
        *(_OWORD *)v7 = 0;
        *(_OWORD *)(v7 + 16) = 0;
        *(_QWORD *)(v5 + 40) = v7;
      }
      v12 = (_BYTE *)(v7 + ((unsigned __int64)i >> 3));
      LODWORD(v7) = i & 7;
      *v12 |= 1 << v7;
    }
  }
  if ( v16 > 0xF )
  {
    v13 = Buf2[0];
    if ( v16 + 1 >= 0x1000 )
    {
      v13 = *((void **)Buf2[0] - 1);
      if ( (unsigned __int64)((char *)Buf2[0] - (char *)v13 - 8) > 0x1F )
        invoke_watson(nullptr, nullptr, nullptr, 0, 0);
    }
    LODWORD(v7) = j_j_j__free_base(v13);
  }
  return v7;
}

