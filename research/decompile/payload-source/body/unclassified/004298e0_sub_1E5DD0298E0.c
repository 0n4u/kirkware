// RVA 0x4298e0  size 1777 B  kind function
// class -
// symbol sub_1E5DD0298E0  category unclassified
// body is Hex-Rays output, unmodified: 004298e0.c
// RVA 0x4298E0  EA 0x1E5DD0298E0  size 1777
// name sub_1E5DD0298E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0298E0(__int64 a1, __int64 a2, __int64 a3, __int64 a4, int a5, _QWORD *a6)
{
  __int64 v6; // rsi
  unsigned int v10; // edi
  __int64 result; // rax
  int v12; // ecx
  int v13; // ecx
  _QWORD *v14; // rax
  __int64 v15; // rcx
  bool v16; // zf
  int v17; // eax
  int v18; // eax
  int v19; // edx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // r8
  __int64 v23; // rcx
  _QWORD *v24; // rax
  __int64 v25; // rax
  __int64 v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax

  v6 = *(_QWORD *)(a1 + 24);
  v10 = 0;
  *a6 = 0;
  if ( *(_DWORD *)(a1 + 340) == 3 && *(_BYTE *)(a1 + 337) != 20 )
    sub_1E5DCFE9190(a1, "Lying server, not serving HTTP/2");
  if ( *(int *)(a1 + 328) >= 200 || !a2 || (result = sub_1E5DD02AF60(a1, a2, a3), v10 = result, a2 = 0, !(_DWORD)result) )
  {
    v12 = *(_DWORD *)(a1 + 328);
    if ( v12 < 100 )
    {
      sub_1E5DCFE90A0(a1, "Unsupported response code in HTTP response");
      v10 = 1;
LABEL_108:
      if ( a2 )
      {
        v30 = sub_1E5DD02AF60(a1, a2, a3);
        if ( !v10 )
          return v30;
      }
      return v10;
    }
    if ( v12 < 200 )
    {
      *(_BYTE *)(a1 + 473) = 1;
      *(_DWORD *)(a1 + 316) = 0;
      v13 = v12 - 100;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          if ( *(_BYTE *)(a1 + 336) == 11 )
          {
            if ( *(_DWORD *)(a1 + 340) == 2 )
            {
              sub_1E5DCFE9190(a1, "Received 101, Switching to HTTP/2");
              *(_DWORD *)(a1 + 340) = 3;
              v10 = 1;
              *(_BYTE *)(*(_QWORD *)(a1 + 24) + 973LL) = 0;
              *(_BYTE *)(a1 + 473) = 1;
              *(_DWORD *)(a1 + 316) = 0;
              *(_BYTE *)(a1 + 336) = 20;
            }
            else
            {
              *(_BYTE *)(a1 + 473) = 0;
            }
          }
          else
          {
            sub_1E5DCFE90A0(a1, "unexpected 101 response code");
            v10 = 8;
          }
        }
      }
      else
      {
        v14 = sub_1E5DCFE7420(a1, (__int64)&off_1E5DD1BA6F0);
        if ( v14 )
        {
          v15 = v14[2];
          if ( *(int *)(v15 + 48) > 0 )
          {
            *(_DWORD *)(v15 + 48) = 0;
            *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFFFFBD | 2;
            sub_1E5DCFF9BF0(a1, 0);
          }
        }
      }
      goto LABEL_108;
    }
    v16 = *(_DWORD *)(a1 + 340) == 2;
    *(_BYTE *)(a1 + 473) = 0;
    if ( v16 )
    {
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 973LL) = 0;
      sub_1E5DCFF9D60(*(_QWORD *)(a1 + 232));
    }
    if ( *(_QWORD *)(a1 + 256) == -1 && !*(_BYTE *)(a1 + 485) )
    {
      if ( *(_BYTE *)(v6 + 957) )
        goto LABEL_30;
      if ( *(_BYTE *)(a1 + 337) == 11
        && (*(_DWORD *)(*(_QWORD *)(v6 + 992) + 148LL) & 0x40000) == 0
        && *(_BYTE *)(a1 + 4946) != 5 )
      {
        sub_1E5DCFE9190(a1, "no chunk, no close, no size. Assume close to signal end");
        sub_1E5DD004D60(v6, 2);
      }
    }
    if ( !*(_BYTE *)(v6 + 957) )
      goto LABEL_43;
