void func_007ec860() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007ec860: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x007ec864: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x007ec868: sq $s0, 0($sp)
    v0 = *(uint8_t*)((a0) + 0x1018);                            // 0x007ec86c: lbu $v0, 0x1018($a0)
    if (v0 != 0) goto label_0x7ec888;                           // 0x007ec870: bnez $v0, 0x7ec888
    s0 = a0;                                                    // 0x007ec874: move $s0, $a0
    v0 = v0 + 1;                                                // 0x007ec878: addiu $v0, $v0, 1
    a1 = 6;                                                     // 0x007ec87c: addiu $a1, $zero, 6
    func_007da650();  // 7da650                                 // 0x007ec880: jal 0x7da650
    *(uint8_t*)((s0) + 0x1018) = v0;                            // 0x007ec884: sb $v0, 0x1018($s0)
label_0x7ec888:
    v0 = *(uint16_t*)((s0) + 0x1014);                           // 0x007ec888: lhu $v0, 0x1014($s0)
    if (v0 != 0) goto label_0x7ec8d4;                           // 0x007ec88c: bnez $v0, 0x7ec8d4
    v0 = 0;                                                     // 0x007ec890: move $v0, $zero
    a0 = s0;                                                    // 0x007ec894: move $a0, $s0
    func_007ea6f0();  // 7ea6f0                                 // 0x007ec898: jal 0x7ea6f0
    a1 = 0x11;                                                  // 0x007ec89c: addiu $a1, $zero, 0x11
    v0 = *(uint16_t*)((s0) + 0x10b0);                           // 0x007ec8a0: lhu $v0, 0x10b0($s0)
    if (v0 == 0) goto label_0x7ec8c8;                           // 0x007ec8a4: beqz $v0, 0x7ec8c8
    a0 = s0;                                                    // 0x007ec8a8: move $a0, $s0
    func_007eb0c0();  // 7eb0c0                                 // 0x007ec8ac: jal 0x7eb0c0
    a0 = s0;                                                    // 0x007ec8b0: move $a0, $s0
    if (v0 == 0) goto label_0x7ec8c4;                           // 0x007ec8b4: beqz $v0, 0x7ec8c4
    /* nop */                                                   // 0x007ec8b8: nop 
    goto label_0x7ec8d4;                                        // 0x007ec8bc: b 0x7ec8d4
    v0 = 1;                                                     // 0x007ec8c0: addiu $v0, $zero, 1
label_0x7ec8c4:
    a0 = s0;                                                    // 0x007ec8c4: move $a0, $s0
label_0x7ec8c8:
    func_007ea9e0();  // 7ea9e0                                 // 0x007ec8c8: jal 0x7ea9e0
    a1 = 0;                                                     // 0x007ec8cc: move $a1, $zero
    v0 = 0;                                                     // 0x007ec8d0: move $v0, $zero
label_0x7ec8d4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x007ec8d4: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007ec8d8: lq $s0, 0($sp)
    return;                                                     // 0x007ec8dc: jr $ra
    sp = sp + 0x20;                                             // 0x007ec8e0: addiu $sp, $sp, 0x20
}