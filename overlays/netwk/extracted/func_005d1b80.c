void func_005d1b80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d1b80: addiu $sp, $sp, -0x20
    at = 0x63 << 16;                                            // 0x005d1b84: lui $at, 0x63
    *(uint64_t*)(sp) = ra;                                      // 0x005d1b88: sd $ra, 0($sp)
    v1 = 6;                                                     // 0x005d1b8c: addiu $v1, $zero, 6
    *(uint64_t*)((sp) + 0x18) = a0;                             // 0x005d1b90: sd $a0, 0x18($sp)
    a0 = g_0062ddf0;  // Global at 0x0062ddf0                   // 0x005d1b94: lb $a0, -0x2210($at)
    if (a0 == v1) goto label_0x5d1bfc;                          // 0x005d1b98: beq $a0, $v1, 0x5d1bfc
    at = 0x63 << 16;                                            // 0x005d1b9c: lui $at, 0x63
    v1 = 5;                                                     // 0x005d1ba0: addiu $v1, $zero, 5
    a0 = g_0062e21b;  // Global at 0x0062e21b                   // 0x005d1ba4: lbu $a0, -0x1de5($at)
    if (a0 != v1) goto label_0x5d1bfc;                          // 0x005d1ba8: bne $a0, $v1, 0x5d1bfc
    /* nop */                                                   // 0x005d1bac: nop 
    v1 = *(int8_t*)((sp) + 0x18);                               // 0x005d1bb0: lb $v1, 0x18($sp)
    at = 0x63 << 16;                                            // 0x005d1bb4: lui $at, 0x63
    if (v1 != 0) goto label_0x5d1be8;                           // 0x005d1bb8: bnez $v1, 0x5d1be8
    g_0062e21b = 0;  // Global at 0x0062e21b                    // 0x005d1bbc: sb $zero, -0x1de5($at)
    at = 0x63 << 16;                                            // 0x005d1bc0: lui $at, 0x63
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005d1bc4: sb $zero, -0x2201($at)
    at = 0x63 << 16;                                            // 0x005d1bc8: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d1bcc: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d1bd0: lui $at, 0x63
    v1 = g_0062ddfe;  // Global at 0x0062ddfe                   // 0x005d1bd4: lb $v1, -0x2202($at)
    v1 = v1 + 1;                                                // 0x005d1bd8: addiu $v1, $v1, 1
    at = 0x63 << 16;                                            // 0x005d1bdc: lui $at, 0x63
    goto label_0x5d1bfc;                                        // 0x005d1be0: b 0x5d1bfc
    g_0062ddfe = v1;  // Global at 0x0062ddfe                   // 0x005d1be4: sb $v1, -0x2202($at)
label_0x5d1be8:
    func_00550570();  // 550570                                 // 0x005d1be8: jal 0x550570
    a0 = 0x4c;                                                  // 0x005d1bec: addiu $a0, $zero, 0x4c
    a0 = 0x63 << 16;                                            // 0x005d1bf0: lui $a0, 0x63
    func_005c79f0();  // 5c79f0                                 // 0x005d1bf4: jal 0x5c79f0
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005d1bf8: addiu $a0, $a0, -0x2210
label_0x5d1bfc:
    ra = *(int64_t*)(sp);                                       // 0x005d1bfc: ld $ra, 0($sp)
    return;                                                     // 0x005d1c00: jr $ra
    sp = sp + 0x20;                                             // 0x005d1c04: addiu $sp, $sp, 0x20
}