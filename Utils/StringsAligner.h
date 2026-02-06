/**

    @file      StringsAligner.h
    @brief     Helper classes to align string
    @details   Classes to align left, right and center a string, and a strategy design pattern to create the aligners
**/



#pragma once



#include <string>
#include <memory>



namespace Utils
{

    /// <summary>
    /// Namespace with helper classes to align strings and create aligner
    /// </summary>
    namespace StringsAligner
    {

        /// <summary>
        /// Interface class to align strings
        /// </summary>
        class IStringAligner
        {

        protected:

            /// <summary>
            /// Length of the buffer
            /// </summary>
            size_t _buffer_length;

            /// <summary>
            /// Character to put in the left-over spaces
            /// </summary>
            char _filler;

        public:

            /// <summary>
            /// Default constructor, create aligner with buffer length 0 and filler character space (' ')
            /// </summary>
            IStringAligner();

            /// <summary>
            /// Full parameter constructor, create aligner with given buffer length and filler character
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character </param>
            IStringAligner(size_t buffer_length, char filler);

            /// <summary>
            /// Aligner's destructor
            /// </summary>
            virtual ~IStringAligner();


            /// <summary>
            /// Align a string
            /// </summary>
            /// <param name="str"> The string to be aligned </param>
            /// <returns> The aligned string. Return back the string if str.length() >= buffer_length </returns>
            virtual std::string align(const std::string &str) const = 0;

        };

        
        /// <summary>
        /// Class to align left strings
        /// </summary>
        class LeftAligner : public IStringAligner
        {

        public:

            /// <summary>
            /// Full parameter constructor, create aligner with given buffer length and filler character
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character, defaults to space (' ') </param>
            LeftAligner(size_t buffer_length, char filler = ' ');

            /// <summary>
            /// Align a string
            /// </summary>
            /// <param name="str"> The string to be aligned </param>
            /// <returns> The aligned string. Return back the string if str.length() >= buffer_length </returns>
            std::string align(const std::string &str) const;

        };


        /// <summary>
        /// Class to align right strings
        /// </summary>
        class RightAligner : public IStringAligner
        {

        public:

            /// <summary>
            /// Full parameter constructor, create aligner with given buffer length and filler character
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character, defaults to space (' ') </param>
            RightAligner(size_t buffer_length, char filler = ' ');

            /// <summary>
            /// Align a string
            /// </summary>
            /// <param name="str"> The string to be aligned </param>
            /// <returns> The aligned string. Return back the string if str.length() >= buffer_length </returns>
            std::string align(const std::string &str) const;

        };


        /// <summary>
        /// Class to align center strings
        /// </summary>
        class CenterAligner : public IStringAligner
        {

        public:

            /// <summary>
            /// Full parameter constructor, create aligner with given buffer length and filler character
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character, defaults to space (' ') </param>
            CenterAligner(size_t buffer_length, char filler = ' ');

            /// <summary>
            /// Align a string
            /// </summary>
            /// <param name="str"> The string to be aligned </param>
            /// <returns> The aligned string. Return back the string if str.length() >= buffer_length </returns>
            std::string align(const std::string &str) const;

        };


        /// <summary>
        /// Pointer to a string aligner
        /// </summary>
        typedef std::unique_ptr<IStringAligner> ALIGNER_T;


        /// <summary>
        /// Class to create aligners based on specified type
        /// </summary>
        class AlignmentStrategies
        {

        private:

            /// <summary>
            /// Create a left aligner with given parameter
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character </param>
            /// <returns> The left aligner </returns>
            static ALIGNER_T _create_left_aligner(size_t buffer_length, char filler);

            /// <summary>
            /// Create a right aligner with given parameter
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character </param>
            /// <returns> The right aligner </returns>
            static ALIGNER_T _create_right_aligner(size_t buffer_length, char filler);

            /// <summary>
            /// Create a center aligner with given parameter
            /// </summary>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character </param>
            /// <returns> The center aligner </returns>
            static ALIGNER_T _create_center_aligner(size_t buffer_length, char filler);

        public:

            /// <summary>
            /// The string "left"
            /// </summary>
            static inline const char *const left = "left";

            /// <summary>
            /// The string "right"
            /// </summary>
            static inline const char *const right = "right";

            /// <summary>
            /// The string "center"
            /// </summary>
            static inline const char *const center = "center";


            /// <summary>
            /// Create aligner with given type and infomation
            /// </summary>
            /// <param name="type"> The type of the aligner to be created </param>
            /// <param name="buffer_length"> The length of the buffer </param>
            /// <param name="filler"> The filler character, defaults to space (' ') </param>
            /// <returns> The specified aligner </returns>
            static ALIGNER_T create_aligner(std::string type, size_t buffer_length, char filler = ' ');

        };
      
    }; // namespace StringsAligner


} // namespace Utils
