#pragma once

#define ValidateMsfg(Expression, LogCategory, Message, ...) \
[&, F = Expression]() -> bool \
{ \
if (!F) \
{ \
UE_LOG(LogCategory, Error, TEXT("%hs: %s"), __FUNCTION__, *FString::Printf(TEXT(Message), ##__VA_ARGS__)); \
return false; \
} \
return true; \
}() 
