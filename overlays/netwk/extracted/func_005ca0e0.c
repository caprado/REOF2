void func_005ca0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005ca0e0: addiu $sp, $sp, -0x20
    a0 = 0xa;                                                   // 0x005ca0e4: addiu $a0, $zero, 0xa
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005ca0e8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005ca0ec: sq $s0, 0($sp)
    a1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca0f0: lw $a1, -0x5c0c($gp)
    v1 = *(uint8_t*)((a1) + 1);                                 // 0x005ca0f4: lbu $v1, 1($a1)
    if (v1 == a0) goto label_0x5ca284;                          // 0x005ca0f8: beq $v1, $a0, 0x5ca284
    s0 = 0;                                                     // 0x005ca0fc: move $s0, $zero
    v0 = 4;                                                     // 0x005ca100: addiu $v0, $zero, 4
    if (v1 == v0) goto label_0x5ca27c;                          // 0x005ca104: beq $v1, $v0, 0x5ca27c
    v0 = 3;                                                     // 0x005ca108: addiu $v0, $zero, 3
    if (v1 == v0) goto label_0x5ca244;                          // 0x005ca10c: beq $v1, $v0, 0x5ca244
    /* nop */                                                   // 0x005ca110: nop 
    v0 = 2;                                                     // 0x005ca114: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x5ca1bc;                          // 0x005ca118: beq $v1, $v0, 0x5ca1bc
    v0 = 1;                                                     // 0x005ca11c: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x5ca184;                          // 0x005ca120: beq $v1, $v0, 0x5ca184
    /* nop */                                                   // 0x005ca124: nop 
    if (v1 == 0) goto label_0x5ca138;                           // 0x005ca128: beqz $v1, 0x5ca138
    /* nop */                                                   // 0x005ca12c: nop 
    goto label_0x5ca28c;                                        // 0x005ca130: b 0x5ca28c
    v0 = s0;                                                    // 0x005ca134: move $v0, $s0
label_0x5ca138:
    func_001bb9e0();  // 1bb9e0                                 // 0x005ca138: jal 0x1bb9e0
    /* nop */                                                   // 0x005ca13c: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca140: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca144: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca148: addiu $v0, $v0, 1
    func_0058da70();  // 58da70                                 // 0x005ca14c: jal 0x58da70
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca150: sb $v0, 1($v1)
    func_0058da80();  // 58da80                                 // 0x005ca154: jal 0x58da80
    /* nop */                                                   // 0x005ca158: nop 
    func_0058dac0();  // 58dac0                                 // 0x005ca15c: jal 0x58dac0
    /* nop */                                                   // 0x005ca160: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca164: lw $v0, -0x5c0c($gp)
    v1 = 0xa;                                                   // 0x005ca168: addiu $v1, $zero, 0xa
    a0 = 0x5d << 16;                                            // 0x005ca16c: lui $a0, 0x5d
    a0 = 0x005c99a0;  // a0 + -0x6660                           // 0x005ca170: addiu $a0, $a0, -0x6660
    func_001af280();  // 1af280                                 // 0x005ca174: jal 0x1af280
    *(uint16_t*)((v0) + 6) = v1;                                // 0x005ca178: sh $v1, 6($v0)
    goto label_0x5ca288;                                        // 0x005ca17c: b 0x5ca288
    /* nop */                                                   // 0x005ca180: nop 
