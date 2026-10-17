void func_006e0418() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006e0418: addiu $sp, $sp, -0x40
    v0 = a0;                                                    // 0x006e041c: move $v0, $a0
    if (v0 != 0) goto label_0x6e0430;                           // 0x006e0420: bnez $v0, 0x6e0430
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006e0424: sd $ra, 0x30($sp)
    goto label_0x6e0458;                                        // 0x006e0428: b 0x6e0458
    v0 = 0x2721;                                                // 0x006e042c: addiu $v0, $zero, 0x2721
label_0x6e0430:
    t0 = a3;                                                    // 0x006e0430: move $t0, $a3
    a0 = sp;                                                    // 0x006e0434: move $a0, $sp
    /* ldl $v1, 7($v0) */                                       // 0x006e0438: ldl $v1, 7($v0)
    /* ldr $v1, 0($v0) */                                       // 0x006e043c: ldr $v1, 0($v0)
    t1 = *(int32_t*)((v0) + 8);                                 // 0x006e0440: lw $t1, 8($v0)
    /* sdl $v1, 0xf($sp) */                                     // 0x006e0444: sdl $v1, 0xf($sp)
    /* sdr $v1, 8($sp) */                                       // 0x006e0448: sdr $v1, 8($sp)
    *(uint32_t*)((sp) + 0x10) = t1;                             // 0x006e044c: sw $t1, 0x10($sp)
    func_006fa878();  // 6fa878                                 // 0x006e0450: jal 0x6fa878
    a3 = sp + 0x20;                                             // 0x006e0454: addiu $a3, $sp, 0x20
label_0x6e0458:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006e0458: ld $ra, 0x30($sp)
    return;                                                     // 0x006e045c: jr $ra
    sp = sp + 0x40;                                             // 0x006e0460: addiu $sp, $sp, 0x40
}