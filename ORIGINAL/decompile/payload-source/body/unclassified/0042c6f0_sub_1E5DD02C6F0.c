// RVA 0x42c6f0  size 1202 B  kind function
// class -
// symbol sub_1E5DD02C6F0  category unclassified
// body is Hex-Rays output, unmodified: 0042c6f0.c
// RVA 0x42C6F0  EA 0x1E5DD02C6F0  size 1202
// name sub_1E5DD02C6F0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02C6F0(__int64 a1, _BYTE *a2, unsigned __int64 a3, _QWORD *a4)
{
  __int64 v4; // r12
  __int64 v5; // rbp
  unsigned int v6; // r14d
  unsigned __int64 v8; // rsi
  __int64 v11; // rax
  bool v12; // r13
  int v13; // ecx
  int v14; // ecx
  int v15; // ecx
  __int64 v16; // rax
  unsigned __int64 v17; // r12
  __int64 v18; // r12
  __int64 (__fastcall *v19)(__int64, __int64, __int64, __int64); // r14
  __int64 v20; // r13
  __int64 v21; // rax
  __int64 v22; // r12
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // r9
  __int64 v33; // rax
  __int64 v34; // rax
  __int64 v35; // r9
  __int64 v36; // [rsp+60h] [rbp+8h]
  __int64 v37; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v5 = *(_QWORD *)(a1 + 24) + 1688LL;
  v37 = 0;
  v6 = 0;
  *a4 = 0;
  v8 = a3;
  if ( a3 )
  {
    while ( 1 )
    {
      v12 = false;
      if ( *(_DWORD *)(a1 + 316) )
      {
        if ( !*(_BYTE *)(v5 + 52) )
        {
          v11 = *(_QWORD *)(a1 + 256);
          if ( v11 >= 0 && *(_QWORD *)(a1 + 272) < v11 )
            v12 = true;
        }
      }
      v13 = *(_DWORD *)(v5 + 48);
      if ( !v13 )
        break;
      v14 = v13 - 1;
      if ( !v14 )
      {
        if ( ((unsigned __int8)(1 << (*a2 & 7)) & *(_BYTE *)(((unsigned __int64)(unsigned __int8)*a2 >> 3) + a1 + 4412)) == 0 )
        {
          *(_DWORD *)(v5 + 48) = 0;
          if ( *a4 )
          {
            v37 = 1;
            sub_1E5DCFE8570(v5);
          }
          else
          {
            v25 = sub_1E5DCC0EAB0(v5);
            if ( !*(_DWORD *)(a1 + 316)
              || *(_BYTE *)(*(_QWORD *)(a1 + 24) + 1740LL)
              || (v26 = *(_QWORD *)(a1 + 256), v26 < 0)
              || *(_QWORD *)(a1 + 272) >= v26 )
            {
              v6 = 0;
              sub_1E5DCFE8570(v5);
            }
            else
            {
              v27 = 1;
              if ( v26 - *(_QWORD *)(a1 + 272) < 1 )
                v27 = v26 - *(_QWORD *)(a1 + 272);
              v6 = sub_1E5DCFE71B0(a1, 1u, v25, v27);
              if ( v6 )
                return v6;
              sub_1E5DCFE8570(v5);
            }
          }
          goto LABEL_61;
        }
        *(_DWORD *)(v5 + 32) = (unsigned __int8)*a2;
        if ( (unsigned int)sub_1E5DCFE8560(v5, (__int64)a2, 1) )
          return 27;
        ++*a4;
        *(_DWORD *)(v5 + 48) = 2;
        goto LABEL_60;
      }
      v15 = v14 - 1;
      if ( v15 )
      {
        if ( v15 != 1 )
          return 56;
        v16 = bxz::detail::bz_stream_wrapper::vfunc5(v5);
        v17 = *(_QWORD *)(v5 + 40) - v16;
        if ( v17 > v8 )
        {
          if ( (unsigned int)sub_1E5DCFE8560(v5, (__int64)a2, v8) )
          {
            return 27;
          }
          else
          {
            *a4 += v8;
            v4 = v37;
            a2 += v8;
LABEL_71:
            if ( v4 )
            {
              if ( *(_DWORD *)(a1 + 316)
                && !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 1740LL)
                && (v33 = *(_QWORD *)(a1 + 256), v33 >= 0)
                && *(_QWORD *)(a1 + 272) < v33
                && (v34 = v33 - *(_QWORD *)(a1 + 272)) != 0 )
              {
                v35 = v4;
                if ( v4 > v34 )
                  v35 = v34;
                return (unsigned int)sub_1E5DCFE71B0(a1, 1u, (__int64)&a2[-v4], v35);
              }
              else
              {
                return 0;
              }
            }
          }
          return v6;
        }
        if ( (unsigned int)sub_1E5DCFE8560(v5, (__int64)a2, *(_QWORD *)(v5 + 40) - v16) )
          return 27;
        *a4 += v17;
        a2 += v17;
        v8 -= v17;
        v18 = *(_QWORD *)(v5 + 40);
        v36 = sub_1E5DCC0EAB0(v5);
        if ( !v18 )
        {
          sub_1E5DCFE90A0(a1, "Cannot write a 0 size RTP packet.");
          goto LABEL_65;
        }
        v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 600);
        if ( v19 )
        {
          v20 = *(_QWORD *)(a1 + 2432);
        }
        else
        {
          v19 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(a1 + 584);
          v20 = *(_QWORD *)(a1 + 520);
        }
        sub_1E5DCFFA720(a1, 1);
        v21 = v19(v36, 1, v18, v20);
        sub_1E5DCFFA720(a1, 0);
        if ( v21 == 268435457 )
        {
          sub_1E5DCFE90A0(a1, "Cannot pause RTP");
          goto LABEL_65;
        }
        if ( v21 != v18 )
        {
          sub_1E5DCFE90A0(a1, "Failed writing RTP data");
LABEL_65:
          v6 = 23;
          sub_1E5DCFE8570(v5);
          *(_DWORD *)(v5 + 48) = 0;
          return v6;
        }
        v6 = 0;
        sub_1E5DCFE8570(v5);
        *(_DWORD *)(v5 + 48) = 0;
      }
      else
      {
        v22 = bxz::detail::bz_stream_wrapper::vfunc5(v5);
        if ( (unsigned int)sub_1E5DCFE8560(v5, (__int64)a2, 1) )
          return 27;
        ++*a4;
        ++a2;
        --v8;
        if ( v22 != 2 )
        {
          v23 = sub_1E5DCC0EAB0(v5);
          v24 = *(unsigned __int8 *)(v23 + 3) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 2) << 8);
          *(_DWORD *)(v5 + 48) = 3;
          *(_QWORD *)(v5 + 40) = v24 + 4;
        }
      }
