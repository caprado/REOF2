void func_005940a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005940a0: addiu $sp, $sp, -0x20
    v1 = 1;                                                     // 0x005940a4: addiu $v1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005940a8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005940ac: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005940b0: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 9);                                 // 0x005940b4: lbu $a0, 9($a0)
    if (a0 == v1) goto label_0x5940e4;                          // 0x005940b8: beq $a0, $v1, 0x5940e4
    /* nop */                                                   // 0x005940bc: nop 
    if (a0 == 0) goto label_0x5940d0;                           // 0x005940c0: beqz $a0, 0x5940d0
    v1 = 0x1e;                                                  // 0x005940c4: addiu $v1, $zero, 0x1e
    goto label_0x5941d4;                                        // 0x005940c8: b 0x5941d4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005940cc: ld $ra, 0x10($sp)
label_0x5940d0:
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005940d0: sb $v1, 0xa($s0)
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005940d4: lbu $v1, 9($s0)
    v1 = v1 + 1;                                                // 0x005940d8: addiu $v1, $v1, 1
    goto label_0x5941d0;                                        // 0x005940dc: b 0x5941d0
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005940e0: sb $v1, 9($s0)
label_0x5940e4:
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x005940e4: lbu $v1, 0xa($s0)
    v1 = v1 + -1;                                               // 0x005940e8: addiu $v1, $v1, -1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x005940ec: sb $v1, 0xa($s0)
    v1 = v1 & 0xff;                                             // 0x005940f0: andi $v1, $v1, 0xff
    if (v1 != 0) goto label_0x5941d0;                           // 0x005940f4: bnez $v1, 0x5941d0
    /* nop */                                                   // 0x005940f8: nop 
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x005940fc: sb $zero, 9($s0)
    func_001aee00();  // 1aee00                                 // 0x00594100: jal 0x1aee00
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00594104: sb $zero, 0xa($s0)
    v0 = *(uint8_t*)((s0) + 8);                                 // 0x00594108: lbu $v0, 8($s0)
    a1 = 0x59 << 16;                                            // 0x0059410c: lui $a1, 0x59
    a0 = 4;                                                     // 0x00594110: addiu $a0, $zero, 4
    a1 = 0x00594390;  // a1 + 0x4390                            // 0x00594114: addiu $a1, $a1, 0x4390
    v0 = v0 + 1;                                                // 0x00594118: addiu $v0, $v0, 1
    func_001b7890();  // 1b7890                                 // 0x0059411c: jal 0x1b7890
    *(uint8_t*)((s0) + 8) = v0;                                 // 0x00594120: sb $v0, 8($s0)
    func_001b45a0();  // 1b45a0                                 // 0x00594124: jal 0x1b45a0
    a0 = 7;                                                     // 0x00594128: addiu $a0, $zero, 7
    func_001b4fa0();  // 1b4fa0                                 // 0x0059412c: jal 0x1b4fa0
    /* nop */                                                   // 0x00594130: nop 
    func_001dbd80();  // 1dbd80                                 // 0x00594134: jal 0x1dbd80
    /* nop */                                                   // 0x00594138: nop 
    v0 = g_0024ad7c;  // Global at 0x0024ad7c (gp-0x6374)       // 0x0059413c: lw $v0, -0x6374($gp)
    if (v0 != 0) goto label_0x594158;                           // 0x00594140: bnez $v0, 0x594158
    /* nop */                                                   // 0x00594144: nop 
    func_007d4b20();  // 7d4b20                                 // 0x00594148: jal 0x7d4b20
    /* nop */                                                   // 0x0059414c: nop 
    v0 = 1;                                                     // 0x00594150: addiu $v0, $zero, 1
    g_0024ad7c = v0;  // Global at 0x0024ad7c (gp-0x6374)       // 0x00594154: sw $v0, -0x6374($gp)
label_0x594158:
    func_00552ad0();  // 552ad0                                 // 0x00594158: jal 0x552ad0
    /* nop */                                                   // 0x0059415c: nop 
    func_005430b0();  // 5430b0                                 // 0x00594160: jal 0x5430b0
    /* nop */                                                   // 0x00594164: nop 
    func_00549a80();  // 549a80                                 // 0x00594168: jal 0x549a80
    /* nop */                                                   // 0x0059416c: nop 
    a0 = 0x87 << 16;                                            // 0x00594170: lui $a0, 0x87
    a1 = 0;                                                     // 0x00594174: move $a1, $zero
    a0 = 0x0086b160;  // a0 + -0x4ea0                           // 0x00594178: addiu $a0, $a0, -0x4ea0
    func_00107c70();  // 107c70                                 // 0x0059417c: jal 0x107c70
    a2 = 0xa28;                                                 // 0x00594180: addiu $a2, $zero, 0xa28
    a0 = 0x36 << 16;                                            // 0x00594184: lui $a0, 0x36
    a1 = 0;                                                     // 0x00594188: move $a1, $zero
    a0 = 0x0035fa80;  // a0 + -0x580                            // 0x0059418c: addiu $a0, $a0, -0x580
    func_00107c70();  // 107c70                                 // 0x00594190: jal 0x107c70
    a2 = 0x1bec;                                                // 0x00594194: addiu $a2, $zero, 0x1bec
    at = 0x31 << 16;                                            // 0x00594198: lui $at, 0x31
    v0 = 0x2f << 16;                                            // 0x0059419c: lui $v0, 0x2f
    v1 = g_003137fc;  // Global at 0x003137fc                   // 0x005941a0: lw $v1, 0x37fc($at)
    v0 = 0x002ff000;  // v0 | 0xf000                            // 0x005941a4: ori $v0, $v0, 0xf000
    func_00575c40();  // 575c40                                 // 0x005941a8: jal 0x575c40
    a0 = v1 + v0;                                               // 0x005941ac: addu $a0, $v1, $v0
    a0 = 0x67 << 16;                                            // 0x005941b0: lui $a0, 0x67
    v0 = 1;                                                     // 0x005941b4: addiu $v0, $zero, 1
    at = 0x31 << 16;                                            // 0x005941b8: lui $at, 0x31
    a0 = 0x00672ab0;  // a0 + 0x2ab0                            // 0x005941bc: addiu $a0, $a0, 0x2ab0
    g_00313879 = v0;  // Global at 0x00313879                   // 0x005941c0: sb $v0, 0x3879($at)
    a1 = 0;                                                     // 0x005941c4: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005941c8: jal 0x107c70
    a2 = 0 | 0x8000;                                            // 0x005941cc: ori $a2, $zero, 0x8000
label_0x5941d0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005941d0: ld $ra, 0x10($sp)
label_0x5941d4:
    s0 = *(vec128_t*)(sp);                                      // 0x005941d4: lq $s0, 0($sp)
    return;                                                     // 0x005941d8: jr $ra
    sp = sp + 0x20;                                             // 0x005941dc: addiu $sp, $sp, 0x20
}