void func_007d2080() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x007d2080: addiu $sp, $sp, -0x10
    a0 = 0x80 << 16;                                            // 0x007d2084: lui $a0, 0x80
    *(uint64_t*)(sp) = ra;                                      // 0x007d2088: sd $ra, 0($sp)
    a0 = 0x008054c0;  // a0 + 0x54c0                            // 0x007d208c: addiu $a0, $a0, 0x54c0
    a1 = 0;                                                     // 0x007d2090: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x007d2094: jal 0x107c70
    a2 = 0x60;                                                  // 0x007d2098: addiu $a2, $zero, 0x60
    a0 = 0x7f << 16;                                            // 0x007d209c: lui $a0, 0x7f
    a1 = 0xff;                                                  // 0x007d20a0: addiu $a1, $zero, 0xff
    a0 = 0x007f31e0;  // a0 + 0x31e0                            // 0x007d20a4: addiu $a0, $a0, 0x31e0
    func_00107c70();  // 107c70                                 // 0x007d20a8: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d20ac: addiu $a2, $zero, 0x200
    a0 = 0x7f << 16;                                            // 0x007d20b0: lui $a0, 0x7f
    a1 = 0xff;                                                  // 0x007d20b4: addiu $a1, $zero, 0xff
    a0 = 0x007f2fe0;  // a0 + 0x2fe0                            // 0x007d20b8: addiu $a0, $a0, 0x2fe0
    func_00107c70();  // 107c70                                 // 0x007d20bc: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d20c0: addiu $a2, $zero, 0x200
    a0 = 0x7f << 16;                                            // 0x007d20c4: lui $a0, 0x7f
    a1 = 0xff;                                                  // 0x007d20c8: addiu $a1, $zero, 0xff
    a0 = 0x007f2de0;  // a0 + 0x2de0                            // 0x007d20cc: addiu $a0, $a0, 0x2de0
    func_00107c70();  // 107c70                                 // 0x007d20d0: jal 0x107c70
    a2 = 0x200;                                                 // 0x007d20d4: addiu $a2, $zero, 0x200
    a1 = 0x7f << 16;                                            // 0x007d20d8: lui $a1, 0x7f
    a0 = 0x80 << 16;                                            // 0x007d20dc: lui $a0, 0x80
    a1 = 0x007ee200;  // a1 + -0x1e00                           // 0x007d20e0: addiu $a1, $a1, -0x1e00
    a0 = 0x00805450;  // a0 + 0x5450                            // 0x007d20e4: addiu $a0, $a0, 0x5450
    a2 = 0;                                                     // 0x007d20e8: move $a2, $zero
label_0x7d20ec:
    v1 = *(int32_t*)(a1);                                       // 0x007d20ec: lw $v1, 0($a1)
    if (v1 == 0) goto label_0x7d210c;                           // 0x007d20f0: beqz $v1, 0x7d210c
    /* nop */                                                   // 0x007d20f4: nop 
    *(uint32_t*)((a0) + 8) = v1;                                // 0x007d20f8: sw $v1, 8($a0)
    *(uint32_t*)((a0) + 4) = v1;                                // 0x007d20fc: sw $v1, 4($a0)
    *(uint16_t*)((a0) + 2) = 0;                                 // 0x007d2100: sh $zero, 2($a0)
    *(uint16_t*)(a0) = a2;                                      // 0x007d2104: sh $a2, 0($a0)
    a0 = a0 + 0xc;                                              // 0x007d2108: addiu $a0, $a0, 0xc
label_0x7d210c:
    a2 = a2 + 1;                                                // 0x007d210c: addiu $a2, $a2, 1
    v1 = (a2 < 0xa) ? 1 : 0;                                    // 0x007d2110: slti $v1, $a2, 0xa
    if (v1 != 0) goto label_0x7d20ec;                           // 0x007d2114: bnez $v1, 0x7d20ec
    a1 = a1 + 4;                                                // 0x007d2118: addiu $a1, $a1, 4
    a2 = 0x7f << 16;                                            // 0x007d211c: lui $a2, 0x7f
    a1 = 0x80 << 16;                                            // 0x007d2120: lui $a1, 0x80
    a2 = 0x007ee230;  // a2 + -0x1dd0                           // 0x007d2124: addiu $a2, $a2, -0x1dd0
    a1 = 0x008053e0;  // a1 + 0x53e0                            // 0x007d2128: addiu $a1, $a1, 0x53e0
    a0 = 0;                                                     // 0x007d212c: move $a0, $zero