label_0x5ca184:
    v0 = *(int16_t*)((a1) + 6);                                 // 0x005ca184: lh $v0, 6($a1)
    v0 = v0 + -1;                                               // 0x005ca188: addiu $v0, $v0, -1
    *(uint16_t*)((a1) + 6) = v0;                                // 0x005ca18c: sh $v0, 6($a1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ca190: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ca194: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5ca288;                           // 0x005ca198: bnez $v0, 0x5ca288
    /* nop */                                                   // 0x005ca19c: nop 
    func_0058dd20();  // 58dd20                                 // 0x005ca1a0: jal 0x58dd20
    /* nop */                                                   // 0x005ca1a4: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca1a8: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca1ac: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca1b0: addiu $v0, $v0, 1
    goto label_0x5ca288;                                        // 0x005ca1b4: b 0x5ca288
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca1b8: sb $v0, 1($v1)
label_0x5ca1bc:
    func_0058dd40();  // 58dd40                                 // 0x005ca1bc: jal 0x58dd40
    a0 = 0x37;                                                  // 0x005ca1c0: addiu $a0, $zero, 0x37
    func_0058dd40();  // 58dd40                                 // 0x005ca1c4: jal 0x58dd40
    a0 = 1;                                                     // 0x005ca1c8: addiu $a0, $zero, 1
    func_0058de90();  // 58de90                                 // 0x005ca1cc: jal 0x58de90
    a0 = 3;                                                     // 0x005ca1d0: addiu $a0, $zero, 3
    func_0058d450();  // 58d450                                 // 0x005ca1d4: jal 0x58d450
    /* nop */                                                   // 0x005ca1d8: nop 
    if (v0 == 0) goto label_0x5ca20c;                           // 0x005ca1dc: beqz $v0, 0x5ca20c
    /* nop */                                                   // 0x005ca1e0: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca1e4: lw $v0, -0x5c0c($gp)
    a1 = 3;                                                     // 0x005ca1e8: addiu $a1, $zero, 3
    v1 = 0xf;                                                   // 0x005ca1ec: addiu $v1, $zero, 0xf
    a0 = 1 << 16;                                               // 0x005ca1f0: lui $a0, 1
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005ca1f4: sb $a1, 1($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca1f8: lw $v0, -0x5c0c($gp)
    func_0058d9c0();  // 58d9c0                                 // 0x005ca1fc: jal 0x58d9c0
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005ca200: sh $v1, 4($v0)
    goto label_0x5ca288;                                        // 0x005ca204: b 0x5ca288
    /* nop */                                                   // 0x005ca208: nop 
label_0x5ca20c:
    func_0058d460();  // 58d460                                 // 0x005ca20c: jal 0x58d460
    /* nop */                                                   // 0x005ca210: nop 
    if (v0 == 0) goto label_0x5ca288;                           // 0x005ca214: beqz $v0, 0x5ca288
    /* nop */                                                   // 0x005ca218: nop 
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca21c: lw $v0, -0x5c0c($gp)
    a1 = 0xa;                                                   // 0x005ca220: addiu $a1, $zero, 0xa
    v1 = 1;                                                     // 0x005ca224: addiu $v1, $zero, 1
    a0 = 1 << 16;                                               // 0x005ca228: lui $a0, 1
    *(uint8_t*)((v0) + 1) = a1;                                 // 0x005ca22c: sb $a1, 1($v0)
    v0 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca230: lw $v0, -0x5c0c($gp)
    func_0058d9c0();  // 58d9c0                                 // 0x005ca234: jal 0x58d9c0
    *(uint16_t*)((v0) + 4) = v1;                                // 0x005ca238: sh $v1, 4($v0)
    goto label_0x5ca288;                                        // 0x005ca23c: b 0x5ca288
    /* nop */                                                   // 0x005ca240: nop 
label_0x5ca244:
    func_0058dd40();  // 58dd40                                 // 0x005ca244: jal 0x58dd40
    a0 = 0x37;                                                  // 0x005ca248: addiu $a0, $zero, 0x37
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca24c: lw $v1, -0x5c0c($gp)
    v0 = *(int16_t*)((v1) + 4);                                 // 0x005ca250: lh $v0, 4($v1)
    v0 = v0 + -1;                                               // 0x005ca254: addiu $v0, $v0, -1
    *(uint16_t*)((v1) + 4) = v0;                                // 0x005ca258: sh $v0, 4($v1)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005ca25c: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005ca260: dsra32 $v0, $v0, 0x10
    if (v0 != 0) goto label_0x5ca288;                           // 0x005ca264: bnez $v0, 0x5ca288
    /* nop */                                                   // 0x005ca268: nop 
    v1 = g_0024b4e4;  // Global at 0x0024b4e4 (gp-0x5c0c)       // 0x005ca26c: lw $v1, -0x5c0c($gp)
    v0 = *(uint8_t*)((v1) + 1);                                 // 0x005ca270: lbu $v0, 1($v1)
    v0 = v0 + 1;                                                // 0x005ca274: addiu $v0, $v0, 1
    *(uint8_t*)((v1) + 1) = v0;                                 // 0x005ca278: sb $v0, 1($v1)
label_0x5ca27c:
    goto label_0x5ca288;                                        // 0x005ca27c: b 0x5ca288
    s0 = 1;                                                     // 0x005ca280: addiu $s0, $zero, 1
label_0x5ca284:
    s0 = -1;                                                    // 0x005ca284: addiu $s0, $zero, -1
label_0x5ca288:
    v0 = s0;                                                    // 0x005ca288: move $v0, $s0
label_0x5ca28c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ca28c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ca290: lq $s0, 0($sp)
    return;                                                     // 0x005ca294: jr $ra
    sp = sp + 0x20;                                             // 0x005ca298: addiu $sp, $sp, 0x20
}