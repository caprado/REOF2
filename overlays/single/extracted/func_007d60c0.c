void func_007d60c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d60c0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d60c4: sd $ra, 0($sp)
    func_007d6000();  // 7d6000                                 // 0x007d60c8: jal 0x7d6000
    /* nop */                                                   // 0x007d60cc: nop 
    if (v0 != 0) goto label_0x7d60e0;                           // 0x007d60d0: bnez $v0, 0x7d60e0
    /* nop */                                                   // 0x007d60d4: nop 
    goto label_0x7d60f0;                                        // 0x007d60d8: b 0x7d60f0
    v0 = 0;                                                     // 0x007d60dc: move $v0, $zero
label_0x7d60e0:
    v1 = *(int32_t*)((v0) + 4);                                 // 0x007d60e0: lw $v1, 4($v0)
    v0 = 0x81 << 16;                                            // 0x007d60e4: lui $v0, 0x81
    v0 = 0x0080aa80;  // v0 + -0x5580                           // 0x007d60e8: addiu $v0, $v0, -0x5580
    v0 = v0 + v1;                                               // 0x007d60ec: addu $v0, $v0, $v1
label_0x7d60f0:
    ra = *(int64_t*)(sp);                                       // 0x007d60f0: ld $ra, 0($sp)
    return;                                                     // 0x007d60f4: jr $ra
    sp = sp + 0x10;                                             // 0x007d60f8: addiu $sp, $sp, 0x10
}