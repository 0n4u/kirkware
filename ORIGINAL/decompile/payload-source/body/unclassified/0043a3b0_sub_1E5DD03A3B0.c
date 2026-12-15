// RVA 0x43a3b0  size 358 B  kind function
// class -
// symbol sub_1E5DD03A3B0  category unclassified
// body is Hex-Rays output, unmodified: 0043a3b0.c
// RVA 0x43A3B0  EA 0x1E5DD03A3B0  size 358
// name sub_1E5DD03A3B0
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

DWORD __fastcall sub_1E5DD03A3B0(__int64 a1, const CERT_CONTEXT *a2, WCHAR *a3, DWORD a4, __int64 a5, int a6)
{
  WCHAR *v6; // rbx
  unsigned __int64 v7; // r15
  unsigned int v10; // edi
  int v11; // r12d
  unsigned int v12; // esi
  __int64 v13; // rax
  WCHAR *v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r8
  WCHAR i; // ax

  v6 = a3;
  v7 = a4;
  if ( a6 )
    return CertGetNameStringW(a2, 6u, 0x10002u, nullptr, a3, a4);
  if ( a3 && a4 )
  {
    v10 = 1;
    v11 = 1;
    *a3 = 0;
  }
  else
  {
    v11 = 0;
    v10 = 1;
  }
  v12 = 0;
  if ( !*(_DWORD *)a5 )
  {
LABEL_20:
    if ( v11 )
      goto LABEL_21;
    return v10;
  }
  while ( 1 )
  {
    v13 = *(_QWORD *)(a5 + 8);
    if ( *(_DWORD *)(v13 + 24LL * v12) == 3 )
      break;
LABEL_19:
    if ( ++v12 >= *(_DWORD *)a5 )
      goto LABEL_20;
  }
  v14 = *(WCHAR **)(v13 + 24LL * v12 + 8);
  if ( !v14 )
  {
    sub_1E5DCFE9190(a1, "schannel: Empty DNS name.");
    goto LABEL_19;
  }
  v15 = -1;
  do
    ++v15;
  while ( v14[v15] );
  v16 = v15 + 1;
  if ( !v11 )
  {
LABEL_18:
    v10 += v16;
    goto LABEL_19;
  }
  if ( v16 + (unsigned __int64)v10 <= v7 )
  {
    for ( i = *v14; *v14; ++v6 )
    {
      *v6 = i;
      i = *++v14;
    }
    *v6++ = 0;
    goto LABEL_18;
  }
  sub_1E5DCFE90A0(a1, "schannel: Not enough memory to list all hostnames.");
LABEL_21:
  *v6 = 0;
  return v10;
}

