# Build M5Stack TimerCam HTTP MJPEG Stream from immutable upstream source.
if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    include(FetchContent)
    FetchContent_Declare(m5_camera_examples
        URL https://codeload.github.com/m5stack/M5_Camera_Examples/tar.gz/3939b857081fbd7742ac0c93a2a4d7db13dc62f8
        URL_HASH SHA256=811f902d39d5b662d417efd06ad33f9f1030c7dac5dd18b0f5e9c1f9c8cab8a1
        PATCH_COMMAND git apply --no-index --whitespace=nowarn "${CMAKE_CURRENT_LIST_DIR}/esphub.patch")
    FetchContent_GetProperties(m5_camera_examples)
    if(NOT m5_camera_examples_POPULATED)
        FetchContent_Populate(m5_camera_examples)
    endif()

    FetchContent_Declare(m5_i2c_manager
        URL https://codeload.github.com/m5stack/i2c_manager/tar.gz/fcdabe70391d0fafc4bbfda7b1f388eb84ccc828
        URL_HASH SHA256=f61741d525e78b403ab2c834496a68b1b56d1ee748ca54f89ebdbc3de3e340a2)
    FetchContent_GetProperties(m5_i2c_manager)
    if(NOT m5_i2c_manager_POPULATED)
        FetchContent_Populate(m5_i2c_manager)
    endif()

    set(repo "${m5_camera_examples_SOURCE_DIR}")
    set(i2cmgr "${m5_i2c_manager_SOURCE_DIR}")
    set(sources
        "${repo}/idf/http-stream/main/http-stream.c"
        "${repo}/common/m5stack-camera/m5stack_camera.c"
        "${repo}/common/bm8563/bm8563.c"
        "${i2cmgr}/i2c_manager/i2c_manager.c"
        "${i2cmgr}/i2cdev/i2cdev.c"
    )
    set_source_files_properties("${repo}/idf/http-stream/main/http-stream.c"
        PROPERTIES COMPILE_DEFINITIONS "app_main=timercam_http_stream_main")
    set(includes
        "${repo}/common/m5stack-camera/include"
        "${repo}/common/bm8563/include"
        "${i2cmgr}/i2c_manager"
        "${i2cmgr}/i2cdev"
    )
endif()

idf_component_register(
    SRCS ${sources}
    PRIV_INCLUDE_DIRS ${includes}
    PRIV_REQUIRES
        eh_agent
        driver
        esp_adc
        esp_http_server
        esp_timer
        esp_wifi
        nvs_flash
        esp_driver_i2c
    WHOLE_ARCHIVE
)

if(NOT CMAKE_BUILD_EARLY_EXPANSION)
    target_compile_options(${COMPONENT_LIB} PRIVATE
        -Wno-unused-function
        -Wno-unused-variable
        -Wno-deprecated-declarations
        -Wno-format)
endif()
