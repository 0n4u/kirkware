// RVA 0x205d70  size 3011 B  kind function
// class -
// symbol sub_1E5DCE05D70  category unclassified
// body is Hex-Rays output, unmodified: 00205d70.c
// RVA 0x205D70  EA 0x1E5DCE05D70  size 3011
// name sub_1E5DCE05D70
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

_BOOL8 __fastcall sub_1E5DCE05D70(HWND hWnd, unsigned int a2, unsigned __int64 a3, int a4)
{
  __int64 v7; // rbx
  __int64 v8; // r14
  char v9; // di
  float v10; // xmm6_4
  __int16 v11; // ax
  float v12; // xmm3_4
  __int16 v13; // ax
  float v14; // xmm3_4
  __int16 v15; // ax
  float v16; // xmm3_4
  __int16 v17; // ax
  float v18; // xmm3_4
  int v19; // ebx
  signed int v20; // eax
  signed int v21; // r14d
  __int64 v22; // rsi
  __int64 v23; // rbx
  float v24; // xmm3_4
  __int64 v25; // rbx
  __int64 v26; // rbx
  float v27; // xmm3_4
  __int64 v28; // rbx
  __int64 v29; // rbx
  float v30; // xmm3_4
  __int64 v31; // rbx
  __int64 v32; // rdx
  int *v33; // rdi
  int v34; // r9d
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  char v38; // cl
  int v39; // eax
  int v40; // r8d
  int v41; // ecx
  int v42; // eax
  __int64 v43; // xmm1_8
  __int64 v44; // rcx
  __int64 v45; // rax
  unsigned __int16 v46; // si
  __int16 v47; // cx
  UINT v48; // ecx
  int v49; // edx
  _DWORD *v50; // rcx
  int *v51; // rbx
  int v52; // r8d
  int v53; // ecx
  int v54; // ecx
  int v55; // eax
  __int64 v56; // xmm1_8
  __int64 v57; // rcx
  __int64 v58; // rax
  int v60; // eax
  int v61; // ecx
  int v62; // r15d
  DWORD v63; // r15d
  int v64; // r12d
  int v65; // ecx
  int v66; // r12d
  int v67; // r15d
  int v68; // eax
  WCHAR WideCharStr[2]; // [rsp+38h] [rbp-29h] BYREF
  int v70; // [rsp+3Ch] [rbp-25h]
  struct tagTRACKMOUSEEVENT v71; // [rsp+40h] [rbp-21h] BYREF
  struct tagPOINT Point; // [rsp+60h] [rbp-1h] BYREF
  struct tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp+7h] BYREF
  unsigned __int64 MultiByteStr; // [rsp+D8h] [rbp+77h] BYREF

  MultiByteStr = a3;
  if ( qword_1E5DD3EA8C8 )
  {
    v7 = qword_1E5DD3EA8C8 + 8;
    v8 = *(_QWORD *)(qword_1E5DD3EA8C8 + 144);
    if ( a2 > 0x200 )
    {
      switch ( a2 )
      {
        case 0x201u:
        case 0x203u:
        case 0x204u:
        case 0x206u:
        case 0x207u:
        case 0x209u:
        case 0x20Bu:
        case 0x20Du:
          v70 = sub_1E5DCE05D30();
          v64 = ((a2 - 516) & 0xFFFFFFFD) == 0;
          if ( ((a2 - 519) & 0xFFFFFFFD) == 0 )
            v64 = 2;
          if ( ((a2 - 523) & 0xFFFFFFFD) == 0 )
            v64 = (WORD1(MultiByteStr) != 1) + 3;
          if ( !*(_DWORD *)(v8 + 20) && !GetCapture() )
            SetCapture(hWnd);
          v65 = v70;
          *(_DWORD *)(v8 + 20) |= 1 << v64;
          *(_DWORD *)(*(_QWORD *)(v7 + 3640) + 16352LL) = v65;
          sub_1E5DCDC60E0(v7, v64, 1);
          break;
        case 0x202u:
        case 0x205u:
        case 0x208u:
        case 0x20Cu:
          v66 = sub_1E5DCE05D30();
          v67 = a2 == 517;
          if ( a2 == 520 )
          {
            v67 = 2;
          }
          else if ( a2 == 524 )
          {
            v67 = (WORD1(MultiByteStr) != 1) + 3;
          }
          v68 = *(_DWORD *)(v8 + 20) & ~(1 << v67);
          *(_DWORD *)(v8 + 20) = v68;
          if ( !v68 && GetCapture() == hWnd )
            ReleaseCapture();
          *(_DWORD *)(*(_QWORD *)(v7 + 3640) + 16352LL) = v66;
          sub_1E5DCDC60E0(v7, v67, 0);
          break;
        case 0x20Au:
          sub_1E5DCDC6210(v7, 0.0, (float)SWORD1(a3) / 120.0);
          break;
        case 0x20Eu:
          sub_1E5DCDC6210(v7, (float)-(float)SWORD1(a3) / 120.0, 0.0);
          break;
        case 0x219u:
          if ( (_DWORD)a3 == 7 )
            *(_BYTE *)(v8 + 49) = 1;
          break;
        case 0x2A2u:
        case 0x2A3u:
          if ( *(_DWORD *)(v8 + 16) == (a2 != 675) + 1 )
          {
            if ( *(HWND *)(v8 + 8) == hWnd )
              *(_QWORD *)(v8 + 8) = 0;
            *(_DWORD *)(v8 + 16) = 0;
            sub_1E5DCDC5F60(v7, -3.4028235e38, -3.4028235e38);
          }
          break;
        default:
          return 0;
      }
    }
    else if ( a2 == 512 )
    {
LABEL_126:
      v60 = sub_1E5DCE05D30();
      v61 = *(_DWORD *)(v8 + 16);
      v62 = v60;
      v70 = v60;
      *(_QWORD *)(v8 + 8) = hWnd;
      *(_DWORD *)WideCharStr = (a2 != 512) + 1;
      if ( v61 != *(_DWORD *)WideCharStr )
      {
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 0x80000000;
        v63 = 2;
        EventTrack.hwndTrack = hWnd;
        if ( a2 != 512 )
          v63 = 18;
        EventTrack.dwHoverTime = 0;
        v71.dwFlags = v63;
        v71.cbSize = 24;
        v71.hwndTrack = hWnd;
        v71.dwHoverTime = 0;
        if ( v61 )
          TrackMouseEvent(&EventTrack);
        TrackMouseEvent(&v71);
        v62 = v70;
        *(_DWORD *)(v8 + 16) = *(_DWORD *)WideCharStr;
      }
      Point.x = (__int16)a4;
      Point.y = SHIWORD(a4);
      if ( a2 != 160 || ScreenToClient(hWnd, &Point) )
      {
        *(_DWORD *)(*(_QWORD *)(v7 + 3640) + 16352LL) = v62;
        sub_1E5DCDC5F60(v7, (float)Point.x, (float)Point.y);
      }
    }
    else
    {
      switch ( a2 )
      {
        case 7u:
        case 8u:
          v32 = *(_QWORD *)(qword_1E5DD3EA8C8 + 3648);
          v33 = (int *)(v32 + 16320);
          v34 = *(_DWORD *)(v32 + 16320);
          v35 = v34 - 1;
          if ( v34 - 1 < 0 )
            goto LABEL_83;
          v36 = v35;
          v37 = *(_QWORD *)(v32 + 16328) + 28LL * v35;
          break;
        case 0x20u:
          return (_WORD)a4 == 1 && sub_1E5DCE04C00();
        case 0x51u:
          sub_1E5DCE049A0();
          return 0;
        case 0xA0u:
          goto LABEL_126;
        case 0x100u:
        case 0x101u:
        case 0x104u:
        case 0x105u:
          v9 = ((a2 - 256) & 0xFFFFFFFB) == 0;
          if ( a3 >= 0x100 )
            return 0;
          v10 = 1.0;
          v11 = (unsigned __int16)GetKeyState(17) >> 15;
          if ( *(_BYTE *)(v7 + 14545) )
          {
            if ( (_BYTE)v11 )
              v12 = 1.0;
            else
              v12 = 0.0;
            sub_1E5DCDC5DB0(v7, 0x1000u, v11, v12);
          }
          v13 = (unsigned __int16)GetKeyState(16) >> 15;
          if ( *(_BYTE *)(v7 + 14545) )
          {
            if ( (_BYTE)v13 )
              v14 = 1.0;
            else
              v14 = 0.0;
            sub_1E5DCDC5DB0(v7, 0x2000u, v13, v14);
          }
          v15 = (unsigned __int16)GetKeyState(18) >> 15;
          if ( *(_BYTE *)(v7 + 14545) )
          {
            if ( (_BYTE)v15 )
              v16 = 1.0;
            else
              v16 = 0.0;
            sub_1E5DCDC5DB0(v7, 0x4000u, v15, v16);
          }
          v17 = (unsigned __int16)GetKeyState(93) >> 15;
          if ( *(_BYTE *)(v7 + 14545) )
          {
            if ( (_BYTE)v17 )
              v18 = 1.0;
            else
              v18 = 0.0;
            sub_1E5DCDC5DB0(v7, 0x8000u, v17, v18);
          }
          v19 = MultiByteStr;
          if ( MultiByteStr == 13 && (a4 & 0x1000000) != 0 )
            v19 = 269;
          v20 = sub_1E5DCE05750(v19);
          v21 = v20;
          if ( v20 == 610 )
          {
            if ( ((a2 - 256) & 0xFFFFFFFB) != 0 )
            {
              v22 = qword_1E5DD3EA8C8;
              if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x262u, 1, 1.0);
              if ( (unsigned int)v19 <= 0x1FF )
              {
                *(_DWORD *)(v22 + 4LL * v19 + 240) = 610;
                *(_DWORD *)(v22 + 2680) = v19;
              }
            }
          }
          else if ( !v20 )
          {
            goto LABEL_37;
          }
          sub_1E5DCE04D70(v21, v9, v19);
LABEL_37:
          switch ( v19 )
          {
            case 16:
              if ( GetKeyState(160) < 0 == v9 )
              {
                v23 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( v9 )
                    v24 = 1.0;
                  else
                    v24 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x210u, v9, v24);
                }
                *(_DWORD *)(v23 + 880) = 528;
                *(_DWORD *)(v23 + 2352) = 160;
              }
              if ( GetKeyState(161) < 0 == v9 )
              {
                v25 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( !v9 )
                    v10 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x214u, v9, v10);
                }
                *(_DWORD *)(v25 + 884) = 532;
                *(_DWORD *)(v25 + 2368) = 161;
              }
              break;
            case 17:
              if ( GetKeyState(162) < 0 == v9 )
              {
                v26 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( v9 )
                    v27 = 1.0;
                  else
                    v27 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x20Fu, v9, v27);
                }
                *(_DWORD *)(v26 + 888) = 527;
                *(_DWORD *)(v26 + 2348) = 162;
              }
              if ( GetKeyState(163) < 0 == v9 )
              {
                v28 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( !v9 )
                    v10 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x213u, v9, v10);
                }
                *(_DWORD *)(v28 + 892) = 531;
                *(_DWORD *)(v28 + 2364) = 163;
              }
              break;
            case 18:
              if ( GetKeyState(164) < 0 == v9 )
              {
                v29 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( v9 )
                    v30 = 1.0;
                  else
                    v30 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x211u, v9, v30);
                }
                *(_DWORD *)(v29 + 896) = 529;
                *(_DWORD *)(v29 + 2356) = 164;
              }
              if ( GetKeyState(165) < 0 == v9 )
              {
                v31 = qword_1E5DD3EA8C8;
                if ( *(_BYTE *)(qword_1E5DD3EA8C8 + 14553) )
                {
                  if ( !v9 )
                    v10 = 0.0;
                  sub_1E5DCDC5DB0(qword_1E5DD3EA8C8 + 8, 0x215u, v9, v10);
                }
                *(_DWORD *)(v31 + 900) = 533;
                *(_DWORD *)(v31 + 2372) = 165;
              }
              break;
          }
          return 0;
        case 0x102u:
          if ( IsWindowUnicode(hWnd) )
          {
            v46 = MultiByteStr;
            if ( MultiByteStr - 1 <= 0xFFFE && ((_WORD)MultiByteStr || *(_WORD *)(v7 + 14548)) && *(_BYTE *)(v7 + 14545) )
            {
              v47 = *(_WORD *)(v7 + 14548);
              if ( (MultiByteStr & 0xFC00) == 0xD800 )
              {
                if ( v47 )
                  sub_1E5DCDC5CF0(v7, 65533);
                *(_WORD *)(v7 + 14548) = v46;
              }
              else
              {
                if ( v47 )
                {
                  if ( (MultiByteStr & 0xFC00) == 0xDC00 )
                    v46 = -3;
                  else
                    sub_1E5DCDC5CF0(v7, 65533);
                  *(_WORD *)(v7 + 14548) = 0;
                }
                sub_1E5DCDC5CF0(v7, v46);
              }
            }
          }
          else
          {
            v48 = *(_DWORD *)(v8 + 44);
            WideCharStr[0] = 0;
            MultiByteToWideChar(v48, 1u, (LPCCH)&MultiByteStr, 1, WideCharStr, 1);
            v49 = WideCharStr[0];
            v50 = *(_DWORD **)(v7 + 3640);
            if ( WideCharStr[0] && *(_BYTE *)(v7 + 14545) )
            {
              v51 = v50 + 4080;
              LODWORD(v71.hwndTrack) = v50[4089];
              *(_QWORD *)&v71.dwHoverTime = 0;
              v50[4089] = LODWORD(v71.hwndTrack) + 1;
              v52 = v50[4081];
              v53 = v50[4080];
              v71.cbSize = 5;
              v71.dwFlags = 2;
              HIDWORD(v71.hwndTrack) = v49;
              if ( v53 == v52 )
              {
                v54 = v53 + 1;
                if ( v52 )
                  v55 = v52 + v52 / 2;
                else
                  v55 = 8;
                if ( v55 > v54 )
                  v54 = v55;
                sub_1E5DCDDFC10(v51, v54);
              }
              v56 = *(_QWORD *)&v71.dwHoverTime;
              v57 = 28LL * *v51;
              v58 = *((_QWORD *)v51 + 1);
              *(_OWORD *)(v57 + v58) = *(_OWORD *)&v71.cbSize;
              *(_QWORD *)(v57 + v58 + 16) = v56;
              *(_DWORD *)(v57 + v58 + 24) = 0;
              ++*v51;
            }
          }
          return 0;
        default:
          return 0;
      }
      while ( *(_DWORD *)v37 != 6 )
      {
        v37 -= 28;
        if ( --v36 < 0 )
          goto LABEL_83;
      }
      if ( !v37 )
      {
LABEL_83:
        v38 = *(_BYTE *)(v32 + 14552) == 0;
        goto LABEL_84;
      }
      v38 = *(_BYTE *)(v37 + 12);
