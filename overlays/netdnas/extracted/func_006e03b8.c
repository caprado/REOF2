void func_006e03b8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e03b8: addiu $sp, $sp, -0x40
    v0 = a1;                                                    // 0x006e03bc: move $v0, $a1
    *(uint64_t*)((sp) + 0x20) = s0;                             // 0x006e03c0: sd $s0, 0x20($sp)
    a1 = a2;                                                    // 0x006e03c4: move $a1, $a2
    s0 = a3;                                                    // 0x006e03c8: move $s0, $a3
    if (s0 != 0) goto label_0x6e03dc;                           // 0x006e03cc: bnez $s0, 0x6e03dc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e03d0: sd $ra, 0x30($sp)
    goto label_0x6e0404;                                        // 0x006e03d4: b 0x6e0404
    v0 = 0x2721;                                                // 0x006e03d8: addiu $v0, $zero, 0x2721
label_0x6e03dc:
    a2 = a0;                                                    // 0x006e03dc: move $a2, $a0
    a3 = v0;                                                    // 0x006e03e0: move $a3, $v0
    func_006fb050();  // 6fb050                                 // 0x006e03e4: jal 0x6fb050
    a0 = sp;                                                    // 0x006e03e8: move $a0, $sp
    /* ldl $v1, 0xf($sp) */                                     // 0x006e03ec: ldl $v1, 0xf($sp)
    /* ldr $v1, 8($sp) */                                       // 0x006e03f0: ldr $v1, 8($sp)
    a0 = *(int32_t*)((sp) + 0x10);                              // 0x006e03f4: lw $a0, 0x10($sp)
    /* sdl $v1, 7($s0) */                                       // 0x006e03f8: sdl $v1, 7($s0)
    /* sdr $v1, 0($s0) */                                       // 0x006e03fc: sdr $v1, 0($s0)
    *(uint32_t*)((s0) + 8) = a0;                                // 0x006e0400: sw $a0, 8($s0)
label_0x6e0404:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e0404: ld $ra, 0x30($sp)
    s0 = *(int64_t*)((sp) + 0x20);                              // 0x006e0408: ld $s0, 0x20($sp)
    return;                                                     // 0x006e040c: jr $ra
    sp = sp + 0x40;                                             // 0x006e0410: addiu $sp, $sp, 0x40
}