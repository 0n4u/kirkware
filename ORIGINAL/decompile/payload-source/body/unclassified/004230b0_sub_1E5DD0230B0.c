// RVA 0x4230b0  size 417 B  kind function
// class -
// symbol sub_1E5DD0230B0  category unclassified
// body is Hex-Rays output, unmodified: 004230b0.c
// RVA 0x4230B0  EA 0x1E5DD0230B0  size 417
// name sub_1E5DD0230B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0230B0(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 v4; // rsi
  __int64 v6; // rbp
  const char *v7; // r8
  __int64 v8; // rax
  __int64 v10; // rax
  unsigned int v11; // edi
  unsigned __int8 v12; // dl

  v2 = a1[3];
  v4 = a1[57];
  v6 = v2 + 1688;
  if ( v2 )
    v7 = off_1E5DD1B9240[*(unsigned __int8 *)(v2 + 1958)];
  else
    v7 = "???";
  sub_1E5DCFE9350((__int64)a1, (__int64)"[%s] ftp_state_retr()", v7);
  v8 = a1[218];
  if ( v8 && a2 > v8 )
  {
    sub_1E5DCFE90A0((__int64)a1, "Maximum file size exceeded");
    return 63;
  }
  *(_QWORD *)(v4 + 24) = a2;
  v10 = a1[549];
  if ( v10 )
  {
    if ( a2 == -1 )
    {
      sub_1E5DCFE9190((__int64)a1, "ftp server does not support SIZE");
      goto LABEL_16;
    }
    if ( v10 >= 0 )
    {
      if ( a2 >= v10 )
      {
        *(_QWORD *)(v4 + 24) = a2 - v10;
LABEL_16:
        if ( !*(_QWORD *)(v4 + 24) )
        {
          sub_1E5DD0337A0(a1);
          sub_1E5DCFE9190((__int64)a1, "File already completely downloaded");
          *(_DWORD *)(v4 + 16) = 2;
          sub_1E5DD0211D0((__int64)a1, 0);
          return 0;
        }
        sub_1E5DCFE9190((__int64)a1, "Instructs server to resume from offset %lld", a1[549]);
        v11 = sub_1E5DD03E590(a1, v6, "REST %lld", a1[549]);
        if ( !v11 )
        {
          v12 = 27;
LABEL_22:
          sub_1E5DD0211D0((__int64)a1, v12);
          return v11;
        }
        return v11;
      }
    }
    else if ( a2 >= -v10 )
    {
      *(_QWORD *)(v4 + 24) = -v10;
      a1[549] = a2 + v10;
      goto LABEL_16;
    }
    sub_1E5DCFE90A0((__int64)a1, "Offset (%lld) was beyond file size (%lld)", a1[549], a2);
    return 36;
  }
  v11 = sub_1E5DD03E590(a1, v6, "RETR %s", *(const char **)(v6 + 184));
  if ( !v11 )
  {
    v12 = 32;
    goto LABEL_22;
  }
  return v11;
}

