// RVA 0x40ae10  size 878 B  kind function
// class -
// symbol sub_1E5DD00AE10  category unclassified
// body is Hex-Rays output, unmodified: 0040ae10.c
// RVA 0x40AE10  EA 0x1E5DD00AE10  size 878
// name sub_1E5DD00AE10
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00AE10(__int64 a1, __int64 a2, __int64 a3, bool *a4)
{
  unsigned int v6; // esi
  int v9; // r13d
  int v10; // eax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 result; // rax
  _BYTE *v14; // r14
  __int64 v15; // rsi
  unsigned int v16; // edx
  __int64 v17; // r8
  __int64 v18; // r8
  char v19; // [rsp+70h] [rbp+8h] BYREF
  __int64 v20; // [rsp+78h] [rbp+10h] BYREF
  __int64 v21; // [rsp+88h] [rbp+20h] BYREF

  v6 = 0;
  *a4 = 0;
  v9 = 0;
  if ( !sub_1E5DD0027B0(a2, *(_DWORD *)(a1 + 32)) )
    return 0;
  v10 = *(_DWORD *)(a3 + 152);
  if ( v10 )
  {
    while ( 1 )
    {
      v6 = sub_1E5DD002E40(a2, *(_DWORD *)(a1 + 32), (__int64)&v19, 1, &v20);
      if ( v6 == 81 )
        return 0;
      if ( (unsigned int)sub_1E5DD007590(a2) )
        return 42;
      if ( v6 )
      {
        *(_DWORD *)(a3 + 152) = 0;
        *a4 = 1;
        return v6;
      }
      if ( v20 <= 0 )
      {
        if ( *(_DWORD *)(a2 + 548) && *(_DWORD *)(a2 + 3376) && *(_QWORD *)(a2 + 4920) )
        {
          *(_BYTE *)(a3 + 173) = 1;
          sub_1E5DCFE9190(a2, "Proxy CONNECT connection closed");
        }
        else
        {
          v9 = 1;
          sub_1E5DCFE90A0(a2, "Proxy CONNECT aborted");
        }
        *(_DWORD *)(a3 + 152) = 0;
        v10 = 0;
        break;
      }
      if ( *(_DWORD *)(a3 + 152) == 2 )
      {
        v11 = *(_QWORD *)(a3 + 160);
        if ( v11 )
        {
          v12 = v11 - 1;
          *(_QWORD *)(a3 + 160) = v12;
          if ( v12 <= 0 )
          {
            *(_DWORD *)(a3 + 152) = 0;
            *a4 = 1;
            goto LABEL_35;
          }
        }
        else if ( *(_BYTE *)(a3 + 172) )
        {
          v21 = 0;
          result = sub_1E5DD035650(a2, (int)a3 + 80, (unsigned int)&v19, 1, (__int64)&v21);
          v6 = result;
          if ( (_DWORD)result )
            return result;
          if ( (unsigned __int8)sub_1E5DD035640(a2, a3 + 80) )
          {
            sub_1E5DCFE9190(a2, "chunk reading DONE");
            *(_DWORD *)(a3 + 152) = 0;
          }
        }
      }
      else
      {
        if ( (unsigned int)sub_1E5DCFE8560(a3, (__int64)&v19, 1) )
        {
          sub_1E5DCFE90A0(a2, "CONNECT response too large");
          return 56;
        }
        if ( v19 == 10 )
        {
          ++*(_QWORD *)(a3 + 72);
          v14 = (_BYTE *)sub_1E5DCC0EAB0(a3);
          v15 = bxz::detail::bz_stream_wrapper::vfunc5(a3);
          sub_1E5DCFE8FC0(a2, 1u, (__int64)v14, v15);
          v16 = 20;
          if ( *(_QWORD *)(a3 + 72) == 1 )
            v16 = 28;
          result = sub_1E5DCFE71B0(a2, v16, (__int64)v14, v15);
          if ( (_DWORD)result )
            return result;
          LOBYTE(v17) = 1;
          result = sub_1E5DD027A40(a2, v15, v17);
          v6 = result;
          if ( (_DWORD)result )
            return result;
          if ( *v14 != 13 && *v14 != 10 )
          {
            result = sub_1E5DD00AB50(a1, a2, a3, (__int64)v14);
            v6 = result;
            if ( (_DWORD)result )
              return result;
            sub_1E5DCFE85C0((_QWORD *)a3);
            goto LABEL_33;
          }
          if ( *(_DWORD *)(a2 + 328) != 407 || *(_BYTE *)(a2 + 4957) )
            goto LABEL_32;
          v18 = *(_QWORD *)(a3 + 160);
          *(_DWORD *)(a3 + 152) = 2;
          if ( v18 )
          {
            sub_1E5DCFE9190(a2, "Ignore %lld bytes of response-body", v18);
          }
          else
          {
            if ( !*(_BYTE *)(a3 + 172) )
            {
              sub_1E5DCFE91E0(a2, a1, (__int64)"CONNECT: no content-length or chunked");
LABEL_32:
              *(_DWORD *)(a3 + 152) = 0;
              goto LABEL_33;
            }
            sub_1E5DCFE9190(a2, "Ignore chunked response-body");
          }
        }
      }
LABEL_33:
      if ( !*(_DWORD *)(a3 + 152) )
        goto LABEL_34;
    }
  }
  if ( v9 )
  {
    *a4 = v10 == 0;
    return 56;
  }
  else
  {
LABEL_34:
    *a4 = 1;
LABEL_35:
    if ( (unsigned int)(*(_DWORD *)(a2 + 4988) - 200) >= 0x64 )
      return (unsigned int)sub_1E5DD027CF0(a2);
    return v6;
  }
}