LABEL_30:
    v17 = *(_DWORD *)(a1 + 328);
    if ( v17 == 401 )
    {
      if ( *(_DWORD *)(v6 + 1176) != 2 )
        goto LABEL_36;
    }
    else if ( v17 != 407 || *(_DWORD *)(v6 + 1180) != 2 )
    {
LABEL_36:
      if ( *(_BYTE *)(v6 + 957) )
      {
        v18 = *(_DWORD *)(a1 + 328);
        if ( v18 == 401 )
        {
          if ( *(_DWORD *)(v6 + 1424) != 1 )
            goto LABEL_43;
          goto LABEL_42;
        }
        if ( v18 == 407 && *(_DWORD *)(v6 + 1428) == 1 )
        {
LABEL_42:
          sub_1E5DCFE9190(a1, "Connection closure while negotiating auth (HTTP 1.0?)");
          *(_BYTE *)(a1 + 4957) = 1;
        }
      }
LABEL_43:
      if ( *(_DWORD *)(v6 + 1424) == 3 && *(_DWORD *)(a1 + 328) != 401 )
        *(_DWORD *)(v6 + 1424) = 4;
      if ( *(_DWORD *)(v6 + 1428) == 3 && *(_DWORD *)(a1 + 328) != 407 )
        *(_DWORD *)(v6 + 1428) = 4;
      if ( (unsigned __int8)sub_1E5DD02ACB0(a1, *(unsigned int *)(a1 + 328), a3) )
      {
        sub_1E5DCFE90A0(v20, "The requested URL returned error: %d", v19);
        v10 = 22;
        goto LABEL_108;
      }
      v10 = sub_1E5DD027CF0(v20);
      if ( v10 )
        goto LABEL_108;
      if ( *(int *)(a1 + 328) >= 300 )
      {
        if ( !*(_BYTE *)(a1 + 491)
          && !*(_BYTE *)(v6 + 957)
          && !(unsigned __int8)sub_1E5DCFE7820(a1)
          && (*(_BYTE *)(a1 + 4946) == 1
           || *(_BYTE *)(a1 + 4946) == 2
           || (unsigned int)*(unsigned __int8 *)(a1 + 4946) - 3 <= 1)
          && !sub_1E5DCFFE7D0(a1) )
        {
          if ( *(_DWORD *)(a1 + 328) == 417 && sub_1E5DCFE7420(a1, (__int64)&off_1E5DD1BA6F0) )
          {
            if ( !*(_QWORD *)(a1 + 280)
              && (v21 = sub_1E5DCFE7420(a1, (__int64)&off_1E5DD1BA6F0)) != nullptr
              && *(_DWORD *)(v21[2] + 48LL) == 1 )
            {
              sub_1E5DCFE9190(a1, "Got HTTP failure 417 while waiting for a 100");
            }
            else
            {
              sub_1E5DCFE9190(a1, "Got HTTP failure 417 while sending data");
              sub_1E5DD004D60(v6, 2);
              v10 = sub_1E5DD02A290(a1, v6, v22);
              if ( v10 )
                goto LABEL_108;
            }
            v23 = *(_QWORD *)(a1 + 4544);
            *(_BYTE *)(a1 + 4959) = 1;
            *(_QWORD *)(a1 + 448) = off_1E5DD2F6DB0(v23);
            sub_1E5DCFFE750(a1);
          }
          else if ( *(_BYTE *)(a1 + 2641) )
          {
            sub_1E5DCFE9190(a1, "HTTP error before end of send, keep sending");
            v24 = sub_1E5DCFE7420(a1, (__int64)&off_1E5DD1BA6F0);
            if ( v24 )
            {
              v25 = v24[2];
              if ( *(int *)(v25 + 48) > 0 )
              {
                *(_DWORD *)(v25 + 48) = 0;
                *(_DWORD *)(a1 + 332) = *(_DWORD *)(a1 + 332) & 0xFFFFFFBD | 2;
                sub_1E5DCFF9BF0(a1, 0);
              }
            }
          }
          else
          {
            sub_1E5DCFE9190(a1, "HTTP error before end of send, stop sending");
            sub_1E5DD004D60(v6, 2);
            v10 = sub_1E5DCFFE750(a1);
            if ( v10 )
              goto LABEL_108;
          }
        }
        if ( (unsigned __int8)sub_1E5DCFE7820(a1) && !sub_1E5DCFFE7D0(a1) )
        {
          sub_1E5DCFE9190(a1, "Keep sending data to get tossed away");
          *(_DWORD *)(a1 + 332) |= 2u;
        }
      }
      if ( *(_BYTE *)(a1 + 490) )
        *(_BYTE *)(a1 + 476) = 1;
      if ( !*(_QWORD *)(a1 + 264) && *(_BYTE *)(a1 + 336) < 0x14u )
        *(_BYTE *)(a1 + 476) = 1;
      v26 = *(_QWORD *)(a1 + 24);
      if ( *(_QWORD *)(a1 + 448) )
      {
        if ( *(_BYTE *)(v26 + 957) )
        {
          *(_DWORD *)(a1 + 332) &= ~1u;
          *(_BYTE *)(a1 + 474) = 1;
          goto LABEL_96;
        }
        *(_BYTE *)(a1 + 483) = 1;
        sub_1E5DCFE9190(a1, "Ignoring the response-body");
      }
      v27 = *(_QWORD *)(a1 + 4392);
      if ( !v27 || *(_BYTE *)(a1 + 475) || *(_BYTE *)(a1 + 4946) || *(_BYTE *)(a1 + 483) )
      {
        if ( *(_BYTE *)(a1 + 2614)
          && !*(_QWORD *)(a1 + 4384)
          && !(unsigned __int8)sub_1E5DD032D40(a1, *(_QWORD *)(a1 + 432)) )
        {
          *(_BYTE *)(a1 + 474) = 1;
          *(_DWORD *)(a1 + 4984) = 304;
          sub_1E5DCFE9190(a1, "Simulate an HTTP 304 response");
          sub_1E5DD004D60(v26, 2);
        }
      }
      else
      {
        if ( *(_QWORD *)(a1 + 256) != v27 )
        {
          sub_1E5DCFE90A0(a1, "HTTP server does not seem to support byte ranges. Cannot resume.");
          v10 = 33;
          goto LABEL_108;
        }
        sub_1E5DCFE9190(a1, "The entire document is already downloaded");
        sub_1E5DD004D60(v26, 2);
        *(_DWORD *)(a1 + 332) &= ~1u;
        *(_BYTE *)(a1 + 474) = 1;
      }
LABEL_96:
      if ( *(_BYTE *)(a1 + 487) || *(_BYTE *)(a1 + 485) )
      {
        *(_QWORD *)(a1 + 264) = -1;
        *(_QWORD *)(a1 + 256) = -1;
        goto LABEL_107;
      }
      v28 = *(_QWORD *)(a1 + 256);
      if ( v28 == -1 )
      {
LABEL_107:
        v10 = 0;
        goto LABEL_108;
      }
      v29 = *(_QWORD *)(a1 + 1744);
      if ( v29 )
      {
        if ( *(_BYTE *)(a1 + 483) )
          goto LABEL_104;
        if ( v28 > v29 )
        {
          sub_1E5DCFE90A0(a1, "Maximum file size exceeded");
          v10 = 63;
          goto LABEL_108;
        }
      }
      if ( !*(_BYTE *)(a1 + 483) )
      {
LABEL_105:
        sub_1E5DD0070B0(a1, *(_QWORD *)(a1 + 256));
        *(_QWORD *)(a1 + 264) = *(_QWORD *)(a1 + 256);
        goto LABEL_107;
      }
LABEL_104:
      sub_1E5DCFE9190(a1, "setting size while ignoring");
      goto LABEL_105;
    }
    sub_1E5DCFE9190(a1, "Connection closure while negotiating auth (HTTP 1.0?)");
    *(_BYTE *)(a1 + 4957) = 1;
    goto LABEL_36;
  }
  return result;
}

