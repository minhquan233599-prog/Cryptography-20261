#include "des_text.h"

#include <assert.h>
#include <stdlib.h>
#include <string.h>

int main(void)
{
    FILE *file = tmpfile();
    assert(file != NULL);
    fputs("hoc DES\n\n", file);
    for (int i = 0; i < 150; i++) {
        fputc('a', file);
    }
    rewind(file);

    size_t length;
    uint8_t *line = des_read_line(file, &length);
    assert(line != NULL && length == 7 && memcmp(line, "hoc DES", 7) == 0);
    free(line);

    line = des_read_line(file, &length);
    assert(line != NULL && length == 0);
    free(line);

    line = des_read_line(file, &length);
    assert(line != NULL && length == 150 && line[149] == 'a');
    free(line);
    assert(des_read_line(file, &length) == NULL);
    fclose(file);
    puts("des_text: PASS");
    return 0;
}
