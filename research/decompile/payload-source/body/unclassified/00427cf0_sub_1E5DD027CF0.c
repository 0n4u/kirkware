// RVA 0x427cf0  size 577 B  kind function
// class -
// symbol sub_1E5DD027CF0  category unclassified
// body is Hex-Rays output, unmodified: 00427cf0.c
// RVA 0x427CF0  EA 0x1E5DD027CF0  size 577
// name sub_1E5DD027CF0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD027CF0(__int64 a1)
{
  __int64 v1; // rdx
  char v2; // r14
  __int64 v3; // rbp
  char v4; // si
  unsigned int v5; // edi
  int v7; // ecx
  __int64 v8; // r8
  __int64 result; // rax
  int v10; // eax
  char v11; // al
  __int64 v12; // rax
  int v13; // edx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax

  v1 = *(_QWORD *)(a1 + 2240);
  v2 = 0;
  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  v5 = 0;
  v7 = *(_DWORD *)(a1 + 328);
  v8 = 4294967231LL;
  if ( v1 )
    v8 = 0xFFFFFFFFLL;
  if ( (unsigned int)(v7 - 100) <= 0x63 )
    return 0;
  if ( *(_BYTE *)(a1 + 4957) )
    return *(_BYTE *)(a1 + 2640) != 0 ? 0x16 : 0;
  if ( (*(_QWORD *)(a1 + 4904) || v1) && (v7 == 401 || *(_BYTE *)(a1 + 491) && v7 < 300) )
  {
    v2 = sub_1E5DD02B3C0(a1 + 3352, (unsigned int)v8);
    if ( v2 )
      *(_DWORD *)(a1 + 5028) = *(_DWORD *)(a1 + 3356);
    else
      *(_BYTE *)(a1 + 4957) = 1;
    if ( *(_DWORD *)(a1 + 3356) == 8 && *(_BYTE *)(a1 + 336) > 0xBu )
    {
      sub_1E5DCFE9190(a1, "Forcing HTTP/1.1 for NTLM");
      sub_1E5DD004D60(v3, 1);
      *(_BYTE *)(a1 + 4944) = 2;
    }
  }
  if ( *(_BYTE *)(v3 + 954) )
  {
    v10 = *(_DWORD *)(a1 + 328);
    if ( v10 == 407 || *(_BYTE *)(a1 + 491) && v10 < 300 )
    {
      v4 = sub_1E5DD02B3C0(a1 + 3368, 4294967231LL);
      if ( v4 )
        *(_DWORD *)(a1 + 5024) = *(_DWORD *)(a1 + 3372);
      else
        *(_BYTE *)(a1 + 4957) = 1;
    }
  }
  if ( v2 || v4 )
  {
    result = sub_1E5DD02A290(a1, v3, v8);
    v5 = result;
    if ( (_DWORD)result )
      return result;
    off_1E5DD2F6DA0(*(LPVOID *)(a1 + 448));
    v15 = *(_QWORD *)(a1 + 4544);
    *(_QWORD *)(a1 + 448) = 0;
    v16 = off_1E5DD2F6DB0(v15);
    *(_QWORD *)(a1 + 448) = v16;
    if ( !v16 )
      return 27;
  }
  else if ( *(int *)(a1 + 328) < 300 && !*(_BYTE *)(a1 + 3364) )
  {
    if ( *(_BYTE *)(a1 + 491) )
    {
      v11 = *(_BYTE *)(a1 + 4946);
      if ( v11 )
      {
        if ( v11 != 5 )
        {
          v12 = off_1E5DD2F6DB0(*(_QWORD *)(a1 + 4544));
          *(_QWORD *)(a1 + 448) = v12;
          if ( v12 )
          {
            *(_BYTE *)(a1 + 3364) = 1;
            goto LABEL_34;
          }
          return 27;
        }
      }
    }
  }
LABEL_34:
  if ( (unsigned __int8)sub_1E5DD02ACB0(a1, *(unsigned int *)(a1 + 328), v8) )
  {
    sub_1E5DCFE90A0(v14, "The requested URL returned error: %d", v13);
    return 22;
  }
  return v5;
}

