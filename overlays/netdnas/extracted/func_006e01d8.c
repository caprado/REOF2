void func_006e01d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e01d8: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e01dc: sd $s0, 0x20($sp)
    s0 = a0;                                                    // 0x006e01e0: move $s0, $a0
    if (s0 == 0) goto label_0x6e021c;                           // 0x006e01e4: beqz $s0, 0x6e021c
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e01e8: sd $ra, 0x30($sp)
    func_006fbbe0();  // 6fbbe0                                 // 0x006e01ec: jal 0x6fbbe0
    a0 = sp;                                                    // 0x006e01f0: move $a0, $sp
    if (v0 != 0) goto label_0x6e0220;                           // 0x006e01f4: bnez $v0, 0x6e0220
    v0 = 0;                                                     // 0x006e01f8: move $v0, $zero
    /* ldl $v1, 0xf($sp) */                                     // 0x006e01fc: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006e0200: ldr $v1, 8($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e0204: lw $a0, 0x10($sp)
    /* sdl $v1, 7($s0) */                                       // 0x006e0208: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006e020c: sdr $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006e0210: sw $a0, 8($s0)
    goto label_0x6e0220;                                        // 0x006e0214: b 0x6e0220
    v0 = s0;                                                    // 0x006e0218: move $v0, $s0
label_0x6e021c:
    v0 = 0;                                                     // 0x006e021c: move $v0, $zero
label_0x6e0220:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e0220: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e0224: ld $s0, 0x20($sp)
    return;                                                     // 0x006e0228: jr $ra
    sp = sp + 0x40;                                             // 0x006e022c: addiu $sp, $sp, 0x40
}