// RVA 0x3ed260  size 179 B  kind function
// class -
// symbol sub_1E5DCFED260  category unclassified
// body is Hex-Rays output, unmodified: 003ed260.c
// RVA 0x3ED260  EA 0x1E5DCFED260  size 179
// name sub_1E5DCFED260
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DCFED260(_QWORD *a1, __int64 a2, __int64 a3)
{
  const char *v5; // rdx
  LPVOID *v6; // rax
  LPVOID *v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = 0;
  v5 = nullptr;
  if ( *(_BYTE *)(a3 + 976) )
    v5 = "http/1.1";
  v6 = (LPVOID *)sub_1E5DCFED1D0(a2, (__int64)v5);
  v7 = v6;
  if ( v6 )
  {
    v8 = sub_1E5DD001C70(&v11, &off_1E5DD2F6F50, v6);
    if ( v8 )
    {
      off_1E5DD2F6DA0(v7[12]);
      v7[12] = nullptr;
      sub_1E5DCFE88F0((__int64)(v7 + 13));
      off_1E5DD2F6DA0(v7[8]);
      off_1E5DD2F6DA0(v7);
    }
  }
  else
  {
    v8 = 27;
  }
  v9 = v11;
  if ( v8 )
    v9 = 0;
  *a1 = v9;
  return v8;
}

