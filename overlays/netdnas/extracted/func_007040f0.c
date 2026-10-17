void func_007040f0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x007040f0: addiu $sp, $sp, -0x20
    a2 = a0;                                                    // 0x007040f4: move $a2, $a0
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x007040f8: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x007040fc: move $s0, $a1
    a0 = s0;                                                    // 0x00704100: move $a0, $s0
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00704104: sd $ra, 0x18($sp)
    func_0070b508();  // 70b508                                 // 0x00704108: jal 0x70b508
    a1 = sp;                                                    // 0x0070410c: move $a1, $sp
    a0 = 0;                                                     // 0x00704110: move $a0, $zero
    if (v0 == 0) goto label_0x704128;                           // 0x00704114: beqz $v0, 0x704128
    a1 = s0 + 0x14;                                             // 0x00704118: addiu $a1, $s0, 0x14
    goto label_0x704148;                                        // 0x0070411c: b 0x704148
    v0 = 0;                                                     // 0x00704120: move $v0, $zero
    /* nop */                                                   // 0x00704124: nop 
label_0x704128:
    v0 = *(int32_t*)(sp);                                       // 0x00704128: lw $v0, 0($sp)
    t3 = *(int32_t*)((v0) + 0x24);                              // 0x0070412c: lw $t3, 0x24($v0)
    a2 = *(int32_t*)((v0) + 0x18);                              // 0x00704130: lw $a2, 0x18($v0)
    a3 = *(int32_t*)((v0) + 4);                                 // 0x00704134: lw $a3, 4($v0)
    t0 = *(int32_t*)((v0) + 0x1c);                              // 0x00704138: lw $t0, 0x1c($v0)
    t1 = *(int32_t*)((v0) + 0xc);                               // 0x0070413c: lw $t1, 0xc($v0)
    func_007018f8();  // 7018f8                                 // 0x00704140: jal 0x7018f8
    t2 = *(int32_t*)((v0) + 0x20);                              // 0x00704144: lw $t2, 0x20($v0)
label_0x704148:
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00704148: ld $s0, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0070414c: ld $ra, 0x18($sp)
    return;                                                     // 0x00704150: jr $ra
    sp = sp + 0x20;                                             // 0x00704154: addiu $sp, $sp, 0x20
}