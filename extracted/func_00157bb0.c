void func_00157bb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00157bb0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00157bb4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00157bb8: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00157bbc: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00157bc0: sd $ra, 0x10($sp)
    func_00158088();  // 158088                                 // 0x00157bc4: jal 0x158088
    s1 = a1;                                                    // 0x00157bc8: move $s1, $a1
    a1 = 0xff02 << 16;                                          // 0x00157bcc: lui $a1, 0xff02
    if (v0 == 0) goto label_0x157bf0;                           // 0x00157bd0: beqz $v0, 0x157bf0
    a0 = 0;                                                     // 0x00157bd4: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00157bd8: ld $s0, 0($sp)
    a1 = 0xff020202;  // a1 | 0x202                             // 0x00157bdc: ori $a1, $a1, 0x202
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157be0: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157be4: ld $ra, 0x10($sp)
    return func_00157eb8();  // Tail call                       // 0x00157be8: j 0x157eb8
    sp = sp + 0x20;                                             // 0x00157bec: addiu $sp, $sp, 0x20
label_0x157bf0:
    /* ldl $v1, 0x27($s0) */                                    // 0x00157bf0: ldl $v1, 0x27($s0)
    /* ldr $v1, 0x20($s0) */                                    // 0x00157bf4: ldr $v1, 0x20($s0)
    /* ldl $a0, 0x2f($s0) */                                    // 0x00157bf8: ldl $a0, 0x2f($s0)
    /* ldr $a0, 0x28($s0) */                                    // 0x00157bfc: ldr $a0, 0x28($s0)
    /* ldl $a1, 0x37($s0) */                                    // 0x00157c00: ldl $a1, 0x37($s0)
    /* ldr $a1, 0x30($s0) */                                    // 0x00157c04: ldr $a1, 0x30($s0)
    /* ldl $a2, 0x3f($s0) */                                    // 0x00157c08: ldl $a2, 0x3f($s0)
    /* ldr $a2, 0x38($s0) */                                    // 0x00157c0c: ldr $a2, 0x38($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00157c10: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00157c14: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00157c18: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x00157c1c: sdr $a0, 8($s1)
    /* sdl $a1, 0x17($s1) */                                    // 0x00157c20: sdl $a1, 0x17($s1)
    /* sdr $a1, 0x10($s1) */                                    // 0x00157c24: sdr $a1, 0x10($s1)
    /* sdl $a2, 0x1f($s1) */                                    // 0x00157c28: sdl $a2, 0x1f($s1)
    /* sdr $a2, 0x18($s1) */                                    // 0x00157c2c: sdr $a2, 0x18($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00157c30: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00157c34: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00157c38: ld $ra, 0x10($sp)
    return;                                                     // 0x00157c3c: jr $ra
    sp = sp + 0x20;                                             // 0x00157c40: addiu $sp, $sp, 0x20
}