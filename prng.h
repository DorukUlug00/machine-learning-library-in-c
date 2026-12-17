// Based on pcg random number generator (https://www.pcg-random.org)
// Licensed under Apache License 2.0 (NO WARRANTY, etc. see website)

// Pseudo-Random Number Generator (PRNG)

// Useful in machine learning for 
// (1) Random Weight Initialization
// (2) Shuffling Training Datasets
// (3) Random Sampling
// (4) Dropout
// (5) Reproducible Experiments

typedef struct {
    u64 state;
    u64 inc;
} prng_state;

void prng_seed_r(prng_state* rng, u64 initstate, u64 initseq); // specific number generator
void prng_seed(u64 initstate, u64 initseq); // random number generator

u32 prng_rand_r(prng_state* rng); // unsigned 32-bit integer specific random number generator  
u32 prng_rand(void); // unsigned 32-bit integer random number generator  

f32 prng_randf_r(prng_state* rng); // 32-bit float specific random number generator  
f32 prng_randf(void); // 32-bit float random number generator  

