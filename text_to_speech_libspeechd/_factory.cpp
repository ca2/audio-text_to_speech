#include "platform.h"
#include "speaker.h"

IMPLEMENT_FACTORY(text_to_speech_libspeechd)
{

   pfactory->add_factory_item < ::text_to_speech_libspeechd::speaker, ::text_to_speech::speaker >();

}

#if 0 // Original SAPI source for reference.
#include "platform.h"
#include "speaker.h"


__FACTORY_EXPORT void text_to_speech_sapi_factory(::factory::factory * pfactory)
{

   pfactory->add_factory_item < ::text_to_speech_sapi::speaker, ::text_to_speech::speaker >();

}
#endif
