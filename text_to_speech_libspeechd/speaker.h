#pragma once

#include "_.h"
#include "aqua/audio/speaker.h"
#include "nano_speech_libspeechd/speech.h"

namespace text_to_speech_libspeechd
{

   class CLASS_DECL_TEXT_TO_SPEECH_LIBSPEECHD speaker :
      virtual public ::text_to_speech::speaker
   {
   public:

      void speak(const ::scoped_string & text) override;

      void speak(const ::scoped_string & language, const ::scoped_string & text, enum_synchronicity synchronicity = e_synchronicity_asynchronous) override;

      void speak(const ::scoped_string & attributes, const ::scoped_string & language, const ::scoped_string & text, enum_synchronicity synchronicity = e_synchronicity_asynchronous) override;

      bool is_speaking(const ::scoped_string & language) override;

      void stop(const ::scoped_string & language) override;

   private:

      ::libspeechd::nano::speech::speech m_speech;

   };

} // namespace text_to_speech_libspeechd

#if 0 // Original SAPI source for reference.
#pragma once


#include "acme/prototype/collection/string_map.h"
#include "aqua/audio/speaker.h"
#include "nano_speech_sapi/speech.h"




namespace text_to_speech_sapi
{


   //------------------------------------------------------------------------
   // Simple class to speak some text (using SAPI).
   //------------------------------------------------------------------------
   class CLASS_DECL_TEXT_TO_SPEECH_SAPI speaker :
      virtual public ::text_to_speech::speaker
   {
   public:


      string                                       m_strDefaultLang;
      string_map_base < ::u32 >                         m_time;
      string_map_base < bool >                          m_tts;
      ::pointer < ::sapi::nano::speech::speech >   m_psapispeech;
      
      
      //--------------------------------------------------------------------
      // Initializes the text speaker.
      //--------------------------------------------------------------------
      speaker();
      ~speaker() override;


      virtual ::sapi::nano::speech::speech* get_sapi_speech();


      virtual bool initialize(const ::scoped_string & scopedstrLang);
      virtual bool initialize_translator(const ::scoped_string & scopedstrLang);
      virtual bool destroy(const ::scoped_string & scopedstrLang);
      virtual bool finalize_translator(const ::scoped_string & scopedstrLang);

      virtual bool is_lang_ok(const ::scoped_string & scopedstrLang);

      //--------------------------------------------------------------------
      // Speaks some text.
      // (The input text must not be empty.)
      //--------------------------------------------------------------------
      virtual void speak(const ::scoped_string & scopedstrText) override;

      virtual void speak(const ::scoped_string & scopedstrLang, const ::scoped_string & scopedstrText, enum_synchronicity esynchronicity = e_synchronicity_asynchronous) override;

      virtual void speak(const ::scoped_string & scopedstrAttributes, const ::scoped_string & scopedstrLang, const ::scoped_string & scopedstrText, enum_synchronicity esynchronicity = e_synchronicity_asynchronous) override;

      virtual bool is_speaking(const ::scoped_string & scopedstrLang) override;

      virtual void stop(const ::scoped_string & scopedstrLang) override;


   };


} // namespace text_to_speech
#endif
