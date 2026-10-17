void func_0059a210() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0059a210: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0059a214: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0059a218: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0059a21c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0059a220: move $s1, $a0
    goto label_0x59a268;                                        // 0x0059a224: b 0x59a268
    s0 = a1;                                                    // 0x0059a228: move $s0, $a1
label_0x59a22c:
    func_0059a340();  // 59a340                                 // 0x0059a22c: jal 0x59a340
    /* nop */                                                   // 0x0059a230: nop 
    if (v0 == 0) goto label_0x59a250;                           // 0x0059a234: beqz $v0, 0x59a250
    v1 = 0xff;                                                  // 0x0059a238: addiu $v1, $zero, 0xff
    v1 = *(uint8_t*)(s1);                                       // 0x0059a23c: lbu $v1, 0($s1)
    *(uint8_t*)(s0) = v1;                                       // 0x0059a240: sb $v1, 0($s0)
    s1 = s1 + 1;                                                // 0x0059a244: addiu $s1, $s1, 1
    goto label_0x59a258;                                        // 0x0059a248: b 0x59a258
    s0 = s0 + 1;                                                // 0x0059a24c: addiu $s0, $s0, 1
label_0x59a250:
    *(uint8_t*)(s0) = v1;                                       // 0x0059a250: sb $v1, 0($s0)
    s0 = s0 + 1;                                                // 0x0059a254: addiu $s0, $s0, 1
label_0x59a258:
    v1 = *(uint8_t*)(s1);                                       // 0x0059a258: lbu $v1, 0($s1)
    *(uint8_t*)(s0) = v1;                                       // 0x0059a25c: sb $v1, 0($s0)
    s1 = s1 + 1;                                                // 0x0059a260: addiu $s1, $s1, 1
    s0 = s0 + 1;                                                // 0x0059a264: addiu $s0, $s0, 1
label_0x59a268:
    a0 = *(uint8_t*)(s1);                                       // 0x0059a268: lbu $a0, 0($s1)
    if (a0 != 0) goto label_0x59a22c;                           // 0x0059a26c: bnez $a0, 0x59a22c
    /* nop */                                                   // 0x0059a270: nop 
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0059a274: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0059a278: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0059a27c: lq $s0, 0($sp)
    return;                                                     // 0x0059a280: jr $ra
    sp = sp + 0x30;                                             // 0x0059a284: addiu $sp, $sp, 0x30
}