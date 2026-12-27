include("${CMAKE_CURRENT_LIST_DIR}/rule.cmake")
include("${CMAKE_CURRENT_LIST_DIR}/file.cmake")

set(Itineris_default_library_list )

set(OUTPUT_SUFFIX elf)
# Handle files with suffix (s|as|asm|AS|ASM|As|aS|Asm), for group default-XC8
if(Itineris_default_default_XC8_FILE_TYPE_assemble)
add_library(Itineris_default_default_XC8_assemble OBJECT ${Itineris_default_default_XC8_FILE_TYPE_assemble})
    Itineris_default_default_XC8_assemble_rule(Itineris_default_default_XC8_assemble)
    list(APPEND Itineris_default_library_list "$<TARGET_OBJECTS:Itineris_default_default_XC8_assemble>")

endif()

# Handle files with suffix S, for group default-XC8
if(Itineris_default_default_XC8_FILE_TYPE_assemblePreprocess)
add_library(Itineris_default_default_XC8_assemblePreprocess OBJECT ${Itineris_default_default_XC8_FILE_TYPE_assemblePreprocess})
    Itineris_default_default_XC8_assemblePreprocess_rule(Itineris_default_default_XC8_assemblePreprocess)
    list(APPEND Itineris_default_library_list "$<TARGET_OBJECTS:Itineris_default_default_XC8_assemblePreprocess>")

endif()

# Handle files with suffix [cC], for group default-XC8
if(Itineris_default_default_XC8_FILE_TYPE_compile)
add_library(Itineris_default_default_XC8_compile OBJECT ${Itineris_default_default_XC8_FILE_TYPE_compile})
    Itineris_default_default_XC8_compile_rule(Itineris_default_default_XC8_compile)
    list(APPEND Itineris_default_library_list "$<TARGET_OBJECTS:Itineris_default_default_XC8_compile>")

endif()

# Handle files with suffix elf, for group default-XC8
if(Itineris_default_default_XC8_FILE_TYPE_objcopy_avr)
add_library(Itineris_default_default_XC8_objcopy_avr OBJECT ${Itineris_default_default_XC8_FILE_TYPE_objcopy_avr})
    Itineris_default_default_XC8_objcopy_avr_rule(Itineris_default_default_XC8_objcopy_avr)
    list(APPEND Itineris_default_library_list "$<TARGET_OBJECTS:Itineris_default_default_XC8_objcopy_avr>")

endif()


# Main target for this project
add_executable(Itineris_default_image_oVrcyrPx ${Itineris_default_library_list})

set_target_properties(Itineris_default_image_oVrcyrPx PROPERTIES
    OUTPUT_NAME "default"
    SUFFIX ".elf"
    ADDITIONAL_CLEAN_FILES "${output_extensions}"
    RUNTIME_OUTPUT_DIRECTORY "${Itineris_default_output_dir}")
target_link_libraries(Itineris_default_image_oVrcyrPx PRIVATE ${Itineris_default_default_XC8_FILE_TYPE_link})
# Add the link options from the rule file.
Itineris_default_link_rule( Itineris_default_image_oVrcyrPx)


#Add objcopy steps
Itineris_default_objcopy_avr_rule(Itineris_default_image_oVrcyrPx)

