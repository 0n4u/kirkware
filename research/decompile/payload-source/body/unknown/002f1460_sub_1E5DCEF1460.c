// RVA 0x2f1460  size 206 B  kind function
// class -
// symbol sub_1E5DCEF1460  category unknown
// body is Hex-Rays output, unmodified: 002f1460.c
// RVA 0x2F1460  EA 0x1E5DCEF1460  size 206
// name sub_1E5DCEF1460
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

unsigned __int8 __fastcall sub_1E5DCEF1460(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // al
  char v5; // dl
  int v8; // eax
  int v9; // ecx
  bool v10; // al
  unsigned __int8 v11; // al
  int v12; // eax
  int v13; // ecx
  unsigned __int8 result; // al
  unsigned __int8 v15; // al
  int v16; // eax
  int v17; // ecx

  v3 = *(_BYTE *)(a1 + 72);
  v5 = byte_1E5DD76C840;
  if ( *(_BYTE *)(a2 + 72) == v3 )
  {
    v8 = *(_DWORD *)a2;
    v9 = *(_DWORD *)a1;
    if ( byte_1E5DD76C840 )
      v10 = v8 > v9;
    else
      v10 = v8 < v9;
  }
  else
  {
    v10 = *(_BYTE *)(a2 + 72) > v3;
  }
  if ( v10 )
  {
    sub_1E5DCEEFA40((int *)a2, (int *)a1);
    v5 = byte_1E5DD76C840;
  }
  v11 = *(_BYTE *)(a2 + 72);
  if ( *(_BYTE *)(a3 + 72) == v11 )
  {
    v12 = *(_DWORD *)a3;
    v13 = *(_DWORD *)a2;
    if ( v5 )
      result = v12 > v13;
    else
      result = v12 < v13;
  }
  else
  {
    result = *(_BYTE *)(a3 + 72) > v11;
  }
  if ( result )
  {
    sub_1E5DCEEFA40((int *)a3, (int *)a2);
    v15 = *(_BYTE *)(a1 + 72);
    if ( *(_BYTE *)(a2 + 72) == v15 )
    {
      v16 = *(_DWORD *)a2;
      v17 = *(_DWORD *)a1;
      if ( byte_1E5DD76C840 )
        result = v16 > v17;
      else
        result = v16 < v17;
    }
    else
    {
      result = *(_BYTE *)(a2 + 72) > v15;
    }
    if ( result )
      return (unsigned __int8)sub_1E5DCEEFA40((int *)a2, (int *)a1);
  }
  return result;
}

