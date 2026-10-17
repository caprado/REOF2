void func_006cde80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 1;                                                     // 0x006cde80: addiu $v0, $zero, 1
    if (a1 != v0) goto label_0x6cdea0;                          // 0x006cde84: bne $a1, $v0, 0x6cdea0
    a3 = 0;                                                     // 0x006cde88: move $a3, $zero
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cde8c: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cde90: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cde94: lw $v1, 0($v0)
    goto label_0x6cdf18;                                        // 0x006cde98: b 0x6cdf18
    *(uint32_t*)((v1) + 8) = a0;                                // 0x006cde9c: sw $a0, 8($v1)
label_0x6cdea0:
    v0 = 5;                                                     // 0x006cdea0: addiu $v0, $zero, 5
    if (a1 != v0) goto label_0x6cdebc;                          // 0x006cdea4: bne $a1, $v0, 0x6cdebc
    v0 = 6;                                                     // 0x006cdea8: addiu $v0, $zero, 6
    v1 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdeac: lw $v1, 0x1c($a0)
    v0 = *(int32_t*)(a2);                                       // 0x006cdeb0: lw $v0, 0($a2)
    goto label_0x6cdf18;                                        // 0x006cdeb4: b 0x6cdf18
    *(uint32_t*)((v1) + 0x80) = v0;                             // 0x006cdeb8: sw $v0, 0x80($v1)
label_0x6cdebc:
    if (a1 != v0) goto label_0x6cded8;                          // 0x006cdebc: bne $a1, $v0, 0x6cded8
    v0 = 0xa;                                                   // 0x006cdec0: addiu $v0, $zero, 0xa
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdec4: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cdec8: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cdecc: lw $v1, 0($v0)
    goto label_0x6cdf18;                                        // 0x006cded0: b 0x6cdf18
    *(uint32_t*)((v1) + 0xc) = a0;                              // 0x006cded4: sw $a0, 0xc($v1)
label_0x6cded8:
    if (a1 != v0) goto label_0x6cdef4;                          // 0x006cded8: bne $a1, $v0, 0x6cdef4
    v0 = 8;                                                     // 0x006cdedc: addiu $v0, $zero, 8
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdee0: lw $v0, 0x1c($a0)
    a0 = *(int32_t*)(a2);                                       // 0x006cdee4: lw $a0, 0($a2)
    v1 = *(int32_t*)(v0);                                       // 0x006cdee8: lw $v1, 0($v0)
    goto label_0x6cdf18;                                        // 0x006cdeec: b 0x6cdf18
    *(uint32_t*)((v1) + 4) = a0;                                // 0x006cdef0: sw $a0, 4($v1)
label_0x6cdef4:
    if (a1 != v0) { a3 = 0x2722; goto label_0x6cdf18; }         // 0x006cdef4: bnel $a1, $v0, 0x6cdf18
    /* (delay slot executed only when the branch above is taken) */  // 0x006cdef8: addiu $a3, $zero, 0x2722
    v0 = *(int32_t*)((a0) + 0x1c);                              // 0x006cdefc: lw $v0, 0x1c($a0)
    /* ldl $v1, 7($a2) */                                       // 0x006cdf00: ldl $v1, 7($a2)
    /* ldr $v1, 0($a2) */                                       // 0x006cdf04: ldr $v1, 0($a2)
    /* sdl $v1, 0x8f($v0) */                                    // 0x006cdf08: sdl $v1, 0x8f($v0)
    /* sdr $v1, 0x88($v0) */                                    // 0x006cdf0c: sdr $v1, 0x88($v0)
    return;                                                     // 0x006cdf10: jr $ra
    v0 = a3;                                                    // 0x006cdf14: move $v0, $a3
label_0x6cdf18:
    v0 = a3;                                                    // 0x006cdf18: move $v0, $a3
    return;                                                     // 0x006cdf1c: jr $ra
}