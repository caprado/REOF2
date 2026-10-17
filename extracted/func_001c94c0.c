void func_001c94c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001c94c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x001c94c4: sd $ra, 0($sp)
    func_001c8930();  // 1c8930                                 // 0x001c94c8: jal 0x1c8930
    /* nop */                                                   // 0x001c94cc: nop 
    v0 = (int64_t)v0 << 0x30;                                   // 0x001c94d0: dsll32 $v0, $v0, 0x10
    v1 = -1;                                                    // 0x001c94d4: addiu $v1, $zero, -1
    v0 = (int64_t)v0 >> 0x30;                                   // 0x001c94d8: dsra32 $v0, $v0, 0x10
    if (v0 == v1) goto label_0x1c94f8;                          // 0x001c94dc: beq $v0, $v1, 0x1c94f8
    v1 = -0x21;                                                 // 0x001c94e0: addiu $v1, $zero, -0x21
    if (v0 == v1) goto label_0x1c94f8;                          // 0x001c94e4: beq $v0, $v1, 0x1c94f8
    /* nop */                                                   // 0x001c94e8: nop 
    goto label_0x1c9500;                                        // 0x001c94ec: b 0x1c9500
    /* nop */                                                   // 0x001c94f0: nop 
    /* nop */                                                   // 0x001c94f4: nop 
label_0x1c94f8:
    v0 = -1;                                                    // 0x001c94f8: addiu $v0, $zero, -1
    /* nop */                                                   // 0x001c94fc: nop 
label_0x1c9500:
    ra = *(int64_t*)(sp);                                       // 0x001c9500: ld $ra, 0($sp)
    return;                                                     // 0x001c9504: jr $ra
    sp = sp + 0x10;                                             // 0x001c9508: addiu $sp, $sp, 0x10
}