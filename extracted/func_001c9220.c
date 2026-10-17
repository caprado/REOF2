void func_001c9220() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001c9220: addiu $sp, $sp, -0x20
    a0 = (int64_t)a0 << 0x30;                                   // 0x001c9224: dsll32 $a0, $a0, 0x10
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001c9228: sd $ra, 0x10($sp)
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001c922c: dsra32 $a0, $a0, 0x10
    *(vec128_t*)(sp) = s0;                                      // 0x001c9230: sq $s0, 0($sp)
    func_001c7c00();  // 1c7c00                                 // 0x001c9234: jal 0x1c7c00
    s0 = a2;                                                    // 0x001c9238: move $s0, $a2
    a0 = (int64_t)v0 << 0x30;                                   // 0x001c923c: dsll32 $a0, $v0, 0x10
    func_001c8c80();  // 1c8c80                                 // 0x001c9240: jal 0x1c8c80
    a0 = (int64_t)a0 >> 0x30;                                   // 0x001c9244: dsra32 $a0, $a0, 0x10
    if (v0 >= 0) goto label_0x1c9258;                           // 0x001c9248: bgez $v0, 0x1c9258
    /* nop */                                                   // 0x001c924c: nop 
    goto label_0x1c9268;                                        // 0x001c9250: b 0x1c9268
    /* nop */                                                   // 0x001c9254: nop 
label_0x1c9258:
    if (v0 != 0) goto label_0x1c9268;                           // 0x001c9258: bnez $v0, 0x1c9268
    /* nop */                                                   // 0x001c925c: nop 
    v0 = (int64_t)s0 << 0x30;                                   // 0x001c9260: dsll32 $v0, $s0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c9264: dsra32 $v0, $v0, 0x10
label_0x1c9268:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x001c9268: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001c926c: lq $s0, 0($sp)
    return;                                                     // 0x001c9270: jr $ra
    sp = sp + 0x20;                                             // 0x001c9274: addiu $sp, $sp, 0x20
}