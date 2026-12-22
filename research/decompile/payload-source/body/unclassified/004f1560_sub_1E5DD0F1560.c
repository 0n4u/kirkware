// RVA 0x4f1560  size 531 B  kind function
// class -
// symbol sub_1E5DD0F1560  category unclassified
// body is Hex-Rays output, unmodified: 004f1560.c
// RVA 0x4F1560  EA 0x1E5DD0F1560  size 531
// name sub_1E5DD0F1560
// engine ida-pro-9.3 / hexrays
// image bootstrap-b1.dll sha256 0c24f933a1ff93e7b12cb24ddfc1c8d6bb7b6ce6b6ac60031ebc65e5847b6d1e

int __fastcall sub_1E5DD0F1560(volatile signed __int32 *a1, void (*a2)(void))
{
  char *v4; // rdi
  char *EventA; // rdi
  int result; // eax
  void *v7; // rcx
  char v8; // [rsp+38h] [rbp-80h]
  char *hObject; // [rsp+40h] [rbp-78h]
  CHAR Name[88]; // [rsp+48h] [rbp-70h] BYREF

  v8 = 0;
  hObject = nullptr;
  Name[0] = 0;
  while ( 1 )
  {
    if ( *a1 == -1051250462 )
      goto LABEL_19;
    if ( !_InterlockedCompareExchange(a1, 2131174883, 0) )
      break;
    if ( v8 )
    {
      v7 = hObject;
      goto LABEL_30;
    }
    _InterlockedIncrement(a1 + 1);
    v8 = 1;
    if ( *a1 == -1051250462 )
      goto LABEL_19;
    v7 = hObject;
    if ( hObject )
    {
LABEL_30:
      WaitForSingleObjectEx(v7, 0xFFFFFFFF, 0);
    }
    else
    {
      if ( !Name[0] )
        sub_1E5DD0F1970(Name, a1);
      hObject = (char *)CreateEventA(nullptr, 1, 0, Name);
    }
  }
  v4 = hObject;
  if ( hObject )
    goto LABEL_8;
  if ( !Name[0] )
    sub_1E5DD0F1970(Name, a1);
  v4 = (char *)OpenEventA(0x100002u, 0, Name);
  hObject = v4;
  if ( v4 )
LABEL_8:
    ResetEvent(v4);
  a2();
  if ( !v8 )
    _InterlockedIncrement(a1 + 1);
  _InterlockedExchange(a1, -1051250462);
  EventA = hObject;
  if ( hObject )
    goto LABEL_18;
  if ( *((int *)a1 + 1) <= 1 )
  {
    EventA = nullptr;
  }
  else
  {
    if ( !Name[0] )
      sub_1E5DD0F1970(Name, a1);
    EventA = (char *)CreateEventA(nullptr, 1, 0, Name);
    hObject = EventA;
  }
  if ( EventA )
  {
LABEL_18:
    SetEvent(EventA);
LABEL_19:
    EventA = hObject;
  }
  result = (_DWORD)EventA - 1;
  if ( (unsigned __int64)(EventA - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return CloseHandle(EventA);
  return result;
}

