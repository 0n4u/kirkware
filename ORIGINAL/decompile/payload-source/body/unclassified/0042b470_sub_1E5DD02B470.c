// RVA 0x42b470  size 740 B  kind function
// class -
// symbol sub_1E5DD02B470  category unclassified
// body is Hex-Rays output, unmodified: 0042b470.c
// RVA 0x42B470  EA 0x1E5DD02B470  size 740
// name sub_1E5DD02B470
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD02B470(__int64 a1, int a2)
{
  __int64 v2; // rbx
  __int64 v3; // rdi
  __int64 result; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  char *i; // rdi
  __int64 v8; // rax
  unsigned int v9; // edi
  const char *v10; // rcx
  unsigned int v11; // edi
  __int64 v12; // rdx
  char v13; // si
  _BYTE *v14; // rax

  v2 = a1;
  v3 = *(_QWORD *)(a1 + 4448);
  if ( *(_BYTE *)(a1 + 491) )
    return sub_1E5DCFE7780(a1);
  if ( a2 != 1 )
  {
    if ( a2 != 2 && a2 != 3 )
    {
      if ( a2 != 4 )
      {
        *(_QWORD *)(a1 + 4448) = 0;
        return sub_1E5DCFE7780(a1);
      }
      if ( !v3 )
        return sub_1E5DCFE7780(a1);
      return sub_1E5DCFE76C0(a1, v3);
    }
    if ( a2 == 2 )
    {
      if ( *(_QWORD *)(a1 + 4576) )
      {
LABEL_13:
        if ( *(_QWORD *)(v2 + 4568) )
        {
          v6 = sub_1E5DD032CA0(v2, "Content-Type", 12);
          *(_DWORD *)(*(_QWORD *)(v2 + 4568) + 20LL) |= 2u;
          if ( v6 )
          {
            for ( i = (char *)(v6 + 13); *i == 32; ++i )
              ;
          }
          else
          {
            v10 = "multipart/form-data";
            if ( *(_DWORD *)(*(_QWORD *)(v2 + 4568) + 16LL) != 4 )
              v10 = nullptr;
            i = (char *)v10;
          }
          sub_1E5DCFE0C80(*(_QWORD *)(v2 + 4568), *(void **)(v2 + 824), 0);
          v11 = sub_1E5DCFE0060(v2, *(_QWORD *)(v2 + 4568), i, nullptr, 1u);
          if ( v11 )
            return v11;
          sub_1E5DCFE0C80(*(_QWORD *)(v2 + 4568), nullptr, 0);
          result = sub_1E5DCFDFD70(v2, *(_QWORD *)(v2 + 4568));
          v11 = result;
          if ( (_DWORD)result )
            return result;
        }
        else
        {
          v11 = sub_1E5DCFE7780(v2);
        }
        *(_QWORD *)(v2 + 4448) = sub_1E5DCFE7800(v2);
        return v11;
      }
      v8 = off_1E5DD2F6DB8(1);
      *(_QWORD *)(v2 + 4576) = v8;
      if ( !v8 )
        return 27;
      sub_1E5DCFDFE80(v8);
      v9 = sub_1E5DD03FD70(v2, *(_QWORD *)(v2 + 4576), *(_QWORD *)(v2 + 832), *(_QWORD *)(v2 + 4456));
      v5 = *(_QWORD *)(v2 + 4576);
      if ( v9 )
      {
        off_1E5DD2F6DA0(*(LPVOID *)(v2 + 4576));
        *(_QWORD *)(v2 + 4576) = 0;
        return v9;
      }
    }
    else
    {
      v5 = a1 + 840;
    }
    *(_QWORD *)(v2 + 4568) = v5;
    goto LABEL_13;
  }
  if ( !v3 )
    return sub_1E5DCFE7780(a1);
  v12 = *(_QWORD *)(a1 + 560);
  if ( !v12 )
  {
    v13 = 0;
    v14 = (_BYTE *)sub_1E5DD032CA0(a1, "Transfer-Encoding", 17);
    if ( v14 )
      v13 = sub_1E5DD027B50(v14, "Transfer-Encoding:", 18, "chunked", 7u);
    a1 = v2;
    if ( v13 )
      v3 = -1;
    return sub_1E5DCFE76C0(a1, v3);
  }
  if ( v3 <= 0 )
    return sub_1E5DCFE7780(a1);
  return sub_1E5DCFE7610(a1, v12, v3);
}