LABEL_61:
      v4 = v37;
      if ( !v8 )
        goto LABEL_71;
    }
    while ( *a2 != 36 )
    {
      if ( !v12 && *a2 == 82 && *(_DWORD *)(a1 + 2440) != 11 )
      {
        v28 = 5;
        if ( v8 < 5 )
          v28 = v8;
        if ( !(unsigned int)sub_1E5DD16BE50(a2, "RTSP/", v28) )
        {
          *(_DWORD *)(v5 + 48) = 0;
          *(_BYTE *)(v5 + 52) = 1;
          goto LABEL_71;
        }
      }
      ++*a4;
      ++v4;
      ++a2;
      v37 = v4;
      if ( !--v8 )
        goto LABEL_71;
    }
    if ( v4 )
    {
      if ( *(_DWORD *)(a1 + 316)
        && !*(_BYTE *)(*(_QWORD *)(a1 + 24) + 1740LL)
        && (v29 = *(_QWORD *)(a1 + 256), v29 >= 0)
        && *(_QWORD *)(a1 + 272) < v29
        && (v30 = v29 - *(_QWORD *)(a1 + 272)) != 0 )
      {
        v31 = v4;
        if ( v4 > v30 )
          v31 = v30;
        v6 = sub_1E5DCFE71B0(a1, 1u, (__int64)&a2[-v4], v31);
        v37 = 0;
        if ( v6 )
          return v6;
      }
      else
      {
        v6 = 0;
        v37 = 0;
      }
    }
    if ( (unsigned int)sub_1E5DCFE8560(v5, (__int64)a2, 1) )
      return 27;
    ++*a4;
    *(_DWORD *)(v5 + 48) = 1;
LABEL_60:
    ++a2;
    --v8;
    goto LABEL_61;
  }
  return v6;
}

