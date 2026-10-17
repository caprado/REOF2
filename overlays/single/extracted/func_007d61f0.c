void func_007d61f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d61f0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d61f4: sd $ra, 0($sp)
    func_007d60c0();  // 7d60c0                                 // 0x007d61f8: jal 0x7d60c0
    /* nop */                                                   // 0x007d61fc: nop 
    if (v0 != 0) goto label_0x7d6210;                           // 0x007d6200: bnez $v0, 0x7d6210
    /* nop */                                                   // 0x007d6204: nop 
    goto label_0x7d6230;                                        // 0x007d6208: b 0x7d6230
    v0 = 0;                                                     // 0x007d620c: move $v0, $zero
label_0x7d6210:
    a0 = *(int32_t*)(v0);                                       // 0x007d6210: lw $a0, 0($v0)
    if (a0 >= 0) goto label_0x7d6224;                           // 0x007d6214: bgez $a0, 0x7d6224
    v1 = a0 >> 2;                                               // 0x007d6218: sra $v1, $a0, 2
    v1 = a0 + 3;                                                // 0x007d621c: addiu $v1, $a0, 3
    v1 = v1 >> 2;                                               // 0x007d6220: sra $v1, $v1, 2
label_0x7d6224:
    v1 = v1 << 2;                                               // 0x007d6224: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x007d6228: addu $v0, $v0, $v1
    v0 = v0 + 8;                                                // 0x007d622c: addiu $v0, $v0, 8
label_0x7d6230:
    ra = *(int64_t*)(sp);                                       // 0x007d6230: ld $ra, 0($sp)
    return;                                                     // 0x007d6234: jr $ra
    sp = sp + 0x10;                                             // 0x007d6238: addiu $sp, $sp, 0x10
}