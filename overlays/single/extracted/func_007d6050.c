void func_007d6050() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d6050: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x007d6054: sd $ra, 0($sp)
    func_007d5fe0();  // 7d5fe0                                 // 0x007d6058: jal 0x7d5fe0
    a3 = a0;                                                    // 0x007d605c: move $a3, $a0
    a2 = v0;                                                    // 0x007d6060: move $a2, $v0
    goto label_0x7d60a0;                                        // 0x007d6064: b 0x7d60a0
    a0 = 0;                                                     // 0x007d6068: move $a0, $zero
label_0x7d606c:
    func_007d6000();  // 7d6000                                 // 0x007d606c: jal 0x7d6000
    /* nop */                                                   // 0x007d6070: nop 
    if (v0 == 0) goto label_0x7d609c;                           // 0x007d6074: beqz $v0, 0x7d609c
    /* nop */                                                   // 0x007d6078: nop 
    v1 = *(int16_t*)(v0);                                       // 0x007d607c: lh $v1, 0($v0)
    if (v1 != a3) goto label_0x7d609c;                          // 0x007d6080: bne $v1, $a3, 0x7d609c
    /* nop */                                                   // 0x007d6084: nop 
    v1 = *(int16_t*)((v0) + 2);                                 // 0x007d6088: lh $v1, 2($v0)
    if (v1 != a1) goto label_0x7d609c;                          // 0x007d608c: bne $v1, $a1, 0x7d609c
    /* nop */                                                   // 0x007d6090: nop 
    goto label_0x7d60b0;                                        // 0x007d6094: b 0x7d60b0
    ra = *(int64_t*)(sp);                                       // 0x007d6098: ld $ra, 0($sp)
label_0x7d609c:
    a0 = a0 + 1;                                                // 0x007d609c: addiu $a0, $a0, 1
label_0x7d60a0:
    v0 = (a0 < a2) ? 1 : 0;                                     // 0x007d60a0: slt $v0, $a0, $a2
    if (v0 != 0) goto label_0x7d606c;                           // 0x007d60a4: bnez $v0, 0x7d606c
    v0 = 0;                                                     // 0x007d60a8: move $v0, $zero
    ra = *(int64_t*)(sp);                                       // 0x007d60ac: ld $ra, 0($sp)
label_0x7d60b0:
    return;                                                     // 0x007d60b0: jr $ra
    sp = sp + 0x10;                                             // 0x007d60b4: addiu $sp, $sp, 0x10
}