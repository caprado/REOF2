void func_00158b78() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00158b78: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00158b7c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x00158b80: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00158b84: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00158b88: sd $ra, 0x10($sp)
    func_0015b470();  // 15b470                                 // 0x00158b8c: jal 0x15b470
    s1 = a1;                                                    // 0x00158b90: move $s1, $a1
    a1 = 0xff03 << 16;                                          // 0x00158b94: lui $a1, 0xff03
    if (v0 == 0) goto label_0x158bb8;                           // 0x00158b98: beqz $v0, 0x158bb8
    a0 = 0;                                                     // 0x00158b9c: move $a0, $zero
    s0 = *(int64_t*)(sp);                                       // 0x00158ba0: ld $s0, 0($sp)
    a1 = 0xff030204;  // a1 | 0x204                             // 0x00158ba4: ori $a1, $a1, 0x204
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158ba8: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00158bac: ld $ra, 0x10($sp)
    return func_00158bf8();  // Tail call                       // 0x00158bb0: j 0x158bf8
    sp = sp + 0x20;                                             // 0x00158bb4: addiu $sp, $sp, 0x20
label_0x158bb8:
    /* ldl $v1, 0x22b($s0) */                                   // 0x00158bb8: ldl $v1, 0x22b($s0)
    /* ldr $v1, 0x224($s0) */                                   // 0x00158bbc: ldr $v1, 0x224($s0)
    /* ldl $a0, 0x233($s0) */                                   // 0x00158bc0: ldl $a0, 0x233($s0)
    /* ldr $a0, 0x22c($s0) */                                   // 0x00158bc4: ldr $a0, 0x22c($s0)
    a1 = *(int32_t*)((s0) + 0x234);                             // 0x00158bc8: lw $a1, 0x234($s0)
    /* sdl $v1, 7($s1) */                                       // 0x00158bcc: sdl $v1, 7($s1)
    /* sdr $v1, 0($s1) */                                       // 0x00158bd0: sdr $v1, 0($s1)
    /* sdl $a0, 0xf($s1) */                                     // 0x00158bd4: sdl $a0, 0xf($s1)
    /* sdr $a0, 8($s1) */                                       // 0x00158bd8: sdr $a0, 8($s1)
    *(uint32_t*)((s1) + 0x10) = a1;                             // 0x00158bdc: sw $a1, 0x10($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00158be0: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00158be4: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00158be8: ld $ra, 0x10($sp)
    return;                                                     // 0x00158bec: jr $ra
    sp = sp + 0x20;                                             // 0x00158bf0: addiu $sp, $sp, 0x20
}