label_0x7d2130:
    v1 = *(int32_t*)(a2);                                       // 0x007d2130: lw $v1, 0($a2)
    if (v1 == 0) goto label_0x7d2150;                           // 0x007d2134: beqz $v1, 0x7d2150
    /* nop */                                                   // 0x007d2138: nop 
    *(uint32_t*)((a1) + 8) = v1;                                // 0x007d213c: sw $v1, 8($a1)
    *(uint32_t*)((a1) + 4) = v1;                                // 0x007d2140: sw $v1, 4($a1)
    *(uint16_t*)((a1) + 2) = 0;                                 // 0x007d2144: sh $zero, 2($a1)
    *(uint16_t*)(a1) = a0;                                      // 0x007d2148: sh $a0, 0($a1)
    a1 = a1 + 0xc;                                              // 0x007d214c: addiu $a1, $a1, 0xc
label_0x7d2150:
    a0 = a0 + 1;                                                // 0x007d2150: addiu $a0, $a0, 1
    v1 = (a0 < 0xa) ? 1 : 0;                                    // 0x007d2154: slti $v1, $a0, 0xa
    if (v1 != 0) goto label_0x7d2130;                           // 0x007d2158: bnez $v1, 0x7d2130
    a2 = a2 + 4;                                                // 0x007d215c: addiu $a2, $a2, 4
    t1 = 0;                                                     // 0x007d2160: move $t1, $zero
    a3 = 0x7f << 16;                                            // 0x007d2164: lui $a3, 0x7f
    a2 = 0x7f << 16;                                            // 0x007d2168: lui $a2, 0x7f
    a3 = 0x007f2db0;  // a3 + 0x2db0                            // 0x007d216c: addiu $a3, $a3, 0x2db0
    a2 = 0x007f2c00;  // a2 + 0x2c00                            // 0x007d2170: addiu $a2, $a2, 0x2c00
    a0 = -1;                                                    // 0x007d2174: addiu $a0, $zero, -1
label_0x7d2178:
    a1 = t1 << 1;                                               // 0x007d2178: sll $a1, $t1, 1
    v1 = t1 << 3;                                               // 0x007d217c: sll $v1, $t1, 3
    t0 = a1 + t1;                                               // 0x007d2180: addu $t0, $a1, $t1
    a1 = v1 + t1;                                               // 0x007d2184: addu $a1, $v1, $t1
    t0 = t0 << 2;                                               // 0x007d2188: sll $t0, $t0, 2
    v1 = a1 << 2;                                               // 0x007d218c: sll $v1, $a1, 2
    t0 = a3 + t0;                                               // 0x007d2190: addu $t0, $a3, $t0
    v1 = v1 - a1;                                               // 0x007d2194: subu $v1, $v1, $a1
    t1 = t1 + 1;                                                // 0x007d2198: addiu $t1, $t1, 1
    v1 = v1 << 2;                                               // 0x007d219c: sll $v1, $v1, 2
    a1 = a2 + v1;                                               // 0x007d21a0: addu $a1, $a2, $v1
    *(uint32_t*)((t0) + 8) = a1;                                // 0x007d21a4: sw $a1, 8($t0)
    v1 = (t1 < 4) ? 1 : 0;                                      // 0x007d21a8: slti $v1, $t1, 4
    *(uint32_t*)((t0) + 4) = a1;                                // 0x007d21ac: sw $a1, 4($t0)
    *(uint16_t*)((t0) + 2) = 0;                                 // 0x007d21b0: sh $zero, 2($t0)
    if (v1 != 0) goto label_0x7d2178;                           // 0x007d21b4: bnez $v1, 0x7d2178
    *(uint16_t*)(t0) = a0;                                      // 0x007d21b8: sh $a0, 0($t0)
    ra = *(int64_t*)(sp);                                       // 0x007d21bc: ld $ra, 0($sp)
    return;                                                     // 0x007d21c0: jr $ra
    sp = sp + 0x10;                                             // 0x007d21c4: addiu $sp, $sp, 0x10
}