LABEL_84:
      if ( v38 != (a2 == 7) && (!*(_BYTE *)(qword_1E5DD3EA8C8 + 122) || a2 == 7) )
      {
        v39 = *(_DWORD *)(v32 + 16356);
        memset(&v71, 0, sizeof(v71));
        LODWORD(v71.hwndTrack) = v39;
        *(_DWORD *)(v32 + 16356) = v39 + 1;
        BYTE4(v71.hwndTrack) = a2 == 7;
        v40 = *(_DWORD *)(v32 + 16324);
        v71.cbSize = 6;
        if ( v34 == v40 )
        {
          v41 = v34 + 1;
          if ( v40 )
            v42 = v40 + v40 / 2;
          else
            v42 = 8;
          if ( v42 > v41 )
            v41 = v42;
          sub_1E5DCDDFC10(v33, v41);
        }
        v43 = *(_QWORD *)&v71.dwHoverTime;
        v44 = 28LL * *v33;
        v45 = *((_QWORD *)v33 + 1);
        *(_OWORD *)(v44 + v45) = *(_OWORD *)&v71.cbSize;
        *(_QWORD *)(v44 + v45 + 16) = v43;
        *(_DWORD *)(v44 + v45 + 24) = 0;
        ++*v33;
      }
    }
  }
  return 0;
}

