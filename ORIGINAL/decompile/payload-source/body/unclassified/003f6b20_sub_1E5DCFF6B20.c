// RVA 0x3f6b20  size 218 B  kind function
// class -
// symbol sub_1E5DCFF6B20  category unclassified
// body is Hex-Rays output, unmodified: 003f6b20.c
// RVA 0x3F6B20  EA 0x1E5DCFF6B20  size 218
// name sub_1E5DCFF6B20
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFF6B20(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int *v11; // rax
  const char *v12; // rax
  LPVOID lpMem; // [rsp+20h] [rbp-128h] BYREF
  _BYTE *v14; // [rsp+28h] [rbp-120h] BYREF
  _BYTE v15[256]; // [rsp+30h] [rbp-118h] BYREF

  result = sub_1E5DD02F1A0(a1, 10, &lpMem, 0);
  if ( !(_DWORD)result && lpMem )
  {
    v6 = sub_1E5DD0C6C00(lpMem, &v14, 10);
    if ( *v14 || v6 == -1 )
    {
      if ( !qword_1E5DD3E4108 )
        return off_1E5DD2F6DA0(lpMem);
      v6 = qword_1E5DD3E4108(lpMem);
      if ( !v6 )
      {
        v11 = (unsigned int *)sub_1E5DD0C5C70(v8, v7, v9, v10);
        v12 = (const char *)sub_1E5DD0126F0(*v11, v15, 256);
        sub_1E5DCFE9190(a2, "Invalid zoneid: %s; %s", (const char *)lpMem, v12);
        return off_1E5DD2F6DA0(lpMem);
      }
    }
    *(_DWORD *)(a3 + 2004) = v6;
    return off_1E5DD2F6DA0(lpMem);
  }
  return result;
}

