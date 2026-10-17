void func_005b1610() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b1610: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1614: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b1618: sq $s0, 0($sp)
    *(uint16_t*)(a0) = a1;                                      // 0x005b161c: sh $a1, 0($a0)
    s0 = a0;                                                    // 0x005b1620: move $s0, $a0
    a0 = s0 + 2;                                                // 0x005b1624: addiu $a0, $s0, 2
    if (a0 == a2) goto label_0x5b1638;                          // 0x005b1628: beq $a0, $a2, 0x5b1638
    /* nop */                                                   // 0x005b162c: nop 
    func_0010ac68();  // 10ac68                                 // 0x005b1630: jal 0x10ac68
    a1 = a2;                                                    // 0x005b1634: move $a1, $a2
label_0x5b1638:
    at = 0x63 << 16;                                            // 0x005b1638: lui $at, 0x63
    v0 = s0 + 0x80;                                             // 0x005b163c: addiu $v0, $s0, 0x80
    v1 = g_0062e792;  // Global at 0x0062e792                   // 0x005b1640: lb $v1, -0x186e($at)
    v1 = v1 + 1;                                                // 0x005b1644: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005b1648: lui $at, 0x63
    g_0062e792 = v1;  // Global at 0x0062e792                   // 0x005b164c: sb $v1, -0x186e($at)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1650: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1654: lq $s0, 0($sp)
    return;                                                     // 0x005b1658: jr $ra
    sp = sp + 0x20;                                             // 0x005b165c: addiu $sp, $sp, 0x20
}