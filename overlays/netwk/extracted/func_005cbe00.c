void func_005cbe00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005cbe00: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005cbe04: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005cbe08: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005cbe0c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005cbe10: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005cbe14: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5cbe84;                          // 0x005cbe18: beq $a0, $v1, 0x5cbe84
    at = 0x63 << 16;                                            // 0x005cbe1c: lui $at, 0x63
    v1 = 0x24;                                                  // 0x005cbe20: addiu $v1, $zero, 0x24
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005cbe24: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5cbe84;                          // 0x005cbe28: bne $a0, $v1, 0x5cbe84
    /* nop */                                                   // 0x005cbe2c: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005cbe30: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005cbe34: lui $at, 0x63
    if (v1 != 0) goto label_0x5cbe78;                           // 0x005cbe38: bnez $v1, 0x5cbe78
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005cbe3c: sb $zero, -0x1de5($at)
    a0 = 0x63 << 16;                                            // 0x005cbe40: lui $a0, 0x63
    a1 = 0x63 << 16;                                            // 0x005cbe44: lui $a1, 0x63
    a2 = 0x63 << 16;                                            // 0x005cbe48: lui $a2, 0x63
    a3 = 0x63 << 16;                                            // 0x005cbe4c: lui $a3, 0x63
    v0 = 2;                                                     // 0x005cbe50: addiu $v0, $zero, 2
    at = 0x63 << 16;                                            // 0x005cbe54: lui $at, 0x63
    a0 = 0x0062ee38;  // a0 + -0x11c8                           // 0x005cbe58: addiu $a0, $a0, -0x11c8
    g_0062ee34 = v0;  // Global at 0x0062ee34                   // 0x005cbe5c: sb $v0, -0x11cc($at)
    a1 = 0x0062ee3a;  // a1 + -0x11c6                           // 0x005cbe60: addiu $a1, $a1, -0x11c6
    a2 = 0x0062ee3c;  // a2 + -0x11c4                           // 0x005cbe64: addiu $a2, $a2, -0x11c4
    func_0055f690();  // 55f690                                 // 0x005cbe68: jal 0x55f690
    a3 = 0x0062ee3f;  // a3 + -0x11c1                           // 0x005cbe6c: addiu $a3, $a3, -0x11c1
    goto label_0x5cbe88;                                        // 0x005cbe70: b 0x5cbe88
    ra = *(int64_t*)(sp);                                       // 0x005cbe74: ld $ra, 0($sp)
label_0x5cbe78:
    v1 = 1;                                                     // 0x005cbe78: addiu $v1, $zero, 1
    at = 0x63 << 16;                                            // 0x005cbe7c: lui $at, 0x63
    g_0062ee34 = v1;  // Global at 0x0062ee34                   // 0x005cbe80: sb $v1, -0x11cc($at)
label_0x5cbe84:
    ra = *(int64_t*)(sp);                                       // 0x005cbe84: ld $ra, 0($sp)
label_0x5cbe88:
    return;                                                     // 0x005cbe88: jr $ra
    sp = sp + 0x20;                                             // 0x005cbe8c: addiu $sp, $sp, 0x20
}