void func_0054d4d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x330;                                           // 0x0054d4d0: addiu $sp, $sp, -0x330
    at = 0x63 << 16;                                            // 0x0054d4d4: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x0054d4d8: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x0054d4dc: addiu $v1, $zero, 6
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d4e0: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x54d538;                          // 0x0054d4e4: beq $a0, $v1, 0x54d538
    a0 = sp + 0x20;                                             // 0x0054d4e8: addiu $a0, $sp, 0x20
    func_00560b40();  // 560b40                                 // 0x0054d4ec: jal 0x560b40
    /* nop */                                                   // 0x0054d4f0: nop 
    v1 = sp + 0x28;                                             // 0x0054d4f4: addiu $v1, $sp, 0x28
    a0 = *(int32_t*)(v1);                                       // 0x0054d4f8: lw $a0, 0($v1)
    if (a0 != 0) goto label_0x54d514;                           // 0x0054d4fc: bnez $a0, 0x54d514
    /* nop */                                                   // 0x0054d500: nop 
    v1 = *(int32_t*)((v1) + 4);                                 // 0x0054d504: lw $v1, 4($v1)
    at = 0x63 << 16;                                            // 0x0054d508: lui $at, 0x63
    goto label_0x54d538;                                        // 0x0054d50c: b 0x54d538
    g_0062e791 = v1;  // Global at 0x0062e791                   // 0x0054d510: sb $v1, -0x186f($at)
label_0x54d514:
    v1 = 1;                                                     // 0x0054d514: addiu $v1, $zero, 1
    if (a0 != v1) goto label_0x54d538;                          // 0x0054d518: bne $a0, $v1, 0x54d538
    at = 0x63 << 16;                                            // 0x0054d51c: lui $at, 0x63
    v1 = 0xc;                                                   // 0x0054d520: addiu $v1, $zero, 0xc
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x0054d524: lb $a0, -0x2210($at)
    if (a0 != v1) goto label_0x54d538;                          // 0x0054d528: bne $a0, $v1, 0x54d538
    a0 = sp + 0x20;                                             // 0x0054d52c: addiu $a0, $sp, 0x20
    func_005ae240();  // 5ae240                                 // 0x0054d530: jal 0x5ae240
    /* nop */                                                   // 0x0054d534: nop 
label_0x54d538:
    ra = *(int64_t*)(sp);                                       // 0x0054d538: ld $ra, 0($sp)
    return;                                                     // 0x0054d53c: jr $ra
    sp = sp + 0x330;                                            // 0x0054d540: addiu $sp, $sp, 0x330
}