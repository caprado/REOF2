void func_007d6160() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6160: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6164: sd $ra, 0($sp)
    func_007d6100();  // 7d6100                                 // 0x007d6168: jal 0x7d6100
    /* nop */                                                   // 0x007d616c: nop 
    func_007d6130();  // 7d6130                                 // 0x007d6170: jal 0x7d6130
    a1 = v0;                                                    // 0x007d6174: move $a1, $v0
    if (v0 != 0) goto label_0x7d6188;                           // 0x007d6178: bnez $v0, 0x7d6188
    v1 = a1 << 6;                                               // 0x007d617c: sll $v1, $a1, 6
    goto label_0x7d618c;                                        // 0x007d6180: b 0x7d618c
    v0 = 0;                                                     // 0x007d6184: move $v0, $zero
label_0x7d6188:
    v0 = v0 + v1;                                               // 0x007d6188: addu $v0, $v0, $v1
label_0x7d618c:
    ra = *(int64_t*)(sp);                                       // 0x007d618c: ld $ra, 0($sp)
    return;                                                     // 0x007d6190: jr $ra
    sp = sp + 0x10;                                             // 0x007d6194: addiu $sp, $sp, 0x10
}