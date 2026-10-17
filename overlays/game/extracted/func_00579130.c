void func_00579130() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00579130: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x00579134: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00579138: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0057913c: sq $s3, 0x30($sp)
    s4 = a0;                                                    // 0x00579140: move $s4, $a0
    s3 = a2;                                                    // 0x00579144: move $s3, $a2
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00579148: sq $s2, 0x20($sp)
    a0 = s3;                                                    // 0x0057914c: move $a0, $s3
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00579150: sq $s1, 0x10($sp)
    v1 = a0 + -1;                                               // 0x00579154: addiu $v1, $a0, -1
    *(vec128_t*)(sp) = s0;                                      // 0x00579158: sq $s0, 0($sp)
    s2 = a3;                                                    // 0x0057915c: move $s2, $a3
    s1 = t0;                                                    // 0x00579160: move $s1, $t0
    if (a0 == 0) goto label_0x5791b0;                           // 0x00579164: beqz $a0, 0x5791b0
    s3 = v1 & 0xff;                                             // 0x00579168: andi $s3, $v1, 0xff
    t1 = *(int32_t*)(s4);                                       // 0x0057916c: lw $t1, 0($s4)
    s0 = a1 & 0xffff;                                           // 0x00579170: andi $s0, $a1, 0xffff
    a0 = 0;                                                     // 0x00579174: move $a0, $zero
    a1 = s2;                                                    // 0x00579178: move $a1, $s2
    a2 = s1;                                                    // 0x0057917c: move $a2, $s1
    a3 = s0;                                                    // 0x00579180: move $a3, $s0
    func_001b42c0();  // 1b42c0                                 // 0x00579184: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x00579188: addiu $t0, $zero, 0x18
    if (s3 == 0) goto label_0x5791b0;                           // 0x0057918c: beqz $s3, 0x5791b0
    /* nop */                                                   // 0x00579190: nop 
    t1 = *(int32_t*)((s4) + 4);                                 // 0x00579194: lw $t1, 4($s4)
    a2 = s1 + 0x16;                                             // 0x00579198: addiu $a2, $s1, 0x16
    a1 = s2;                                                    // 0x0057919c: move $a1, $s2
    a3 = s0;                                                    // 0x005791a0: move $a3, $s0
    a0 = 0;                                                     // 0x005791a4: move $a0, $zero
    func_001b42c0();  // 1b42c0                                 // 0x005791a8: jal 0x1b42c0
    t0 = 0x18;                                                  // 0x005791ac: addiu $t0, $zero, 0x18
label_0x5791b0:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005791b0: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005791b4: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005791b8: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005791bc: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005791c0: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005791c4: lq $s0, 0($sp)
    return;                                                     // 0x005791c8: jr $ra
    sp = sp + 0x60;                                             // 0x005791cc: addiu $sp, $sp, 0x60
}