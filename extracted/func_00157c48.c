void func_00157c48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00157c48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00157c4c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00157c50: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00157c54: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00157c58: sd $ra, 0x10($sp)
    func_00158088();  // 158088                                 // 0x00157c5c: jal 0x158088
    s1 = a1;                                                    // 0x00157c60: move $s1, $a1
    a1 = 0xff02 << 16;                                          // 0x00157c64: lui $a1, 0xff02
    if (v0 == 0) goto label_0x157c88;                           // 0x00157c68: beqz $v0, 0x157c88
    a0 = 0;                                                     // 0x00157c6c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00157c70: ld $s0, 0($sp)
    a1 = 0xff020203;  // a1 | 0x203                             // 0x00157c74: ori $a1, $a1, 0x203
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157c78: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157c7c: ld $ra, 0x10($sp)
    return func_00157eb8();  // Tail call                       // 0x00157c80: j 0x157eb8
    sp = sp + 0x20;                                             // 0x00157c84: addiu $sp, $sp, 0x20
label_0x157c88:
    /* ldl $v1, 0xa7($s0) */                                    // 0x00157c88: ldl $v1, 0xa7($s0)
    /* ldr $v1, 0xa0($s0) */                                    // 0x00157c8c: ldr $v1, 0xa0($s0)
    /* ldl $a0, 0xaf($s0) */                                    // 0x00157c90: ldl $a0, 0xaf($s0)
    /* ldr $a0, 0xa8($s0) */                                    // 0x00157c94: ldr $a0, 0xa8($s0)
    /* ldl $a1, 0xb7($s0) */                                    // 0x00157c98: ldl $a1, 0xb7($s0)
    /* ldr $a1, 0xb0($s0) */                                    // 0x00157c9c: ldr $a1, 0xb0($s0)
    /* ldl $a2, 0xbf($s0) */                                    // 0x00157ca0: ldl $a2, 0xbf($s0)
    /* ldr $a2, 0xb8($s0) */                                    // 0x00157ca4: ldr $a2, 0xb8($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00157ca8: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00157cac: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00157cb0: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x00157cb4: sdr $a0, 8($s1)
    /* sdl $a1, 0x17($s1) */                                    // 0x00157cb8: sdl $a1, 0x17($s1)
    /* sdr $a1, 0x10($s1) */                                    // 0x00157cbc: sdr $a1, 0x10($s1)
    /* sdl $a2, 0x1f($s1) */                                    // 0x00157cc0: sdl $a2, 0x1f($s1)
    /* sdr $a2, 0x18($s1) */                                    // 0x00157cc4: sdr $a2, 0x18($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00157cc8: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157ccc: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157cd0: ld $ra, 0x10($sp)
    return;                                                     // 0x00157cd4: jr $ra
    sp = sp + 0x20;                                             // 0x00157cd8: addiu $sp, $sp, 0x20
}