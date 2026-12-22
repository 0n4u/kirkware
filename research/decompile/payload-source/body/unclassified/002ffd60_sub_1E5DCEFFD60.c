// RVA 0x2ffd60  size 390 B  kind function
// class -
// symbol sub_1E5DCEFFD60  category unclassified
// body is Hex-Rays output, unmodified: 002ffd60.c
// RVA 0x2FFD60  EA 0x1E5DCEFFD60  size 390
// name sub_1E5DCEFFD60
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DCEFFD60(HANDLE hThread, unsigned int a2, int a3)
{
  DWORD64 v6; // rax
  unsigned int v7; // edx
  unsigned int v8; // ecx
  DWORD64 Rip; // r10
  __int64 v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rcx
  __int64 v15; // rcx
  struct _CONTEXT Context; // [rsp+20h] [rbp-4D8h] BYREF

  Context.ContextFlags = 1048577;
  LODWORD(v6) = GetThreadContext(hThread, &Context);
  if ( (_DWORD)v6 )
  {
    v7 = HIDWORD(qword_1E5DD781548);
    if ( a2 != -1 )
      v7 = a2 + 1;
    v8 = 0;
    if ( a2 != -1 )
      v8 = a2;
    if ( v8 < v7 )
    {
      Rip = Context.Rip;
      v10 = 56LL * v8;
      v11 = v7 - v8;
      while ( 1 )
      {
        v12 = v10 + *(_QWORD *)&lpMem;
        if ( a3 )
        {
          if ( a3 == 1 )
            v13 = 1;
          else
            v13 = (*(unsigned __int8 *)(v12 + 32) >> 2) & 1;
        }
        else
        {
          v13 = 0;
        }
        LODWORD(v6) = (*(unsigned __int8 *)(v12 + 32) >> 1) & 1;
        if ( (_DWORD)v6 == v13 )
          goto LABEL_21;
        if ( v13 )
          break;
        if ( (*(_BYTE *)(v12 + 32) & 1) == 0 || (v6 = *(_QWORD *)v12, Rip != *(_QWORD *)v12 - 5LL) )
        {
          v15 = 0;
          if ( (*(_DWORD *)(v12 + 36) & 0xF) != 0 )
          {
            while ( Rip != *(_QWORD *)(v12 + 16) + *(unsigned __int8 *)(v15 + v12 + 48) )
            {
              v15 = (unsigned int)(v15 + 1);
              if ( (unsigned int)v15 >= (*(_DWORD *)(v12 + 36) & 0xFu) )
                goto LABEL_29;
            }
            v6 = *(_QWORD *)v12 + *(unsigned __int8 *)(v15 + v12 + 40);
            goto LABEL_19;
          }
LABEL_29:
          if ( Rip != *(_QWORD *)(v12 + 8) )
            goto LABEL_18;
          v6 = *(_QWORD *)v12;
        }
LABEL_19:
        if ( v6 )
        {
          Context.Rip = v6;
          LODWORD(v6) = SetThreadContext(hThread, &Context);
          Rip = Context.Rip;
        }
LABEL_21:
        v10 += 56;
        if ( !--v11 )
          return v6;
      }
      v14 = 0;
      if ( (*(_DWORD *)(v12 + 36) & 0xF) != 0 )
      {
        while ( Rip != *(_QWORD *)v12 + *(unsigned __int8 *)(v14 + v12 + 40) )
        {
          v14 = (unsigned int)(v14 + 1);
          if ( (unsigned int)v14 >= (*(_DWORD *)(v12 + 36) & 0xFu) )
            goto LABEL_18;
        }
        v6 = *(_QWORD *)(v12 + 16) + *(unsigned __int8 *)(v14 + v12 + 48);
        goto LABEL_19;
      }
LABEL_18:
      v6 = 0;
      goto LABEL_19;
    }
  }
  return v6;
}

