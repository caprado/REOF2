void func_005d2680() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005d2680: addiu $sp, $sp, -0x10
    v1 = 3;                                                     // 0x005d2684: addiu $v1, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x005d2688: sd $ra, 0($sp)
    a2 = *(int8_t*)((a0) + 0xf);                                // 0x005d268c: lb $a2, 0xf($a0)
    if (a2 == v1) goto label_0x5d26f4;                          // 0x005d2690: beq $a2, $v1, 0x5d26f4
    v1 = 2;                                                     // 0x005d2694: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5d26e4;                          // 0x005d2698: beq $a2, $v1, 0x5d26e4
    /* nop */                                                   // 0x005d269c: nop 
    v1 = 1;                                                     // 0x005d26a0: addiu $v1, $zero, 1
    if (a2 == v1) goto label_0x5d26cc;                          // 0x005d26a4: beq $a2, $v1, 0x5d26cc
    /* nop */                                                   // 0x005d26a8: nop 
    if (a2 == 0) goto label_0x5d26bc;                           // 0x005d26ac: beqz $a2, 0x5d26bc
    /* nop */                                                   // 0x005d26b0: nop 
    goto label_0x5d2700;                                        // 0x005d26b4: b 0x5d2700
    ra = *(int64_t*)(sp);                                       // 0x005d26b8: ld $ra, 0($sp)
label_0x5d26bc:
    func_005d2710();  // 5d2710                                 // 0x005d26bc: jal 0x5d2710
    /* nop */                                                   // 0x005d26c0: nop 
    goto label_0x5d26fc;                                        // 0x005d26c4: b 0x5d26fc
    /* nop */                                                   // 0x005d26c8: nop 
label_0x5d26cc:
    if (a1 != 0) goto label_0x5d26fc;                           // 0x005d26cc: bnez $a1, 0x5d26fc
    /* nop */                                                   // 0x005d26d0: nop 
    func_005d2880();  // 5d2880                                 // 0x005d26d4: jal 0x5d2880
    /* nop */                                                   // 0x005d26d8: nop 
    goto label_0x5d26fc;                                        // 0x005d26dc: b 0x5d26fc
    /* nop */                                                   // 0x005d26e0: nop 
label_0x5d26e4:
    func_005d29e0();  // 5d29e0                                 // 0x005d26e4: jal 0x5d29e0
    /* nop */                                                   // 0x005d26e8: nop 
    goto label_0x5d26fc;                                        // 0x005d26ec: b 0x5d26fc
    /* nop */                                                   // 0x005d26f0: nop 
label_0x5d26f4:
    func_005d2ac0();  // 5d2ac0                                 // 0x005d26f4: jal 0x5d2ac0
    /* nop */                                                   // 0x005d26f8: nop 
label_0x5d26fc:
    ra = *(int64_t*)(sp);                                       // 0x005d26fc: ld $ra, 0($sp)
label_0x5d2700:
    return;                                                     // 0x005d2700: jr $ra
    sp = sp + 0x10;                                             // 0x005d2704: addiu $sp, $sp, 0x10
}