// RVA 0x40a1c0  size 503 B  kind function
// class -
// symbol sub_1E5DD00A1C0  category unclassified
// body is Hex-Rays output, unmodified: 0040a1c0.c
// RVA 0x40A1C0  EA 0x1E5DD00A1C0  size 503
// name sub_1E5DD00A1C0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD00A1C0(__int64 a1, __int64 a2, unsigned __int8 a3, _BYTE *a4)
{
  __int64 v5; // rbp
  __int64 result; // rax
  __int64 v10; // r8
  unsigned int v11; // ebx
  __int64 v12; // rcx

  v5 = *(_QWORD *)(a1 + 16);
  if ( *(_BYTE *)(a1 + 36) )
  {
    *a4 = 1;
    return 0;
  }
  sub_1E5DCFE91E0(a2, a1, (__int64)"connect");
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _BYTE *))(**(_QWORD **)(a1 + 8) + 24LL))(
             *(_QWORD *)(a1 + 8),
             a2,
             a3,
             a4);
  if ( !(_DWORD)result && *a4 )
  {
    *a4 = 0;
    if ( !v5 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 992LL);
      if ( (*(_DWORD *)(v10 + 156) & 0x4000) != 0 )
      {
        sub_1E5DCFE90A0(a2, "%s cannot be done over CONNECT", *(const char **)v10);
        return 1;
      }
      v5 = off_1E5DD2F6DB8(1);
      if ( !v5 )
        return 27;
      sub_1E5DCFE9190(a2, "allocate connect buffer");
      sub_1E5DCFE85A0((_QWORD *)v5, 0x4000);
      sub_1E5DCFE85A0((_QWORD *)(v5 + 32), 0x100000);
      sub_1E5DD035600(a2, v5 + 80, 1);
      sub_1E5DD004D60(*(_QWORD *)(a1 + 24), 0);
      sub_1E5DCFE85C0((_QWORD *)v5);
      sub_1E5DCFE85C0((_QWORD *)(v5 + 32));
      *(_DWORD *)(v5 + 168) = 0;
      *(_DWORD *)(v5 + 152) = 1;
      *(_QWORD *)(v5 + 160) = 0;
      *(_BYTE *)(v5 + 173) = 0;
      *(_QWORD *)(a1 + 16) = v5;
    }
    v11 = sub_1E5DD00A560(a1, a2, v5);
    if ( !v11
      && (off_1E5DD2F6DA0(*(LPVOID *)(a2 + 4920)), *(_QWORD *)(a2 + 4920) = 0, (v12 = *(_QWORD *)(a1 + 16)) != 0)
      && *(_DWORD *)(v12 + 168) == 4 )
    {
      *a4 = 1;
      *(_BYTE *)(a1 + 36) = 1;
      sub_1E5DCFFEBE0(a2 + 256, a2);
      sub_1E5DCFE7070(a2);
      sub_1E5DD0070E0(a2, 0);
      sub_1E5DD0070A0(a2, 0);
      sub_1E5DD00B180(a1, a2);
    }
    else
    {
      *a4 = 0;
    }
    return v11;
  }
  return result;
}

