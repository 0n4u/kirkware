// RVA 0x431C40  EA 0x1E5DD031C40  size 196
// name sub_1E5DD031C40
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 __fastcall sub_1E5DD031C40(__int64 a1, _BYTE *a2, char a3)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  __int64 v8; // r8
  __int64 v10; // rcx

  *a2 = 0;
  v6 = off_1E5DD2F6DB8(1);
  v7 = v6;
  if ( !v6 )
    return 0;
  v8 = -1;
  *(_QWORD *)(v6 + 32) = v6 + 48;
  *(_WORD *)(v6 + 48) = 1;
  do
    ++v8;
  while ( *(_BYTE *)(a1 + v8) );
  if ( (unsigned __int64)(v8 + 1) > 0x6C )
  {
    off_1E5DD2F6DA0((LPVOID)v6);
    *a2 = 1;
    return 0;
  }
  *(_DWORD *)(v6 + 4) = 1;
  *(_DWORD *)(v6 + 8) = 1;
  *(_DWORD *)(v6 + 16) = (v8 + 3) & 0x7FFFFFFF;
  if ( a3 )
  {
    v10 = v6 + 51;
  }
  else
  {
    v10 = v6 + 50;
    ++v8;
  }
  sub_1E5DD16B4D0(v10, a1, v8);
  return v7;
}

