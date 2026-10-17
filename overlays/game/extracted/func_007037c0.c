void func_007037c0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007037c0: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x007037c4: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x007037c8: sd $ra, 0($sp)
    a1 = *(int32_t*)((a0) + 0x1168);                            // 0x007037cc: lw $a1, 0x1168($a0)
    if (a1 == v1) goto label_0x70382c;                          // 0x007037d0: beq $a1, $v1, 0x70382c
    v1 = 2;                                                     // 0x007037d4: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x70381c;                          // 0x007037d8: beq $a1, $v1, 0x70381c
    /* nop */                                                   // 0x007037dc: nop 
    v1 = 1;                                                     // 0x007037e0: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x70380c;                          // 0x007037e4: beq $a1, $v1, 0x70380c
    /* nop */                                                   // 0x007037e8: nop 
    if (a1 == 0) goto label_0x7037fc;                           // 0x007037ec: beqz $a1, 0x7037fc
    /* nop */                                                   // 0x007037f0: nop 
    goto label_0x703838;                                        // 0x007037f4: b 0x703838
    ra = *(int64_t*)(sp);                                       // 0x007037f8: ld $ra, 0($sp)
label_0x7037fc:
    func_00703860();  // 703860                                 // 0x007037fc: jal 0x703860
    /* nop */                                                   // 0x00703800: nop 
    goto label_0x703834;                                        // 0x00703804: b 0x703834
    /* nop */                                                   // 0x00703808: nop 
label_0x70380c:
    func_007038f0();  // 7038f0                                 // 0x0070380c: jal 0x7038f0
    /* nop */                                                   // 0x00703810: nop 
    goto label_0x703834;                                        // 0x00703814: b 0x703834
    /* nop */                                                   // 0x00703818: nop 
label_0x70381c:
    func_007039b0();  // 7039b0                                 // 0x0070381c: jal 0x7039b0
    /* nop */                                                   // 0x00703820: nop 
    goto label_0x703834;                                        // 0x00703824: b 0x703834
    /* nop */                                                   // 0x00703828: nop 
label_0x70382c:
    func_00703a00();  // 703a00                                 // 0x0070382c: jal 0x703a00
    /* nop */                                                   // 0x00703830: nop 
label_0x703834:
    ra = *(int64_t*)(sp);                                       // 0x00703834: ld $ra, 0($sp)
label_0x703838:
    return;                                                     // 0x00703838: jr $ra
    sp = sp + 0x10;                                             // 0x0070383c: addiu $sp, $sp, 0x10
}