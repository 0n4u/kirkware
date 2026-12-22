// RVA 0x4a0428  size 245 B  kind function
// class -
// symbol sub_1E5DD0A0428  category unclassified
// body is Hex-Rays output, unmodified: 004a0428.c
// RVA 0x4A0428  EA 0x1E5DD0A0428  size 245
// name sub_1E5DD0A0428
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

__int64 sub_1E5DD0A0428()
{
  char *v0; // rbx
  DWORD CurrentThreadId; // ebp
  __int64 v2; // rsi
  int v3; // eax
  __int64 *v4; // rdi
  int v5; // ecx
  _DWORD *v6; // rax

  v0 = (char *)&unk_1E5DD3E4970;
  CurrentThreadId = GetCurrentThreadId();
  if ( (unsigned int)sub_1E5DD0A02C8((__int64)&unk_1E5DD2F8C00) )
    sub_1E5DD0A0268(5);
  if ( dword_1E5DD2F8C4C == 0x7FFFFFFF )
  {
    dword_1E5DD2F8C4C = 2147483646;
    sub_1E5DD0A0268(6);
  }
  do
  {
    v2 = 0;
    v3 = *((_DWORD *)v0 + 200);
    if ( v3 )
    {
      v4 = (__int64 *)(v0 + 16);
      do
      {
        if ( v2 >= 20 )
          break;
        v5 = v3;
        if ( *v4 && *((_DWORD *)v4 - 2) == CurrentThreadId )
        {
          v6 = (_DWORD *)v4[2];
          if ( v6 )
            *v6 = 1;
          sub_1E5DD0A02D0(*v4);
          sub_1E5DD0A2848(v4[1]);
          *v4 = 0;
          v5 = --*((_DWORD *)v0 + 200);
        }
        ++v2;
        v4 += 5;
        v3 = v5;
      }
      while ( v5 );
    }
    v0 = *((char **)v0 + 101);
  }
  while ( v0 );
  return sub_1E5DD0A02D0((__int64)&unk_1E5DD2F8C00);
}

