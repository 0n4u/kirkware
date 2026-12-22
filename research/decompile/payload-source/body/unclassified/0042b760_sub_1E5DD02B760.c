// RVA 0x42b760  size 2232 B  kind function
// class -
// symbol sub_1E5DD02B760  category unclassified
// body is Hex-Rays output, unmodified: 0042b760.c
// RVA 0x42B760  EA 0x1E5DD02B760  size 2232
// name sub_1E5DD02B760
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02B760(__int64 a1, _BYTE *a2)
{
  _QWORD *v2; // rsi
  __int64 v3; // r14
  int v5; // ebp
  unsigned int v6; // edi
  __int64 v7; // rax
  const char *v8; // rsi
  const char *v9; // r13
  __int64 result; // rax
  const char *v11; // r12
  __int64 v12; // rax
  _BYTE *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rax
  const char *v16; // rcx
  void *v17; // rcx
  _BYTE *v18; // r14
  const char *v19; // rdx
  _BYTE *v20; // r8
  _BYTE *v21; // rdi
  _BYTE *v22; // r11
  _BYTE *v23; // r10
  _BYTE *v24; // rdx
  _BYTE *v25; // rcx
  _BYTE *v26; // rax
  const char *v27; // r9
  __int64 v28; // rsi
  bool v29; // zf
  __int64 v30; // rdx
  unsigned int v31; // eax
  __int64 v32; // rdx
  _DWORD *v33; // [rsp+50h] [rbp-88h]
  _BYTE *v34; // [rsp+58h] [rbp-80h]
  _BYTE *v35; // [rsp+60h] [rbp-78h]
  _QWORD v36[14]; // [rsp+68h] [rbp-70h] BYREF
  _BYTE *v37; // [rsp+E0h] [rbp+8h]
  __int64 v38; // [rsp+E8h] [rbp+10h]
  __int64 v39; // [rsp+F0h] [rbp+18h]
  const char *v40; // [rsp+F8h] [rbp+20h]

  v2 = *(_QWORD **)(a1 + 456);
  v3 = *(_QWORD *)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 2440);
  v6 = 0;
  *a2 = 1;
  v33 = v2;
  v40 = nullptr;
  v39 = 0;
  v38 = 0;
  v37 = nullptr;
  sub_1E5DCFE85A0(v36, 0x10000);
  *v2 = *(unsigned int *)(a1 + 4400);
  if ( !*(_QWORD *)(a1 + 3216) )
  {
    v7 = off_1E5DD2F6DB0(*(_QWORD *)(v3 + 104));
    *(_QWORD *)(a1 + 3216) = v7;
    if ( !v7 )
      return 27;
    *(_DWORD *)(a1 + 3224) = *(_DWORD *)(v3 + 1996);
    *(_DWORD *)(a1 + 3228) = *(_DWORD *)(*(_QWORD *)(v3 + 992) + 148LL);
  }
  *(_BYTE *)(a1 + 490) = 1;
  switch ( v5 )
  {
    case 1:
      v8 = "OPTIONS";
      goto LABEL_15;
    case 2:
      v8 = "DESCRIBE";
      *(_BYTE *)(a1 + 490) = 0;
      goto LABEL_15;
    case 3:
      v8 = "ANNOUNCE";
      goto LABEL_15;
    case 4:
      v8 = "SETUP";
      goto LABEL_15;
    case 5:
      v8 = "PLAY";
      goto LABEL_15;
    case 6:
      v8 = "PAUSE";
      goto LABEL_15;
    case 7:
      v8 = "TEARDOWN";
      goto LABEL_15;
    case 8:
      v8 = "GET_PARAMETER";
      *(_BYTE *)(a1 + 490) = 0;
      goto LABEL_15;
    case 9:
      v8 = "SET_PARAMETER";
      goto LABEL_15;
    case 10:
      v8 = "RECORD";
LABEL_15:
      v9 = *(const char **)(a1 + 2200);
      if ( !v9 && (v5 & 0xFFFFFFF8) != 0 )
      {
        sub_1E5DCFE90A0(a1, "Refusing to issue an RTSP request [%s] without a session ID.", v8);
        sub_1E5DCFE8570((__int64)v36);
        return 43;
      }
      v11 = "*";
      if ( *(_QWORD *)(a1 + 2208) )
        v11 = *(const char **)(a1 + 2208);
      v12 = sub_1E5DD032CA0(a1, "Transport", 9);
      v13 = (_BYTE *)v12;
      if ( v5 == 4 )
      {
        if ( !v12 )
        {
          if ( !*(_QWORD *)(a1 + 2216) )
          {
            sub_1E5DCFE90A0(a1, "Refusing to issue an RTSP SETUP without a Transport: header.");
            sub_1E5DCFE8570((__int64)v36);
            return 43;
          }
          off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4888));
          *(_QWORD *)(a1 + 4888) = 0;
          v14 = sub_1E5DCFE99D0((__int64)"Transport: %s\r\n", *(const char **)(a1 + 2216));
          *(_QWORD *)(a1 + 4888) = v14;
          v13 = (_BYTE *)v14;
          if ( !v14 )
            return 27;
        }
      }
      else if ( v5 == 2 )
      {
        v15 = sub_1E5DD032CA0(a1, "Accept", 6);
        v16 = "Accept: application/sdp\r\n";
        if ( v15 )
          v16 = nullptr;
        v40 = v16;
        if ( !sub_1E5DD032CA0(a1, "Accept-Encoding", 15) )
        {
          if ( *(_QWORD *)(a1 + 2056) )
          {
            off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4840));
            *(_QWORD *)(a1 + 4840) = 0;
            v39 = sub_1E5DCFE99D0((__int64)"Accept-Encoding: %s\r\n", *(const char **)(a1 + 2056));
            *(_QWORD *)(a1 + 4840) = v39;
            if ( !v39 )
            {
              sub_1E5DCFE8570((__int64)v36);
              return 27;
            }
          }
        }
      }
      if ( sub_1E5DD032CA0(a1, "User-Agent", 10) && (v17 = *(void **)(a1 + 4832)) != nullptr )
      {
        off_1E5DD2F6DA0(v17);
        *(_QWORD *)(a1 + 4832) = 0;
      }
      else if ( !sub_1E5DD032CA0(a1, "User-Agent", 10) && *(_QWORD *)(a1 + 2136) )
      {
        v37 = *(_BYTE **)(a1 + 4832);
      }
      v6 = sub_1E5DD028320(a1, (_BYTE *)v3, (int)v8, 0, (__int64)v11, 0);
      if ( v6 )
        goto LABEL_78;
      v34 = *(_BYTE **)(a1 + 4848);
      v35 = *(_BYTE **)(a1 + 4920);
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4864));
      *(_QWORD *)(a1 + 4864) = 0;
      if ( *(_QWORD *)(a1 + 4552) && !sub_1E5DD032CA0(a1, "Referer", 7) )
        *(_QWORD *)(a1 + 4864) = sub_1E5DCFE99D0((__int64)"Referer: %s\r\n", *(const char **)(a1 + 4552));
      v18 = *(_BYTE **)(a1 + 4864);
      if ( *(_BYTE *)(a1 + 4960) && (v5 & 0xF) != 0 && !sub_1E5DD032CA0(a1, "Range", 5) && *(_QWORD *)(a1 + 4384) )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4856));
        v19 = *(const char **)(a1 + 4384);
        *(_QWORD *)(a1 + 4856) = 0;
        v38 = sub_1E5DCFE99D0((__int64)"Range: %s\r\n", v19);
        *(_QWORD *)(a1 + 4856) = v38;
      }
      if ( sub_1E5DD032CA0(a1, "CSeq", 4) )
      {
        sub_1E5DCFE90A0(a1, "CSeq cannot be set as a custom header.");
        sub_1E5DCFE8570((__int64)v36);
        return 85;
      }
      if ( sub_1E5DD032CA0(a1, "Session", 7) )
      {
        sub_1E5DCFE90A0(a1, "Session ID cannot be set as a custom header.");
        sub_1E5DCFE8570((__int64)v36);
        return 43;
      }
      v6 = sub_1E5DCFE8520((__int64)v36, (__int64)"%s %s RTSP/1.0\r\nCSeq: %ld\r\n", v8, v11, *v33);
      if ( v6 )
        goto LABEL_78;
      if ( v9 )
      {
        v6 = sub_1E5DCFE8520((__int64)v36, (__int64)"Session: %s\r\n", v9);
        if ( v6 )
          goto LABEL_78;
      }
      v20 = byte_1E5DD243C45;
      v21 = byte_1E5DD243C45;
      if ( v34 )
        v21 = v34;
      v22 = byte_1E5DD243C45;
      v23 = byte_1E5DD243C45;
      v24 = byte_1E5DD243C45;
      v25 = byte_1E5DD243C45;
      if ( v35 )
        v22 = v35;
      if ( v37 )
        v23 = v37;
      if ( v18 )
        v24 = v18;
      if ( v38 )
        v25 = (_BYTE *)v38;
      v26 = byte_1E5DD243C45;
      if ( v39 )
        v26 = (_BYTE *)v39;
      v27 = byte_1E5DD243C45;
      if ( v40 )
        v27 = v40;
      if ( v13 )
        v20 = v13;
      v6 = sub_1E5DCFE8520((__int64)v36, (__int64)"%s%s%s%s%s%s%s%s", v20, v27, v26, v25, v24, v23, v22, v21);
      off_1E5DD2F6DA0(*(LPVOID *)(a1 + 4848));
      *(_QWORD *)(a1 + 4848) = 0;
      if ( v6 )
        goto LABEL_78;
      if ( ((v5 - 2) & 0xFFFFFFFD) == 0 )
      {
        v6 = sub_1E5DD0278C0(a1, (__int64)v36);
        if ( v6 )
          goto LABEL_78;
      }
      v6 = sub_1E5DD027580(a1, 0, 11, (__int64)v36);
      if ( v6 )
        goto LABEL_78;
      if ( v5 == 3 || (unsigned int)(v5 - 8) <= 1 )
      {
        if ( *(_BYTE *)(a1 + 4969) )
        {
          v28 = *(_QWORD *)(a1 + 4448);
          *(_BYTE *)(a1 + 4946) = 4;
          v6 = sub_1E5DCFE76C0(a1, v28);
          v29 = v6 == 0;
        }
        else
        {
          v30 = *(_QWORD *)(a1 + 560);
          if ( v30 )
          {
            v28 = -1;
            do
              ++v28;
            while ( *(_BYTE *)(v30 + v28) );
            v31 = sub_1E5DCFE7610(a1, v30, v28);
          }
          else
          {
            v28 = *(_QWORD *)(a1 + 4448);
            if ( v28 < 0 )
            {
              v28 = 0;
              v31 = sub_1E5DCFE7780(a1);
            }
            else
            {
              v31 = sub_1E5DCFE76C0(a1, *(_QWORD *)(a1 + 4448));
            }
          }
          v6 = v31;
          v29 = v31 == 0;
        }
        if ( !v29 )
          goto LABEL_78;
        if ( v28 <= 0 )
        {
          if ( v5 == 8 )
          {
            *(_BYTE *)(a1 + 4946) = 5;
            *(_BYTE *)(a1 + 490) = 1;
          }
        }
        else
        {
          if ( !sub_1E5DD032CA0(a1, "Content-Length", 14) )
          {
            v6 = sub_1E5DCFE8520((__int64)v36, (__int64)"Content-Length: %lld\r\n", v28);
            if ( v6 )
              goto LABEL_78;
          }
          if ( (unsigned int)(v5 - 8) <= 1 && !sub_1E5DD032CA0(a1, "Content-Type", 12) )
          {
            v6 = sub_1E5DCFE8560((__int64)v36, (__int64)"Content-Type: text/parameters\r\n", 31);
            if ( v6 )
              goto LABEL_78;
          }
          if ( v5 == 3 && !sub_1E5DD032CA0(a1, "Content-Type", 12) )
          {
            v6 = sub_1E5DCFE8560((__int64)v36, (__int64)"Content-Type: application/sdp\r\n", 31);
            if ( v6 )
              goto LABEL_78;
          }
        }
      }
      else
      {
        v6 = sub_1E5DCFE7780(a1);
        if ( v6 )
        {
LABEL_78:
          sub_1E5DCFE8570((__int64)v36);
          return v6;
        }
      }
      v6 = sub_1E5DCFE8560((__int64)v36, (__int64)"\r\n", 2);
      if ( v6 )
        goto LABEL_78;
      sub_1E5DD033720(a1, 3, -1);
      v6 = sub_1E5DCFFE9C0(a1, (__int64)v36, 11);
      if ( !v6 )
      {
        ++*(_DWORD *)(a1 + 4400);
        v32 = *(_QWORD *)(a1 + 280);
        if ( v32 )
        {
          sub_1E5DD0070E0(a1, v32);
          if ( (unsigned int)sub_1E5DD007590(a1) )
            v6 = 42;
        }
        goto LABEL_78;
      }
      sub_1E5DCFE90A0(a1, "Failed sending RTSP request");
      sub_1E5DCFE8570((__int64)v36);
      result = v6;
      break;
    case 11:
      *(_BYTE *)(a1 + 490) = 0;
      sub_1E5DD033720(a1, 1, -1);
      goto LABEL_78;
    case 12:
      sub_1E5DCFE90A0(a1, "Got invalid RTSP request: RTSPREQ_LAST");
      return 43;
    default:
      sub_1E5DCFE90A0(a1, "Got invalid RTSP request");
      return 43;
  }
  return result;
}

