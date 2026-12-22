// RVA 0x40c590  size 481 B  kind function
// class -
// symbol sub_1E5DD00C590  category unclassified
// body is Hex-Rays output, unmodified: 0040c590.c
// RVA 0x40C590  EA 0x1E5DD00C590  size 481
// name sub_1E5DD00C590
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00C590(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v5; // rbx
  int v7; // r15d
  __int64 v9; // rdi
  __int64 result; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // eax
  int v14; // eax
  int v15; // ecx
  int v16; // r8d
  void *v17; // rcx

  v5 = *(_QWORD *)(a1 + 24);
  v7 = *(_DWORD *)(a1 + 32);
  v9 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 24LL))(*(_QWORD *)(a1 + 8));
  if ( !(_DWORD)result && *a4 )
  {
    if ( !v9 )
    {
      v11 = off_1E5DD2F6DB8(1);
      v9 = v11;
      if ( !v11 )
        return 27;
      *(_QWORD *)(a1 + 16) = v11;
    }
    if ( !*(_DWORD *)v9 )
    {
      *(_DWORD *)v9 = 1;
      if ( *(_BYTE *)(v5 + 952) )
      {
        v12 = *(_QWORD *)(v5 + 240);
      }
      else if ( *(_BYTE *)(v5 + 960) )
      {
        v12 = *(_QWORD *)(v5 + 152);
      }
      else if ( v7 == 1 )
      {
        v12 = *(_QWORD *)(v5 + 128);
      }
      else
      {
        v12 = *(_QWORD *)(v5 + 104);
      }
      *(_QWORD *)(v9 + 624) = v12;
      if ( *(_BYTE *)(v5 + 952) )
      {
        v13 = *(_DWORD *)(v5 + 256);
      }
      else if ( v7 == 1 )
      {
        v13 = *(unsigned __int16 *)(v5 + 2010);
      }
      else if ( *(_BYTE *)(v5 + 961) )
      {
        v13 = *(_DWORD *)(v5 + 2000);
      }
      else
      {
        v13 = *(_DWORD *)(v5 + 1996);
      }
      *(_DWORD *)(v9 + 632) = v13;
      *(_QWORD *)(v9 + 640) = *(_QWORD *)(v5 + 208);
      *(_QWORD *)(v9 + 648) = *(_QWORD *)(v5 + 216);
    }
    if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 204LL) != 4 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 204LL) == 5 )
      {
LABEL_30:
        v14 = sub_1E5DD00D010(a1, v9, a2);
        goto LABEL_32;
      }
      if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 204LL) != 6 )
      {
        if ( *(_BYTE *)(*(_QWORD *)(a1 + 24) + 204LL) != 7 )
        {
          sub_1E5DCFE90A0(a2, "unknown proxytype option given");
          result = 7;
LABEL_37:
          *a4 = *(_BYTE *)(a1 + 36);
          return result;
        }
        goto LABEL_30;
      }
    }
    v14 = sub_1E5DD00CA40(a1, v9, a2);
LABEL_32:
    v15 = v14;
    if ( v14 )
    {
      result = 97;
      *(_DWORD *)(a2 + 5208) = v15;
    }
    else
    {
      result = 0;
      if ( *(_DWORD *)v9 == 17 )
      {
        v16 = *(_DWORD *)(a1 + 32);
        *(_BYTE *)(a1 + 36) = 1;
        sub_1E5DCFF37D0(a2, v5, v16);
        v17 = *(void **)(a1 + 16);
        result = 0;
        if ( v17 )
        {
          off_1E5DD2F6DA0(v17);
          result = 0;
          *(_QWORD *)(a1 + 16) = 0;
        }
      }
    }
    goto LABEL_37;
  }
  return result;
}

