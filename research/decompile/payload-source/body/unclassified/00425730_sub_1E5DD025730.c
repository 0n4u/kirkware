// RVA 0x425730  size 1060 B  kind function
// class -
// symbol sub_1E5DD025730  category unclassified
// body is Hex-Rays output, unmodified: 00425730.c
// RVA 0x425730  EA 0x1E5DD025730  size 1060
// name sub_1E5DD025730
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD025730(__int64 a1, _BYTE *a2)
{
  char v2; // r14
  __int64 v4; // rsi
  __int64 result; // rax
  __int64 v6; // r15
  __int64 v7; // rcx
  bool v8; // zf
  int v9; // eax
  int v10; // edx
  int v11; // eax
  __int64 v12; // rcx
  bool v13; // cc
  __int64 v14; // rdi
  char v15; // r14
  __int64 v16; // rdx
  unsigned int v17; // esi
  __int64 v18; // r8
  __int64 v19; // rax
  int v20; // eax
  int v21; // ecx
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v24; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v25[16]; // [rsp+70h] [rbp-90h] BYREF
  _DWORD v26[6]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v27; // [rsp+98h] [rbp-68h]
  _BYTE v28[6]; // [rsp+A8h] [rbp-58h] BYREF
  __int16 v29; // [rsp+AEh] [rbp-52h]
  __int64 v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+D0h] [rbp-30h]
  _BYTE v32[80]; // [rsp+E0h] [rbp-20h] BYREF

  v2 = 0;
  *a2 = 1;
  v4 = -1;
  if ( *(_BYTE *)(a1 + 4969) )
    return sub_1E5DD025D70();
  v6 = *(unsigned int *)(*(_QWORD *)(a1 + 456) + 16LL);
  if ( (unsigned int)sub_1E5DD0D59D8(v6, v28) == -1 )
  {
LABEL_21:
    result = sub_1E5DD03FC30(a1);
    if ( (_DWORD)result )
      return result;
    v12 = *(_QWORD *)(a1 + 4392);
    v13 = v12 <= 0;
    if ( v12 < 0 )
    {
      if ( !v2 )
      {
        sub_1E5DCFE90A0(a1, "cannot get the size of file.");
        return 26;
      }
      v12 += v30;
      *(_QWORD *)(a1 + 4392) = v12;
      v13 = v12 <= 0;
    }
    if ( !v13 )
    {
      if ( v12 > v4 )
      {
        sub_1E5DCFE90A0(a1, "failed to resume file:// transfer");
        return 36;
      }
      v4 -= v12;
    }
    v14 = *(_QWORD *)(a1 + 264);
    if ( v14 <= 0 )
      v14 = v4;
    if ( v2 && v14 > 0 )
    {
      v15 = 1;
      sub_1E5DD0070B0(a1, v14);
    }
    else
    {
      v15 = 0;
    }
    v16 = *(_QWORD *)(a1 + 4392);
    if ( v16 && ((v29 & 0xF000) == 0x4000 || *(_QWORD *)(a1 + 4392) != sub_1E5DD0D7988((unsigned int)v6, v16, 0)) )
      return 36;
    v17 = sub_1E5DCFFA400(a1, &v22, &v23);
    if ( !v17 )
    {
      if ( (v29 & 0xF000) == 0x4000 )
      {
        sub_1E5DCFE90A0(a1, "Directory listing not yet implemented on this platform.");
        v17 = 26;
      }
      else
      {
        while ( 1 )
        {
          v18 = v23 - 1;
          if ( v15 && v14 < v18 )
            v18 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(v14);
          v19 = sub_1E5DCFE84A0((unsigned int)v6, v22, v18);
          if ( v19 <= 0 )
            break;
          *(_BYTE *)(v19 + v22) = 0;
          if ( v15 )
          {
            if ( !v14 )
              break;
            v14 -= v19;
          }
          v17 = sub_1E5DCFE71B0(a1, 1u, v22, v19);
          if ( v17 )
            goto LABEL_58;
          if ( (unsigned int)sub_1E5DD007590(a1) )
          {
            v17 = 42;
            goto LABEL_58;
          }
          v24 = *(_OWORD *)sub_1E5DD010AE0((__int64)v25);
          v17 = sub_1E5DD0343D0(a1, &v24);
          if ( v17 )
            goto LABEL_58;
        }
      }
      v20 = sub_1E5DD007590(a1);
      v21 = v17;
      if ( v20 )
        v21 = 42;
      v17 = v21;
    }
LABEL_58:
    sub_1E5DCFFA570(a1);
    return v17;
  }
  v2 = 1;
  v7 = v31;
  v8 = (v29 & 0xF000) == 0x4000;
  *(_QWORD *)(a1 + 5000) = v31;
  if ( !v8 )
    v4 = v30;
  if ( !*(_QWORD *)(a1 + 4384) && *(_BYTE *)(a1 + 2614) )
  {
    if ( !(unsigned __int8)sub_1E5DD032D40(a1, v7) )
      return 0;
    v7 = v31;
  }
  if ( v4 >= 0 )
  {
    v9 = sub_1E5DCFE9AA0(v32, 80, "Content-Length: %lld\r\n", v4);
    result = sub_1E5DCFE71B0(a1, 4u, (__int64)v32, v9);
    if ( (_DWORD)result )
      return result;
    result = sub_1E5DCFE71B0(a1, 4u, (__int64)"Accept-ranges: bytes\r\n", 22);
    if ( (_DWORD)result )
      return result;
    v7 = v31;
  }
  result = sub_1E5DD014CE0(v7, (__int64)v26);
  if ( !(_DWORD)result )
  {
    v10 = v27 - 1;
    if ( !(_DWORD)v27 )
      v10 = 6;
    v11 = sub_1E5DCFE9AA0(
            v32,
            80,
            "Last-Modified: %s, %02d %s %4d %02d:%02d:%02d GMT\r\n",
            (const char *)*(&off_1E5DD1B6E00 + v10),
            v26[3],
            (const char *)*(&off_1E5DD1B6E40 + v26[4]),
            v26[5] + 1900,
            v26[2],
            v26[1],
            v26[0]);
    result = sub_1E5DCFE71B0(a1, 4u, (__int64)v32, v11);
    if ( !(_DWORD)result )
    {
      result = sub_1E5DCFE71B0(a1, 4u, (__int64)"\r\n", 2);
      if ( !(_DWORD)result )
      {
        sub_1E5DD0070B0(a1, v4);
        if ( *(_BYTE *)(a1 + 490) )
          return 0;
        goto LABEL_21;
      }
    }
  }
  return result;
}

