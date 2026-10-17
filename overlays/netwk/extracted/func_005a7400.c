void func_005a7400() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005a7400: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005a7404: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005a7408: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005a740c: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 0x10);                               // 0x005a7410: lb $a1, 0x10($a0)
    if (a1 == v1) goto label_0x5a7470;                          // 0x005a7414: beq $a1, $v1, 0x5a7470
    s0 = a0;                                                    // 0x005a7418: move $s0, $a0
    if (a1 == 0) goto label_0x5a742c;                           // 0x005a741c: beqz $a1, 0x5a742c
    /* nop */                                                   // 0x005a7420: nop 
    goto label_0x5a747c;                                        // 0x005a7424: b 0x5a747c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7428: ld $ra, 0x10($sp)
label_0x5a742c:
    func_005ac570();  // 5ac570                                 // 0x005a742c: jal 0x5ac570
    /* nop */                                                   // 0x005a7430: nop 
    v0 = *(int8_t*)((s0) + 0x10);                               // 0x005a7434: lb $v0, 0x10($s0)
    v0 = v0 + 1;                                                // 0x005a7438: addiu $v0, $v0, 1
    func_0054de20();  // 54de20                                 // 0x005a743c: jal 0x54de20
    *(uint8_t*)((s0) + 0x10) = v0;                              // 0x005a7440: sb $v0, 0x10($s0)
    *(uint8_t*)((s0) + 0x976) = 0;                              // 0x005a7444: sb $zero, 0x976($s0)
    v0 = 0xa;                                                   // 0x005a7448: addiu $v0, $zero, 0xa
    *(uint8_t*)((s0) + 0x42b) = v0;                             // 0x005a744c: sb $v0, 0x42b($s0)
    func_00544be0();  // 544be0                                 // 0x005a7450: jal 0x544be0
    a0 = 2;                                                     // 0x005a7454: addiu $a0, $zero, 2
    a1 = 0x5b << 16;                                            // 0x005a7458: lui $a1, 0x5b
    a0 = v0 & 0xffff;                                           // 0x005a745c: andi $a0, $v0, 0xffff
    func_0055aa50();  // 55aa50                                 // 0x005a7460: jal 0x55aa50
    a1 = 0x005aa650;  // a1 + -0x59b0                           // 0x005a7464: addiu $a1, $a1, -0x59b0
    goto label_0x5a7478;                                        // 0x005a7468: b 0x5a7478
    /* nop */                                                   // 0x005a746c: nop 
label_0x5a7470:
    func_0054de40();  // 54de40                                 // 0x005a7470: jal 0x54de40
    /* nop */                                                   // 0x005a7474: nop 
label_0x5a7478:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005a7478: ld $ra, 0x10($sp)
label_0x5a747c:
    s0 = *(vec128_t*)(sp);                                      // 0x005a747c: lq $s0, 0($sp)
    return;                                                     // 0x005a7480: jr $ra
    sp = sp + 0x20;                                             // 0x005a7484: addiu $sp, $sp, 0x20
}