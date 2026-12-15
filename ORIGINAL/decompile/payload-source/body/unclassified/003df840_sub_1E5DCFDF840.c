// RVA 0x3df840  size 802 B  kind function
// class -
// symbol sub_1E5DCFDF840  category unclassified
// body is Hex-Rays output, unmodified: 003df840.c
// RVA 0x3DF840  EA 0x1E5DCFDF840  size 802
// name sub_1E5DCFDF840
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFDF840(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        signed __int64 a4,
        __int64 *a5,
        unsigned __int8 *a6)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rsi
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  char v13; // al
  unsigned __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r13
  unsigned __int64 v17; // rax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r8
  _BYTE v23[4]; // [rsp+40h] [rbp-168h] BYREF
  unsigned int v24; // [rsp+44h] [rbp-164h] BYREF
  __int64 v25; // [rsp+48h] [rbp-160h]
  _BYTE v26[256]; // [rsp+50h] [rbp-158h] BYREF

  v6 = *(_QWORD *)(a2 + 16);
  v7 = a4;
  v25 = a3;
  if ( *(_BYTE *)(v6 + 129) )
  {
    sub_1E5DCFE93B0(a1, "cr_mime_read(len=%zu) is errored -> %d, eos=0", a4, *(_DWORD *)(v6 + 56));
    *a5 = 0;
    *a6 = 0;
    return *(unsigned int *)(v6 + 56);
  }
  if ( *(_BYTE *)(v6 + 128) )
  {
    sub_1E5DCFE93B0(a1, "cr_mime_read(len=%zu) seen eos -> 0, eos=1", a4);
    *a5 = 0;
    *a6 = 1;
    return 0;
  }
  v11 = *(_QWORD *)(v6 + 40);
  if ( v11 >= 0 )
  {
    v12 = v11 - *(_QWORD *)(v6 + 48);
    if ( v12 > 0 )
    {
      if ( v12 < a4 )
        v7 = v12;
    }
    else
    {
      v7 = 0;
    }
  }
  v13 = sub_1E5DCFE8980(v6 + 64);
  v14 = v7;
  if ( !v13 )
  {
    v24 = 0;
    v15 = a3;
LABEL_18:
    v18 = sub_1E5DCFE8A90(v6 + 64, v15, v14, &v24);
    if ( v18 < 0 )
      goto LABEL_19;
    goto LABEL_21;
  }
  if ( v7 > 4 )
  {
    v18 = sub_1E5DCFE0610(a3, 1, v7, *(_QWORD *)(v6 + 32));
    goto LABEL_21;
  }
  sub_1E5DCFE93B0(a1, "cr_mime_read(len=%zu), small read, using tmp", v7);
  v16 = *(_QWORD *)(v6 + 32);
  do
  {
    v23[0] = 0;
    v17 = sub_1E5DCFE1AC0(v16, v26, 256, v23);
    v18 = v17;
  }
  while ( v17 == -2 );
  if ( v17 <= 0x100 )
  {
    v24 = 0;
    if ( sub_1E5DCFE8D10(v6 + 64, v26, v17, &v24) < 0 )
    {
LABEL_19:
      result = v24;
      *(_DWORD *)(v6 + 56) = v24;
      *(_BYTE *)(v6 + 129) = 1;
      return result;
    }
    v15 = v25;
    v14 = v7;
    goto LABEL_18;
  }
LABEL_21:
  sub_1E5DCFE93B0(a1, "cr_mime_read(len=%zu), mime_read() -> %zd", v7, v18);
  if ( v18 )
  {
    if ( v18 == 0x10000000 )
    {
      sub_1E5DCFE90A0(a1, "operation aborted by callback");
      *a5 = 0;
      *a6 = 0;
      *(_BYTE *)(v6 + 129) = 1;
      *(_DWORD *)(v6 + 56) = 42;
      return 42;
    }
    if ( v18 == 268435457 )
    {
      sub_1E5DCFE93B0(a1, "cr_mime_read(len=%zu), paused by callback", v7);
      *(_DWORD *)(a1 + 332) |= 0x20u;
      *a5 = 0;
      *a6 = 0;
    }
    else
    {
      if ( (unsigned __int64)v18 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        sub_1E5DCFE90A0(a1, "read error getting mime data");
        goto LABEL_31;
      }
      if ( v18 > v7 )
      {
        sub_1E5DCFE90A0(a1, "read function returned funny value");
LABEL_31:
        *a5 = 0;
        *a6 = 0;
        *(_BYTE *)(v6 + 129) = 1;
        *(_DWORD *)(v6 + 56) = 26;
        return 26;
      }
      v19 = *(_QWORD *)(v6 + 40);
      v20 = v18 + *(_QWORD *)(v6 + 48);
      *(_QWORD *)(v6 + 48) = v20;
      if ( v19 >= 0 )
        *(_BYTE *)(v6 + 128) = v20 >= v19;
      *a5 = v18;
      *a6 = *(_BYTE *)(v6 + 128);
    }
  }
  else
  {
    v21 = *(_QWORD *)(v6 + 40);
    if ( v21 >= 0 )
    {
      v22 = *(_QWORD *)(v6 + 48);
      if ( v22 < v21 )
      {
        sub_1E5DCFE90A0(a1, "client mime read EOF fail, only %lld/%lld of needed bytes read", v22, v21);
        return 26;
      }
    }
    *a5 = 0;
    *a6 = 1;
    *(_BYTE *)(v6 + 128) = 1;
  }
  sub_1E5DCFE93B0(
    a1,
    "cr_mime_read(len=%zu, total=%lld, read=%lld) -> %d, %zu, %d",
    v7,
    *(_QWORD *)(v6 + 40),
    *(_QWORD *)(v6 + 48),
    0,
    *a5,
    *a6);
  return 0;
}

