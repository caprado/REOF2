void func_005d2ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d2ba0: addiu $sp, $sp, -0x20
    a0 = 0x63 << 16;                                            // 0x005d2ba4: lui $a0, 0x63
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d2ba8: sd $ra, 0x10($sp)
    at = 0x63 << 16;                                            // 0x005d2bac: lui $at, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x005d2bb0: sq $s0, 0($sp)
    v0 = 3;                                                     // 0x005d2bb4: addiu $v0, $zero, 3
    g_0062ddff = 0;  // Global at 0x0062ddff                    // 0x005d2bb8: sb $zero, -0x2201($at)
    a0 = 0x0062ddf0;  // a0 + -0x2210                           // 0x005d2bbc: addiu $a0, $a0, -0x2210
    at = 0x63 << 16;                                            // 0x005d2bc0: lui $at, 0x63
    g_0062de00 = 0;  // Global at 0x0062de00                    // 0x005d2bc4: sb $zero, -0x2200($at)
    at = 0x63 << 16;                                            // 0x005d2bc8: lui $at, 0x63
    g_0062ddfe = v0;  // Global at 0x0062ddfe                   // 0x005d2bcc: sb $v0, -0x2202($at)
    at = 0x63 << 16;                                            // 0x005d2bd0: lui $at, 0x63
    func_00545b60();  // 545b60                                 // 0x005d2bd4: jal 0x545b60
    g_0062de01 = 0;  // Global at 0x0062de01                    // 0x005d2bd8: sb $zero, -0x21ff($at)
    at = 0x63 << 16;                                            // 0x005d2bdc: lui $at, 0x63
    a1 = 0x5d << 16;                                            // 0x005d2be0: lui $a1, 0x5d
    g_0062e248 = 0;  // Global at 0x0062e248                    // 0x005d2be4: sh $zero, -0x1db8($at)
    v0 = 1;                                                     // 0x005d2be8: addiu $v0, $zero, 1
    at = 0x63 << 16;                                            // 0x005d2bec: lui $at, 0x63
    a1 = 0x005d3200;  // a1 + 0x3200                            // 0x005d2bf0: addiu $a1, $a1, 0x3200
    g_0062e765 = v0;  // Global at 0x0062e765                   // 0x005d2bf4: sb $v0, -0x189b($at)
    v0 = 0x3c;                                                  // 0x005d2bf8: addiu $v0, $zero, 0x3c
    at = 0x63 << 16;                                            // 0x005d2bfc: lui $at, 0x63
    g_0062e76c = v0;  // Global at 0x0062e76c                   // 0x005d2c00: sw $v0, -0x1894($at)
    v0 = 0x14;                                                  // 0x005d2c04: addiu $v0, $zero, 0x14
    at = 0x63 << 16;                                            // 0x005d2c08: lui $at, 0x63
    g_0062e770 = v0;  // Global at 0x0062e770                   // 0x005d2c0c: sw $v0, -0x1890($at)
    at = 0x63 << 16;                                            // 0x005d2c10: lui $at, 0x63
    g_0062e246 = 0;  // Global at 0x0062e246                    // 0x005d2c14: sh $zero, -0x1dba($at)
    at = 0x63 << 16;                                            // 0x005d2c18: lui $at, 0x63
    g_0062e768 = 0;  // Global at 0x0062e768                    // 0x005d2c1c: sw $zero, -0x1898($at)
    at = 0x63 << 16;                                            // 0x005d2c20: lui $at, 0x63
    g_0062e767 = 0;  // Global at 0x0062e767                    // 0x005d2c24: sb $zero, -0x1899($at)
    at = 0x63 << 16;                                            // 0x005d2c28: lui $at, 0x63
    s0 = g_0062d880;  // Global at 0x0062d880                   // 0x005d2c2c: lbu $s0, -0x2780($at)
    func_0055b640();  // 55b640                                 // 0x005d2c30: jal 0x55b640
    a0 = s0;                                                    // 0x005d2c34: move $a0, $s0
    a1 = 0x5d << 16;                                            // 0x005d2c38: lui $a1, 0x5d
    a0 = s0 & 0xffff;                                           // 0x005d2c3c: andi $a0, $s0, 0xffff
    func_0055a320();  // 55a320                                 // 0x005d2c40: jal 0x55a320
    a1 = 0x005d3290;  // a1 + 0x3290                            // 0x005d2c44: addiu $a1, $a1, 0x3290
    a1 = 0x5d << 16;                                            // 0x005d2c48: lui $a1, 0x5d
    a0 = s0 & 0xffff;                                           // 0x005d2c4c: andi $a0, $s0, 0xffff
    func_0055c350();  // 55c350                                 // 0x005d2c50: jal 0x55c350
    a1 = 0x005d3310;  // a1 + 0x3310                            // 0x005d2c54: addiu $a1, $a1, 0x3310
    a1 = 0x5d << 16;                                            // 0x005d2c58: lui $a1, 0x5d
    a0 = s0 & 0xffff;                                           // 0x005d2c5c: andi $a0, $s0, 0xffff
    func_0055edd0();  // 55edd0                                 // 0x005d2c60: jal 0x55edd0
    a1 = 0x005d3370;  // a1 + 0x3370                            // 0x005d2c64: addiu $a1, $a1, 0x3370
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d2c68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d2c6c: lq $s0, 0($sp)
    return;                                                     // 0x005d2c70: jr $ra
    sp = sp + 0x20;                                             // 0x005d2c74: addiu $sp, $sp, 0x20
}