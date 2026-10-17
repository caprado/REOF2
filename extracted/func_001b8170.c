void func_001b8170() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x001b8170: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x001b8174: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001b8178: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x001b817c: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x001b8180: move $s1, $a0
    s0 = a1;                                                    // 0x001b8184: move $s0, $a1
    func_001b8020();  // 1b8020                                 // 0x001b8188: jal 0x1b8020
    a0 = s0;                                                    // 0x001b818c: move $a0, $s0
    s0 = v0;                                                    // 0x001b8190: move $s0, $v0
    v1 = 0xff;                                                  // 0x001b8194: addiu $v1, $zero, 0xff
    if (s0 == v1) goto label_0x1b81e0;                          // 0x001b8198: beq $s0, $v1, 0x1b81e0
    /* nop */                                                   // 0x001b819c: nop 
    if (s1 != 0) goto label_0x1b81c0;                           // 0x001b81a0: bnez $s1, 0x1b81c0
    a3 = s1;                                                    // 0x001b81a4: move $a3, $s1
    a0 = 2;                                                     // 0x001b81a8: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x001b81ac: move $a1, $s0
    func_001b8b20();  // 1b8b20                                 // 0x001b81b0: jal 0x1b8b20
    a2 = 0;                                                     // 0x001b81b4: move $a2, $zero
    goto label_0x1b81e0;                                        // 0x001b81b8: b 0x1b81e0
    g_0024ad4c = s0;  // Global at 0x0024ad4c (gp-0x63a4)       // 0x001b81bc: sh $s0, -0x63a4($gp)
label_0x1b81c0:
    a0 = 2;                                                     // 0x001b81c0: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x001b81c4: move $a1, $s0
    a2 = 0;                                                     // 0x001b81c8: move $a2, $zero
    t0 = 1;                                                     // 0x001b81cc: addiu $t0, $zero, 1
    t1 = 0;                                                     // 0x001b81d0: move $t1, $zero
    func_001b8b40();  // 1b8b40                                 // 0x001b81d4: jal 0x1b8b40
    t2 = 0;                                                     // 0x001b81d8: move $t2, $zero
    g_0024ad4c = s0;  // Global at 0x0024ad4c (gp-0x63a4)       // 0x001b81dc: sh $s0, -0x63a4($gp)
label_0x1b81e0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x001b81e0: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001b81e4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001b81e8: lq $s0, 0($sp)
    return;                                                     // 0x001b81ec: jr $ra
    sp = sp + 0x30;                                             // 0x001b81f0: addiu $sp, $sp, 0x30
}