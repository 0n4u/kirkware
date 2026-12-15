// RVA 0x4e8d40  size 501 B  kind function
// class -
// symbol sub_1E5DD0E8D40  category unclassified
// body is Hex-Rays output, unmodified: 004e8d40.c
// RVA 0x4E8D40  EA 0x1E5DD0E8D40  size 501
// name sub_1E5DD0E8D40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

char __fastcall sub_1E5DD0E8D40(__int64 a1)
{
  UINT v2; // ecx
  unsigned int v3; // eax
  _BYTE *v4; // rcx
  __int64 v5; // rbx
  BYTE v6; // al
  BYTE *LeadByte; // rdx
  unsigned int v8; // r8d
  __int64 i; // rcx
  _BYTE *v10; // rdx
  _BYTE *v11; // rax
  char v12; // cl
  unsigned int v13; // edx
  _BYTE *v14; // rcx
  struct _cpinfo CPInfo; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[256]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR v18[128]; // [rsp+170h] [rbp+70h] BYREF
  WCHAR v19[128]; // [rsp+270h] [rbp+170h] BYREF
  _BYTE v20[1024]; // [rsp+370h] [rbp+270h] BYREF

  v2 = *(_DWORD *)(a1 + 4);
  memset(&CPInfo, 0, sizeof(CPInfo));
  if ( v2 == 65001 || !GetCPInfo(v2, &CPInfo) )
  {
    v13 = 0;
    v14 = (_BYTE *)(a1 + 25);
    do
    {
      if ( v13 - 97 + 32 > 0x19 )
      {
        if ( v13 - 97 > 0x19 )
        {
          LOBYTE(v11) = 0;
        }
        else
        {
          *v14 |= 0x20u;
          LOBYTE(v11) = v13 - 32;
        }
      }
      else
      {
        *v14 |= 0x10u;
        LOBYTE(v11) = v13 + 32;
      }
      v14[256] = (_BYTE)v11;
      ++v13;
      ++v14;
    }
    while ( v13 < 0x100 );
  }
  else
  {
    v3 = 0;
    v4 = v17;
    v5 = 256;
    do
      *v4++ = v3++;
    while ( v3 < 0x100 );
    v6 = CPInfo.LeadByte[0];
    LeadByte = CPInfo.LeadByte;
    v17[0] = 32;
    while ( v6 )
    {
      v8 = LeadByte[1];
      for ( i = v6; (unsigned int)i <= v8 && (unsigned int)i < 0x100; i = (unsigned int)(i + 1) )
        v17[i] = 32;
      LeadByte += 2;
      v6 = *LeadByte;
    }
    sub_1E5DD0EA6E8(0, 1, v17, 256, v20, *(_DWORD *)(a1 + 4), 0);
    sub_1E5DD0E4330(nullptr, *(_QWORD *)(a1 + 544), 0x100u, v17, 256, v18, 256, *(_DWORD *)(a1 + 4), 0);
    sub_1E5DD0E4330(nullptr, *(_QWORD *)(a1 + 544), 0x200u, v17, 256, v19, 256, *(_DWORD *)(a1 + 4), 0);
    v10 = v20;
    v11 = (_BYTE *)(a1 + 25);
    do
    {
      if ( (*v10 & 1) != 0 )
      {
        *v11 |= 0x10u;
        v12 = v11[(_QWORD)v18 - a1 - 25];
      }
      else if ( (*v10 & 2) != 0 )
      {
        *v11 |= 0x20u;
        v12 = *((_BYTE *)&v19[-12] + (_QWORD)v11 - a1 - 1);
      }
      else
      {
        v12 = 0;
      }
      v11[256] = v12;
      v10 += 2;
      ++v11;
      --v5;
    }
    while ( v5 );
  }
  return (char)v11;
}

