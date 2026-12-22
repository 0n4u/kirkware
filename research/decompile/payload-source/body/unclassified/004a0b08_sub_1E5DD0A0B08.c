// RVA 0x4a0b08  size 319 B  kind function
// class -
// symbol sub_1E5DD0A0B08  category unclassified
// body is Hex-Rays output, unmodified: 004a0b08.c
// RVA 0x4A0B08  EA 0x1E5DD0A0B08  size 319
// name sub_1E5DD0A0B08
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD0A0B08(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  const WCHAR *v4; // rbp
  UINT CodePage; // r14d
  __int64 result; // rax
  __int64 v7; // rcx
  int v8; // edx
  int v9; // edi
  int v10; // eax
  bool v11; // zf
  CHAR MultiByteStr; // [rsp+68h] [rbp+10h] BYREF
  char v13; // [rsp+69h] [rbp+11h]
  char v14; // [rsp+6Ah] [rbp+12h]
  WCHAR DestStr; // [rsp+70h] [rbp+18h] BYREF

  v2 = (int)a1;
  if ( a2 )
  {
    v4 = *(const WCHAR **)(a2 + 24);
    CodePage = *(_DWORD *)a2;
  }
  else
  {
    v4 = *(const WCHAR **)(sub_1E5DD0DBB14(a1, 0) + 16);
    CodePage = sub_1E5DD0DBAB4();
  }
  if ( !v4 )
  {
    result = (unsigned int)(v2 - 32);
    if ( (unsigned int)(v2 - 97) > 0x19 )
      return (unsigned int)v2;
    return result;
  }
  if ( (unsigned int)v2 < 0x100 )
  {
    if ( !a2 )
    {
      if ( (unsigned int)sub_1E5DD0CB2E0((unsigned int)v2) )
        goto LABEL_17;
      return (unsigned int)v2;
    }
    BYTE1(v7) = BYTE1(v2);
    if ( (*(_BYTE *)(*(_QWORD *)(a2 + 8) + 2 * v2) & 2) == 0 )
      return (unsigned int)v2;
LABEL_13:
    v8 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 8) + 2LL * BYTE1(v7)) >> 15;
    v9 = (int)v2 >> 8;
    goto LABEL_14;
  }
  v7 = v2;
  if ( a2 )
    goto LABEL_13;
LABEL_17:
  v9 = (int)v2 >> 8;
  v8 = *(_WORD *)(sub_1E5DD0DC1BC(v7) + 2LL * BYTE1(v2)) & 0x8000;
LABEL_14:
  if ( v8 )
  {
    MultiByteStr = v9;
    v13 = v2;
    v14 = 0;
  }
  else
  {
    MultiByteStr = v2;
    v13 = 0;
  }
  v10 = sub_1E5DD0A5A94(v4, 0x200u, &MultiByteStr, &DestStr, 3, CodePage, 1);
  if ( !v10 )
    return (unsigned int)v2;
  v11 = v10 == 1;
  result = (unsigned __int8)DestStr;
  if ( !v11 )
    return HIBYTE(DestStr) | ((unsigned __int8)DestStr << 8);
  return result;
}

