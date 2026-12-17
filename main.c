typedef struct {
    u32 rows, cols;
    f32* data;
} matrix;

matrix* create_matrix(mem_arena* arena, u32 rows, u32 cols);