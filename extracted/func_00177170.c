void func_00177170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x00177170: addiu $sp, $sp, -0x10
    v0 = a1;                                                    // 0x00177174: move $v0, $a1
    *(uint64_t*)(sp) = ra;                                      // 0x00177178: sd $ra, 0($sp)
    a1 = 0;                                                     // 0x0017717c: move $a1, $zero
    /* ldl $v1, 7($v0) */                                       // 0x00177180: ldl $v1, 7($v0)
    /* ldr $v1, 0($v0) */                                       // 0x00177184: ldr $v1, 0($v0)
    /* ldl $a2, 0xf($v0) */                                     // 0x00177188: ldl $a2, 0xf($v0)
    /* ldr $a2, 8($v0) */                                       // 0x0017718c: ldr $a2, 8($v0)
    /* ldl $a3, 0x17($v0) */                                    // 0x00177190: ldl $a3, 0x17($v0)
    /* ldr $a3, 0x10($v0) */                                    // 0x00177194: ldr $a3, 0x10($v0)
    /* ldl $t0, 0x1f($v0) */                                    // 0x00177198: ldl $t0, 0x1f($v0)
    /* ldr $t0, 0x18($v0) */                                    // 0x0017719c: ldr $t0, 0x18($v0)
    /* sdl $v1, 7($a0) */                                       // 0x001771a0: sdl $v1, 7($a0)
    /* sdr $v1, 0($a0) */                                       // 0x001771a4: sdr $v1, 0($a0)
    /* sdl $a2, 0xf($a0) */                                     // 0x001771a8: sdl $a2, 0xf($a0)
    /* sdr $a2, 8($a0) */                                       // 0x001771ac: sdr $a2, 8($a0)
    /* sdl $a3, 0x17($a0) */                                    // 0x001771b0: sdl $a3, 0x17($a0)
    /* sdr $a3, 0x10($a0) */                                    // 0x001771b4: sdr $a3, 0x10($a0)
    /* sdl $t0, 0x1f($a0) */                                    // 0x001771b8: sdl $t0, 0x1f($a0)
    /* sdr $t0, 0x18($a0) */                                    // 0x001771bc: sdr $t0, 0x18($a0)
    /* ldl $v1, 0x27($v0) */                                    // 0x001771c0: ldl $v1, 0x27($v0)
    /* ldr $v1, 0x20($v0) */                                    // 0x001771c4: ldr $v1, 0x20($v0)
    /* ldl $a2, 0x2f($v0) */                                    // 0x001771c8: ldl $a2, 0x2f($v0)
    /* ldr $a2, 0x28($v0) */                                    // 0x001771cc: ldr $a2, 0x28($v0)
    /* ldl $a3, 0x37($v0) */                                    // 0x001771d0: ldl $a3, 0x37($v0)
    /* ldr $a3, 0x30($v0) */                                    // 0x001771d4: ldr $a3, 0x30($v0)
    t0 = *(int32_t*)((v0) + 0x38);                              // 0x001771d8: lw $t0, 0x38($v0)
    /* sdl $v1, 0x27($a0) */                                    // 0x001771dc: sdl $v1, 0x27($a0)
    /* sdr $v1, 0x20($a0) */                                    // 0x001771e0: sdr $v1, 0x20($a0)
    /* sdl $a2, 0x2f($a0) */                                    // 0x001771e4: sdl $a2, 0x2f($a0)
    /* sdr $a2, 0x28($a0) */                                    // 0x001771e8: sdr $a2, 0x28($a0)
    /* sdl $a3, 0x37($a0) */                                    // 0x001771ec: sdl $a3, 0x37($a0)
    /* sdr $a3, 0x30($a0) */                                    // 0x001771f0: sdr $a3, 0x30($a0)
    ra = *(int64_t*)(sp);                                       // 0x001771f4: ld $ra, 0($sp)
    *(uint32_t*)((a0) + 0x38) = t0;                             // 0x001771f8: sw $t0, 0x38($a0)
    a0 = v0;                                                    // 0x001771fc: move $a0, $v0
    return func_00177220();  // Tail call                       // 0x00177200: j 0x177220
    sp = sp + 0x10;                                             // 0x00177204: addiu $sp, $sp, 0x10
}