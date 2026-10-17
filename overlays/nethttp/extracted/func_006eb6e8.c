void func_006eb6e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006eb6e8: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006eb6ec: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006eb6f0: sd $ra, 0x10($sp)
    func_006d26b8();  // 6d26b8                                 // 0x006eb6f4: jal 0x6d26b8
    s0 = 0x71 << 16;                                            // 0x006eb6f8: lui $s0, 0x71
    func_006d4830();  // 6d4830                                 // 0x006eb6fc: jal 0x6d4830
    a0 = v0;                                                    // 0x006eb700: move $a0, $v0
    func_006d2540();  // 6d2540                                 // 0x006eb704: jal 0x6d2540
    s0 = 0x0070cee0;  // s0 + -0x3120                           // 0x006eb708: addiu $s0, $s0, -0x3120
    func_006d4830();  // 6d4830                                 // 0x006eb70c: jal 0x6d4830
    a0 = v0;                                                    // 0x006eb710: move $a0, $v0
    func_006d2910();  // 6d2910                                 // 0x006eb714: jal 0x6d2910
    /* nop */                                                   // 0x006eb718: nop 
    func_006d4830();  // 6d4830                                 // 0x006eb71c: jal 0x6d4830
    a0 = v0;                                                    // 0x006eb720: move $a0, $v0
    func_006d2728();  // 6d2728                                 // 0x006eb724: jal 0x6d2728
    /* nop */                                                   // 0x006eb728: nop 
    func_006d4830();  // 6d4830                                 // 0x006eb72c: jal 0x6d4830
    a0 = v0;                                                    // 0x006eb730: move $a0, $v0
    func_006d67a8();  // 6d67a8                                 // 0x006eb734: jal 0x6d67a8
    /* nop */                                                   // 0x006eb738: nop 
    func_006d4898();  // 6d4898                                 // 0x006eb73c: jal 0x6d4898
    a0 = v0;                                                    // 0x006eb740: move $a0, $v0
    func_006d67b8();  // 6d67b8                                 // 0x006eb744: jal 0x6d67b8
    /* nop */                                                   // 0x006eb748: nop 
    func_006d4898();  // 6d4898                                 // 0x006eb74c: jal 0x6d4898
    a0 = v0;                                                    // 0x006eb750: move $a0, $v0
    a1 = 0x71 << 16;                                            // 0x006eb754: lui $a1, 0x71
    a1 = 0x0070cee8;  // a1 + -0x3118                           // 0x006eb758: addiu $a1, $a1, -0x3118
    func_006d4a08();  // 6d4a08                                 // 0x006eb75c: jal 0x6d4a08
    a0 = s0;                                                    // 0x006eb760: move $a0, $s0
    a1 = 0x71 << 16;                                            // 0x006eb764: lui $a1, 0x71
    a0 = s0;                                                    // 0x006eb768: move $a0, $s0
    func_006d4a08();  // 6d4a08                                 // 0x006eb76c: jal 0x6d4a08
    a1 = 0x0070cef8;  // a1 + -0x3108                           // 0x006eb770: addiu $a1, $a1, -0x3108
    func_006d67e8();  // 6d67e8                                 // 0x006eb774: jal 0x6d67e8
    /* nop */                                                   // 0x006eb778: nop 
    func_006d4898();  // 6d4898                                 // 0x006eb77c: jal 0x6d4898
    a0 = v0;                                                    // 0x006eb780: move $a0, $v0
    a0 = 0x71 << 16;                                            // 0x006eb784: lui $a0, 0x71
    a1 = 0x71 << 16;                                            // 0x006eb788: lui $a1, 0x71
    a0 = 0x0070cf08;  // a0 + -0x30f8                           // 0x006eb78c: addiu $a0, $a0, -0x30f8
    func_006d4a08();  // 6d4a08                                 // 0x006eb790: jal 0x6d4a08
    a1 = 0x0070cf10;  // a1 + -0x30f0                           // 0x006eb794: addiu $a1, $a1, -0x30f0
    func_006d6798();  // 6d6798                                 // 0x006eb798: jal 0x6d6798
    /* nop */                                                   // 0x006eb79c: nop 
    func_006d4898();  // 6d4898                                 // 0x006eb7a0: jal 0x6d4898
    a0 = v0;                                                    // 0x006eb7a4: move $a0, $v0
    func_006d2430();  // 6d2430                                 // 0x006eb7a8: jal 0x6d2430
    /* nop */                                                   // 0x006eb7ac: nop 
    func_006ed7d0();  // 6ed7d0                                 // 0x006eb7b0: jal 0x6ed7d0
    a0 = 2;                                                     // 0x006eb7b4: addiu $a0, $zero, 2
    func_006d1cf0();  // 6d1cf0                                 // 0x006eb7b8: jal 0x6d1cf0
    /* nop */                                                   // 0x006eb7bc: nop 
    func_006ed7d0();  // 6ed7d0                                 // 0x006eb7c0: jal 0x6ed7d0
    a0 = 1;                                                     // 0x006eb7c4: addiu $a0, $zero, 1
    func_006e4ae0();  // 6e4ae0                                 // 0x006eb7c8: jal 0x6e4ae0
    /* nop */                                                   // 0x006eb7cc: nop 
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006eb7d0: ld $ra, 0x10($sp)
    v0 = 1;                                                     // 0x006eb7d4: addiu $v0, $zero, 1
    s0 = *(int64_t*)(sp);                                       // 0x006eb7d8: ld $s0, 0($sp)
    return;                                                     // 0x006eb7dc: jr $ra
    sp = sp + 0x20;                                             // 0x006eb7e0: addiu $sp, $sp, 0x20
}