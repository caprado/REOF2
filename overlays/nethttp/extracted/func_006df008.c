void func_006df008() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006df008: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006df00c: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006df010: move $s0, $a0
    if (s0 == 0) goto label_0x6df04c;                           // 0x006df014: beqz $s0, 0x6df04c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006df018: sd $ra, 0x30($sp)
    func_006fb008();  // 6fb008                                 // 0x006df01c: jal 0x6fb008
    a0 = sp;                                                    // 0x006df020: move $a0, $sp
    if (v0 != 0) goto label_0x6df050;                           // 0x006df024: bnez $v0, 0x6df050
    v0 = 0;                                                     // 0x006df028: move $v0, $zero
    /* ldl $v1, 0xf($sp) */                                     // 0x006df02c: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006df030: ldr $v1, 8($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006df034: lw $a0, 0x10($sp)
    /* sdl $v1, 7($s0) */                                       // 0x006df038: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006df03c: sdr $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006df040: sw $a0, 8($s0)
    goto label_0x6df050;                                        // 0x006df044: b 0x6df050
    v0 = s0;                                                    // 0x006df048: move $v0, $s0
label_0x6df04c:
    v0 = 0;                                                     // 0x006df04c: move $v0, $zero
label_0x6df050:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006df050: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006df054: ld $s0, 0x20($sp)
    return;                                                     // 0x006df058: jr $ra
    sp = sp + 0x40;                                             // 0x006df05c: addiu $sp, $sp, 0x40
}