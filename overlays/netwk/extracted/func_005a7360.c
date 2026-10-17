void func_005a7360() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005a7360: addiu $sp, $sp, -0x10
    v1 = 4;                                                     // 0x005a7364: addiu $v1, $zero, 4
    *(uint64_t*)(sp) = ra;                                      // 0x005a7368: sd $ra, 0($sp)
    a1 = *(int8_t*)((a0) + 0xf);                                // 0x005a736c: lb $a1, 0xf($a0)
    if (a1 == v1) goto label_0x5a73e4;                          // 0x005a7370: beq $a1, $v1, 0x5a73e4
    v1 = 3;                                                     // 0x005a7374: addiu $v1, $zero, 3
    if (a1 == v1) goto label_0x5a73d4;                          // 0x005a7378: beq $a1, $v1, 0x5a73d4
    /* nop */                                                   // 0x005a737c: nop 
    v1 = 2;                                                     // 0x005a7380: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x5a73c4;                          // 0x005a7384: beq $a1, $v1, 0x5a73c4
    v1 = 1;                                                     // 0x005a7388: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5a73b4;                          // 0x005a738c: beq $a1, $v1, 0x5a73b4
    /* nop */                                                   // 0x005a7390: nop 
    if (a1 == 0) goto label_0x5a73a4;                           // 0x005a7394: beqz $a1, 0x5a73a4
    /* nop */                                                   // 0x005a7398: nop 
    goto label_0x5a73f0;                                        // 0x005a739c: b 0x5a73f0
    ra = *(int64_t*)(sp);                                       // 0x005a73a0: ld $ra, 0($sp)
label_0x5a73a4:
    func_005a7400();  // 5a7400                                 // 0x005a73a4: jal 0x5a7400
    /* nop */                                                   // 0x005a73a8: nop 
    goto label_0x5a73ec;                                        // 0x005a73ac: b 0x5a73ec
    /* nop */                                                   // 0x005a73b0: nop 
label_0x5a73b4:
    func_005a7490();  // 5a7490                                 // 0x005a73b4: jal 0x5a7490
    /* nop */                                                   // 0x005a73b8: nop 
    goto label_0x5a73ec;                                        // 0x005a73bc: b 0x5a73ec
    /* nop */                                                   // 0x005a73c0: nop 
label_0x5a73c4:
    func_005a7760();  // 5a7760                                 // 0x005a73c4: jal 0x5a7760
    /* nop */                                                   // 0x005a73c8: nop 
    goto label_0x5a73ec;                                        // 0x005a73cc: b 0x5a73ec
    /* nop */                                                   // 0x005a73d0: nop 
label_0x5a73d4:
    func_005a79d0();  // 5a79d0                                 // 0x005a73d4: jal 0x5a79d0
    /* nop */                                                   // 0x005a73d8: nop 
    goto label_0x5a73ec;                                        // 0x005a73dc: b 0x5a73ec
    /* nop */                                                   // 0x005a73e0: nop 
label_0x5a73e4:
    func_005a7bd0();  // 5a7bd0                                 // 0x005a73e4: jal 0x5a7bd0
    /* nop */                                                   // 0x005a73e8: nop 
label_0x5a73ec:
    ra = *(int64_t*)(sp);                                       // 0x005a73ec: ld $ra, 0($sp)
label_0x5a73f0:
    return;                                                     // 0x005a73f0: jr $ra
    sp = sp + 0x10;                                             // 0x005a73f4: addiu $sp, $sp, 0x10
}