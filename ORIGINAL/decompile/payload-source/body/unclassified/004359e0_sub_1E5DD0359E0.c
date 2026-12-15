// RVA 0x4359e0  size 1144 B  kind function
// class -
// symbol sub_1E5DD0359E0  category unclassified
// body is Hex-Rays output, unmodified: 004359e0.c
// RVA 0x4359E0  EA 0x1E5DD0359E0  size 1144
// name sub_1E5DD0359E0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0359E0(__int64 a1, __int64 *a2, __int64 a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  char *v6; // rsi
  int v10; // eax
  __int64 v11; // rbp
  __int64 result; // rax
  char v13; // al
  char v14; // dl
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // rbx
  char v19; // bl
  __int64 v20; // r12
  __int64 v21; // rax

  v6 = (char *)a4;
  *a6 = 0;
  v10 = *((_DWORD *)a2 + 2);
  if ( v10 == 8 )
    return 0;
  if ( v10 == 9 )
    return 56;
  v11 = a5;
  if ( *(_BYTE *)(a1 + 2655) && !*((_BYTE *)a2 + 66) )
  {
    result = a3 ? sub_1E5DCFE7A40(a1, a3) : sub_1E5DCFE71B0(a1, 1u, a4, a5);
    if ( (_DWORD)result )
    {
LABEL_9:
      *((_DWORD *)a2 + 2) = 9;
      *((_DWORD *)a2 + 3) = 6;
      return result;
    }
  }
  while ( 2 )
  {
    if ( !v11 )
      return 0;
    switch ( *((_DWORD *)a2 + 2) )
    {
      case 0:
        v13 = *v6;
        if ( *v6 >= 48 && (v14 = *v6, v13 <= 57)
          || v13 >= 97 && (v14 = *v6, v13 <= 102)
          || v13 >= 65 && (v14 = *v6, v13 <= 70) )
        {
          v15 = *((unsigned __int8 *)a2 + 48);
          if ( (unsigned __int8)v15 >= 0x10u )
          {
            sub_1E5DCFE90A0(a1, "chunk hex-length longer than %d", 16);
            *((_DWORD *)a2 + 2) = 9;
            *((_DWORD *)a2 + 3) = 1;
            return 56;
          }
          *((_BYTE *)a2 + v15 + 49) = v14;
          ++*((_BYTE *)a2 + 48);
LABEL_10:
          ++v6;
          --v11;
          ++*a6;
          continue;
        }
        v16 = *((unsigned __int8 *)a2 + 48);
        if ( (_BYTE)v16 )
        {
          *((_BYTE *)a2 + v16 + 49) = 0;
          if ( (unsigned int)sub_1E5DD014AA0((unsigned __int8 *)a2 + 49, nullptr, 16, a2) )
          {
            sub_1E5DCFE90A0(a1, "chunk hex-length not valid: '%s'", (const char *)a2 + 49);
            goto LABEL_67;
          }
          *((_DWORD *)a2 + 2) = 1;
          continue;
        }
        sub_1E5DCFE90A0(a1, "chunk hex-length char not a hex digit: 0x%x", *v6);
LABEL_67:
        *((_DWORD *)a2 + 3) = 2;
        *((_DWORD *)a2 + 2) = 9;
        return 56;
      case 1:
        if ( *v6 == 10 )
        {
          v17 = *a2;
          if ( *a2 )
          {
            *((_DWORD *)a2 + 2) = 2;
            sub_1E5DCFE94D0(a1, "http_chunked, chunk start of %lld bytes", v17);
          }
          else
          {
            *((_DWORD *)a2 + 2) = 5;
          }
        }
        goto LABEL_10;
      case 2:
        v18 = v11;
        if ( *a2 < v11 )
          v18 = ax::NodeEditor::Detail::ContextMenuAction::vfunc14(*a2);
        if ( !*(_BYTE *)(a1 + 2655) && !*((_BYTE *)a2 + 66) )
        {
          result = a3 ? sub_1E5DCFE7A40(a1, a3) : sub_1E5DCFE71B0(a1, 1u, (__int64)v6, v18);
          if ( (_DWORD)result )
            goto LABEL_9;
        }
        *a6 += v18;
        *a2 -= v18;
        v6 += v18;
        v11 -= v18;
        sub_1E5DCFE94D0(a1, "http_chunked, write %zu body bytes, %lld bytes in chunk remain", v18, *a2);
        if ( !*a2 )
          *((_DWORD *)a2 + 2) = 3;
        continue;
      case 3:
        if ( *v6 == 10 )
        {
          v19 = *((_BYTE *)a2 + 66);
          *((_BYTE *)a2 + 48) = 0;
          a2[1] = 0;
          sub_1E5DCFE85C0(a2 + 2);
          *((_BYTE *)a2 + 66) = v19;
        }
        else if ( *v6 != 13 )
        {
LABEL_41:
          *((_DWORD *)a2 + 3) = 3;
          *((_DWORD *)a2 + 2) = 9;
          return 56;
        }
        goto LABEL_10;
      case 4:
        if ( *v6 == 10 )
        {
          ++*a6;
          *a2 = v11 - 1;
          *((_DWORD *)a2 + 2) = 8;
          sub_1E5DCFE94D0(a1, "http_chunk, response complete");
          return 0;
        }
        *((_DWORD *)a2 + 2) = 9;
        *((_DWORD *)a2 + 3) = 3;
        sub_1E5DCFE94D0(a1, "http_chunk error, expected 0x0a, seeing 0x%ux", *v6);
        return 56;
      case 5:
        if ( *v6 != 13 && *v6 != 10 )
        {
          result = sub_1E5DCFE8560((__int64)(a2 + 2), (__int64)v6, 1);
          if ( (_DWORD)result )
            goto LABEL_45;
          goto LABEL_10;
        }
        if ( !sub_1E5DCC0EAB0((__int64)(a2 + 2)) )
        {
          *((_DWORD *)a2 + 2) = 7;
          continue;
        }
        result = sub_1E5DCFE8560((__int64)(a2 + 2), (__int64)"\r\n", 2);
        if ( (_DWORD)result )
        {
LABEL_45:
          *((_DWORD *)a2 + 2) = 9;
          *((_DWORD *)a2 + 3) = 5;
          return result;
        }
        v20 = sub_1E5DCC0EAB0((__int64)(a2 + 2));
        v21 = bxz::detail::bz_stream_wrapper::vfunc5((__int64)(a2 + 2));
        if ( !*(_BYTE *)(a1 + 2655) )
        {
          result = a3 ? sub_1E5DCFE7A40(a1, a3) : sub_1E5DCFE71B0(a1, 0x44u, v20, v21);
          if ( (_DWORD)result )
            goto LABEL_9;
        }
        sub_1E5DCFE85C0(a2 + 2);
        *((_DWORD *)a2 + 2) = 6;
        if ( *v6 != 10 )
          goto LABEL_10;
        continue;
      case 6:
        if ( *v6 != 10 )
          goto LABEL_41;
        *((_DWORD *)a2 + 2) = 7;
        goto LABEL_10;
      case 7:
        if ( *v6 == 13 )
        {
          ++v6;
          --v11;
          ++*a6;
        }
        else if ( *v6 != 10 )
        {
          *((_DWORD *)a2 + 2) = 5;
          continue;
        }
        *((_DWORD *)a2 + 2) = 4;
        continue;
      case 8:
        return 0;
      case 9:
        return 56;
      default:
        continue;
    }
  }
}

