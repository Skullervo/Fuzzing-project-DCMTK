#include <cstddef>                     
#include <cstdint>                     
#include "dcmtk/dcmdata/dctk.h"        
#include "dcmtk/dcmdata/dcistrmb.h"    

extern "C" int LLVMFuzzerTestOneInput(const uint8_t *data, size_t size) {

    if (size == 0) return 0; // tyhjä syöte ei kannata yrittää parsia -> paluu nopeasti

    DcmInputBufferStream input;
    input.setBuffer(data, size);  
    input.setEos();              

    DcmFileFormat fileformat;
    
    OFCondition status = fileformat.read(input);

    (void)status;

    return 0;
}
