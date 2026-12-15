// RVA 0x420e40  size 642 B  kind function
// class -
// symbol sub_1E5DD020E40  category unclassified
// body is Hex-Rays output, unmodified: 00420e40.c
// RVA 0x420E40  EA 0x1E5DD020E40  size 642
// name sub_1E5DD020E40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD020E40(__int64 a1, _QWORD *a2, int *a3)
{
  __int64 v3; // rax
  unsigned int v7; // edi
  __int64 v8; // rsi
  int v9; // ebp
  __int64 v10; // rax
  __int64 v11; // r14
  char v12; // al
  __int64 v13; // r8
  int v14; // eax
  int v16; // eax
  int Error; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  const char *v20; // r8
  int v21; // [rsp+80h] [rbp+8h] BYREF
  int v22; // [rsp+88h] [rbp+10h] BYREF
  __int64 v23; // [rsp+90h] [rbp+18h] BYREF
  __int64 v24; // [rsp+98h] [rbp+20h]

  v3 = *(_QWORD *)(a1 + 24);
  v21 = 0;
  v7 = 0;
  v8 = v3 + 1688;
  v24 = *(_QWORD *)(v3 + 568);
  v9 = 0;
  sub_1E5DCFE9350(a1, (__int64)"getFTPResponse start");
  if ( a3 )
    *a3 = 0;
  else
    a3 = &v21;
  *a2 = 0;
  while ( !*a3 )
  {
    v10 = sub_1E5DD03E6C0(a1, v8, 0);
    if ( v10 <= 0 )
    {
      sub_1E5DCFE90A0(a1, "FTP response timeout");
      return 28;
    }
    v11 = 1000;
    if ( v10 < 1000 )
      v11 = v10;
    if ( bxz::detail::bz_stream_wrapper::vfunc5(v8 + 96) && v9 < 2 || sub_1E5DD0027B0(a1, 0) )
      goto LABEL_38;
    v12 = sub_1E5DD03E310(a1, v8);
    v13 = -1;
    if ( v12 )
      v13 = v24;
    v14 = sub_1E5DD015DA0(v24, -1, v13, v11);
    if ( v14 < 0 )
    {
      Error = WSAGetLastError();
      sub_1E5DCFE90A0(a1, "FTP response aborted due to select/poll error: %d", Error);
      return 56;
    }
    if ( v14 )
    {
LABEL_38:
      if ( (unsigned __int8)sub_1E5DD03E310(a1, v8) )
      {
        v7 = sub_1E5DD03E1C0(a1, v8);
        if ( v7 )
          break;
      }
      v7 = sub_1E5DD03E320(a1, 0, v8, (unsigned int)&v22, (__int64)&v23);
      v16 = v22;
      *(_DWORD *)(a1 + 4984) = v22;
      *a3 = v16;
      if ( v16 == 421 )
      {
        sub_1E5DCFE9190(a1, "We got a 421 - timeout");
        v18 = *(_QWORD *)(a1 + 24);
        v19 = *(unsigned __int8 *)(v18 + 1958);
        if ( (_BYTE)v19 )
        {
          if ( v18 )
            v20 = off_1E5DD1B9240[v19];
          else
            v20 = "???";
          sub_1E5DCFE9350(a1, (__int64)"[%s] -> [%s]", v20, "STOP");
        }
        *(_BYTE *)(v18 + 1958) = 0;
        v7 = 28;
        break;
      }
      if ( v7 )
        break;
      if ( v23 || !bxz::detail::bz_stream_wrapper::vfunc5(v8 + 96) )
        v9 = 0;
      else
        ++v9;
      *a2 += v23;
    }
    else if ( (unsigned int)sub_1E5DD007590(a1) )
    {
      return 42;
    }
  }
  *(_BYTE *)(v8 + 8) = 0;
  sub_1E5DCFE9350(a1, (__int64)"getFTPResponse -> result=%d, nread=%zd, ftpcode=%d", v7, *a2, *a3);
  return v7;
}

