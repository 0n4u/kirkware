// RVA 0x4ABF10  EA 0x1E5DD0ABF10  size 629
// name sub_1E5DD0ABF10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0ABF10(_BYTE *a1, __int64 a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int v12; // [rsp+2Ch] [rbp-D4h]
  int *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  int *v15; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v16[3]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 *v17; // [rsp+60h] [rbp-A0h]
  __int64 *v18; // [rsp+68h] [rbp-98h]
  _QWORD *v19; // [rsp+80h] [rbp-80h]
  unsigned __int64 *v20; // [rsp+88h] [rbp-78h]
  int *v21; // [rsp+98h] [rbp-68h]
  unsigned __int64 v22; // [rsp+B0h] [rbp-50h]
  int v23; // [rsp+B8h] [rbp-48h]
  int v24; // [rsp+C4h] [rbp-3Ch]
  _QWORD v25[3]; // [rsp+C8h] [rbp-38h] BYREF
  int v26; // [rsp+E0h] [rbp-20h]
  __int64 v27; // [rsp+E8h] [rbp-18h]
  __int128 v28; // [rsp+F0h] [rbp-10h]
  __int128 v29; // [rsp+100h] [rbp+0h]
  __int128 v30; // [rsp+110h] [rbp+10h]
  char v31; // [rsp+120h] [rbp+20h]
  __int128 v32; // [rsp+130h] [rbp+30h]
  __int64 v33; // [rsp+148h] [rbp+48h]

  v33 = a2;
  v13 = (int *)&unk_1E5DD262F74;
  v15 = (int *)&unk_1E5DD25F860;
  v25[1] = 0;
  v25[2] = 0;
  v26 = 0;
  v27 = 0;
  v28 = 0;
  v29 = 0;
  v30 = 0;
  v31 = 0;
  v25[0] = &std::istream::`vftable';
  v24 = 128;
  v14 = 0;
  sub_1E5DCC3B850(v25, v16, 0);
  *(_QWORD *)((char *)&v16[-1] + unk_1E5DD25F864) = &std::ostream::`vftable';
  *(_DWORD *)((char *)&v14 + v15[1] + 4) = v15[1] - 16;
  *(int **)((char *)&v13 + v13[1]) = (int *)&std::iostream::`vftable';
  *(int *)((char *)&v12 + v13[1]) = v13[1] - 32;
  *(int **)((char *)&v13 + v13[1]) = (int *)&std::basic_stringstream<char,std::char_traits<char>,std::allocator<char>>::`vftable';
  *(int *)((char *)&v12 + v13[1]) = v13[1] - 152;
  sub_1E5DCC3B770(v16);
  v16[0] = &std::stringbuf::`vftable';
  v22 = 0;
  v23 = 0;
  sub_1E5DCC35AF0(&v15, "Sec-WebSocket-Extensions: permessage-deflate");
  if ( a1[1] )
    sub_1E5DCC35AF0(&v15, "; client_no_context_takeover");
  if ( a1[2] )
    sub_1E5DCC35AF0(&v15, "; server_no_context_takeover");
  v4 = (unsigned __int8)a1[4];
  v5 = sub_1E5DCC35AF0(&v15, "; server_max_window_bits=");
  sub_1E5DCC37340(v5, v4);
  v6 = (unsigned __int8)a1[3];
  v7 = sub_1E5DCC35AF0(&v15, "; client_max_window_bits=");
  sub_1E5DCC37340(v7, v6);
  sub_1E5DCC35AF0(&v15, "\r\n");
  *(_OWORD *)a2 = 0;
  *(_QWORD *)(a2 + 16) = 0;
  *(_QWORD *)(a2 + 24) = 15;
  *(_BYTE *)a2 = 0;
  v32 = 0;
  if ( (v23 & 0x22) == 2 || (v8 = *v20) == 0 )
  {
    if ( (v23 & 4) != 0 || !*v19 )
    {
      v10 = *((_QWORD *)&v32 + 1);
      v9 = v32;
    }
    else
    {
      v9 = *v17;
      v10 = *v19 + *v21 - *v17;
    }
  }
  else
  {
    v9 = *v18;
    if ( v8 < v22 )
      v8 = v22;
    v10 = v8 - v9;
  }
  if ( v9 )
    sub_1E5DCC2A700(a2, v9, v10);
  sub_1E5DCC734C0(&v13);
  return a2;
}

