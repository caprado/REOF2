void func_006baa58() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006baa58: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006baa5c: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006baa60: move $s0, $a0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x006baa64: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x006baa68: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x006baa6c: sd $ra, 0x18($sp)
    func_006b9a78();  // 6b9a78                                 // 0x006baa70: jal 0x6b9a78
    s1 = a1;                                                    // 0x006baa74: move $s1, $a1
    v1 = 0x74 << 16;                                            // 0x006baa78: lui $v1, 0x74
    s2 = v0;                                                    // 0x006baa7c: move $s2, $v0
    v0 = g_00740708;  // Global at 0x00740708                   // 0x006baa80: lw $v0, 0x708($v1)
    a1 = s0;                                                    // 0x006baa84: move $a1, $s0
    a2 = s1;                                                    // 0x006baa88: move $a2, $s1
    if (v0 == 0) goto label_0x6baae0;                           // 0x006baa8c: beqz $v0, 0x6baae0
    a3 = 0;                                                     // 0x006baa90: move $a3, $zero
    v0 = 0x74 << 16;                                            // 0x006baa94: lui $v0, 0x74
    func_006ed430();  // 6ed430                                 // 0x006baa98: jal 0x6ed430
    a0 = g_00740710;  // Global at 0x00740710                   // 0x006baa9c: lw $a0, 0x710($v0)
    s0 = v0;                                                    // 0x006baaa0: move $s0, $v0
    if (s0 >= 0) goto label_0x6bab10;                           // 0x006baaa4: bgez $s0, 0x6bab10
    /* nop */                                                   // 0x006baaa8: nop 
    func_001ca4f0();  // 1ca4f0                                 // 0x006baaac: jal 0x1ca4f0
    /* nop */                                                   // 0x006baab0: nop 
    a0 = 0x71;                                                  // 0x006baab4: addiu $a0, $zero, 0x71
    v1 = *(int32_t*)(v0);                                       // 0x006baab8: lw $v1, 0($v0)
    if (v1 != a0) { s0 = -0x262; goto label_0x6bab10; }         // 0x006baabc: bnel $v1, $a0, 0x6bab10
    /* (delay slot executed only when the branch above is taken) */  // 0x006baac0: addiu $s0, $zero, -0x262
    func_001ca4f0();  // 1ca4f0                                 // 0x006baac4: jal 0x1ca4f0
    /* nop */                                                   // 0x006baac8: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006baacc: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006baad0: lw $a0, 0($v0)
    goto label_0x6bab10;                                        // 0x006baad4: b 0x6bab10
    s0 = v0;                                                    // 0x006baad8: move $s0, $v0
    /* nop */                                                   // 0x006baadc: nop 
label_0x6baae0:
    v0 = 0x74 << 16;                                            // 0x006baae0: lui $v0, 0x74
    func_001caea0();  // 1caea0                                 // 0x006baae4: jal 0x1caea0
    a0 = g_007406f4;  // Global at 0x007406f4                   // 0x006baae8: lw $a0, 0x6f4($v0)
    s0 = (int64_t)v0 << 0x20;                                   // 0x006baaec: dsll32 $s0, $v0, 0
    s0 = (int64_t)s0 >> 0x20;                                   // 0x006baaf0: dsra32 $s0, $s0, 0
    if (s0 >= 0) goto label_0x6bab10;                           // 0x006baaf4: bgez $s0, 0x6bab10
    /* nop */                                                   // 0x006baaf8: nop 
    func_001ca4f0();  // 1ca4f0                                 // 0x006baafc: jal 0x1ca4f0
    /* nop */                                                   // 0x006bab00: nop 
    func_006bafa0();  // 6bafa0                                 // 0x006bab04: jal 0x6bafa0
    a0 = *(int32_t*)(v0);                                       // 0x006bab08: lw $a0, 0($v0)
    s0 = v0;                                                    // 0x006bab0c: move $s0, $v0
label_0x6bab10:
    if (s2 < 0) goto label_0x6bab24;                            // 0x006bab10: bltz $s2, 0x6bab24
    v0 = s0;                                                    // 0x006bab14: move $v0, $s0
    func_006b9af0();  // 6b9af0                                 // 0x006bab18: jal 0x6b9af0
    /* nop */                                                   // 0x006bab1c: nop 
    v0 = s0;                                                    // 0x006bab20: move $v0, $s0
label_0x6bab24:
    s0 = *(int64_t*)(sp);                                       // 0x006bab24: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x006bab28: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x006bab2c: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x006bab30: ld $ra, 0x18($sp)
    return;                                                     // 0x006bab34: jr $ra
    sp = sp + 0x20;                                             // 0x006bab38: addiu $sp, $sp, 0x20
}