void func_006dfb08() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x006dfb08: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006dfb0c: sd $s3, 0x30($sp)
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006dfb10: sd $s4, 0x40($sp)
    s3 = a0;                                                    // 0x006dfb14: move $s3, $a0
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006dfb18: sd $s2, 0x20($sp)
    s4 = 0x75 << 16;                                            // 0x006dfb1c: lui $s4, 0x75
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x006dfb20: sd $ra, 0x50($sp)
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006dfb24: sd $s1, 0x10($sp)
    func_006dfcc8();  // 6dfcc8                                 // 0x006dfb28: jal 0x6dfcc8
    *(uint64_t*)(sp) = s0;                                      // 0x006dfb2c: sd $s0, 0($sp)
    s2 = v0;                                                    // 0x006dfb30: move $s2, $v0
    a0 = 9;                                                     // 0x006dfb34: addiu $a0, $zero, 9
    a1 = 0x18;                                                  // 0x006dfb38: addiu $a1, $zero, 0x18
    a2 = 0x0074d708;  // s4 + -0x28f8                           // 0x006dfb3c: addiu $a2, $s4, -0x28f8
    func_006dfe38();  // 6dfe38                                 // 0x006dfb40: jal 0x6dfe38
    a3 = 0x74;                                                  // 0x006dfb44: addiu $a3, $zero, 0x74
    if (s3 == 0) goto label_0x6dfb90;                           // 0x006dfb48: beqz $s3, 0x6dfb90
    s1 = 0x74 << 16;                                            // 0x006dfb4c: lui $s1, 0x74
    if (s2 <= 0) goto label_0x6dfb8c;                           // 0x006dfb50: blez $s2, 0x6dfb8c
    s1 = 0;                                                     // 0x006dfb54: move $s1, $zero
label_0x6dfb58:
    func_006dfaa0();  // 6dfaa0                                 // 0x006dfb58: jal 0x6dfaa0
    a0 = s1;                                                    // 0x006dfb5c: move $a0, $s1
    s0 = v0;                                                    // 0x006dfb60: move $s0, $v0
    if (s0 == 0) goto label_0x6dfb7c;                           // 0x006dfb64: beqz $s0, 0x6dfb7c
    a0 = s0;                                                    // 0x006dfb68: move $a0, $s0
    func_0010ab20();  // 10ab20                                 // 0x006dfb6c: jal 0x10ab20
    a1 = s3;                                                    // 0x006dfb70: move $a1, $s3
    if (v0 == 0) goto label_0x6dfbf0;                           // 0x006dfb74: beqz $v0, 0x6dfbf0
    a2 = s4 + -0x28f8;                                          // 0x006dfb78: addiu $a2, $s4, -0x28f8
label_0x6dfb7c:
    s1 = s1 + 1;                                                // 0x006dfb7c: addiu $s1, $s1, 1
    v0 = (s1 < s2) ? 1 : 0;                                     // 0x006dfb80: slt $v0, $s1, $s2
    if (v0 != 0) goto label_0x6dfb58;                           // 0x006dfb84: bnez $v0, 0x6dfb58
    /* nop */                                                   // 0x006dfb88: nop 
label_0x6dfb8c:
    s1 = 0x74 << 16;                                            // 0x006dfb8c: lui $s1, 0x74
label_0x6dfb90:
    v0 = g_00743b8c;  // Global at 0x00743b8c                   // 0x006dfb90: lw $v0, 0x3b8c($s1)
    if (v0 != 0) goto label_0x6dfbac;                           // 0x006dfb94: bnez $v0, 0x6dfbac
    /* nop */                                                   // 0x006dfb98: nop 
    func_006f8dc0();  // 6f8dc0                                 // 0x006dfb9c: jal 0x6f8dc0
    a0 = 0;                                                     // 0x006dfba0: move $a0, $zero
    if (v0 == 0) goto label_0x6dfbc0;                           // 0x006dfba4: beqz $v0, 0x6dfbc0
    g_00743b8c = v0;  // Global at 0x00743b8c                   // 0x006dfba8: sw $v0, 0x3b8c($s1)
label_0x6dfbac:
    func_006ca3c0();  // 6ca3c0                                 // 0x006dfbac: jal 0x6ca3c0
    a0 = s3;                                                    // 0x006dfbb0: move $a0, $s3
    s0 = v0;                                                    // 0x006dfbb4: move $s0, $v0
    if (s0 != 0) goto label_0x6dfbc8;                           // 0x006dfbb8: bnez $s0, 0x6dfbc8
    a0 = g_00743b8c;  // Global at 0x00743b8c                   // 0x006dfbbc: lw $a0, 0x3b8c($s1)
label_0x6dfbc0:
    goto label_0x6dfbec;                                        // 0x006dfbc0: b 0x6dfbec
    s1 = 0;                                                     // 0x006dfbc4: move $s1, $zero
label_0x6dfbc8:
    func_006f91e8();  // 6f91e8                                 // 0x006dfbc8: jal 0x6f91e8
    a1 = s0;                                                    // 0x006dfbcc: move $a1, $s0
    s1 = v0;                                                    // 0x006dfbd0: move $s1, $v0
    if (s1 != 0) { s1 = s1 + 0x1a; goto label_0x6dfbec; }       // 0x006dfbd4: bnezl $s1, 0x6dfbec
    /* (delay slot executed only when the branch above is taken) */  // 0x006dfbd8: addiu $s1, $s1, 0x1a
    func_006e0178();  // 6e0178                                 // 0x006dfbdc: jal 0x6e0178
    a0 = s0;                                                    // 0x006dfbe0: move $a0, $s0
    goto label_0x6dfbf0;                                        // 0x006dfbe4: b 0x6dfbf0
    a2 = s4 + -0x28f8;                                          // 0x006dfbe8: addiu $a2, $s4, -0x28f8
label_0x6dfbec:
    a2 = s4 + -0x28f8;                                          // 0x006dfbec: addiu $a2, $s4, -0x28f8
label_0x6dfbf0:
    a0 = 0xa;                                                   // 0x006dfbf0: addiu $a0, $zero, 0xa
    a1 = 0x18;                                                  // 0x006dfbf4: addiu $a1, $zero, 0x18
    func_006dfe38();  // 6dfe38                                 // 0x006dfbf8: jal 0x6dfe38
    a3 = 0xa5;                                                  // 0x006dfbfc: addiu $a3, $zero, 0xa5
    v0 = s1;                                                    // 0x006dfc00: move $v0, $s1
    ra = *(int64_t*)((sp) + 0x50);                              // 0x006dfc04: ld $ra, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006dfc08: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006dfc0c: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006dfc10: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006dfc14: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006dfc18: ld $s0, 0($sp)
    return;                                                     // 0x006dfc1c: jr $ra
    sp = sp + 0x60;                                             // 0x006dfc20: addiu $sp, $sp, 0x60
}