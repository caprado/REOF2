void func_005b7100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x230;                                           // 0x005b7100: addiu $sp, $sp, -0x230
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b7104: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b7108: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b710c: sq $s0, 0($sp)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7110: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x14c) = 0;                             // 0x005b7114: sw $zero, 0x14c($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7118: lw $v1, -0x5ddc($gp)
    *(uint32_t*)((v1) + 0x150) = 0;                             // 0x005b711c: sw $zero, 0x150($v1)
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7120: lw $v1, -0x5ddc($gp)
    v1 = *(int32_t*)((v1) + 0x158);                             // 0x005b7124: lw $v1, 0x158($v1)
    if (v1 == 0) goto label_0x5b7278;                           // 0x005b7128: beqz $v1, 0x5b7278
    a0 = 0x69 << 16;                                            // 0x005b712c: lui $a0, 0x69
    v0 = 1 << 16;                                               // 0x005b7130: lui $v0, 1
    a0 = 0x00696e00;  // a0 + 0x6e00                            // 0x005b7134: addiu $a0, $a0, 0x6e00
    a1 = 0;                                                     // 0x005b7138: move $a1, $zero
    func_00107c70();  // 107c70                                 // 0x005b713c: jal 0x107c70
    a2 = 0x00010100;  // v0 | 0x100                             // 0x005b7140: ori $a2, $v0, 0x100
    a0 = 0x6a << 16;                                            // 0x005b7144: lui $a0, 0x6a
    a1 = 0;                                                     // 0x005b7148: move $a1, $zero
    a0 = 0x006a7000;  // a0 + 0x7000                            // 0x005b714c: addiu $a0, $a0, 0x7000
    func_00107c70();  // 107c70                                 // 0x005b7150: jal 0x107c70
    a2 = 0x300;                                                 // 0x005b7154: addiu $a2, $zero, 0x300
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b7158: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x158);                             // 0x005b715c: lw $v0, 0x158($v1)
    at = (v0 < 4) ? 1 : 0;                                      // 0x005b7160: slti $at, $v0, 4
    if (at != 0) goto label_0x5b7170;                           // 0x005b7164: bnez $at, 0x5b7170
    s1 = v0 + -1;                                               // 0x005b7168: addiu $s1, $v0, -1
    s1 = 2;                                                     // 0x005b716c: addiu $s1, $zero, 2
label_0x5b7170:
    v0 = *(int8_t*)((v1) + 0x3a);                               // 0x005b7170: lb $v0, 0x3a($v1)
    if (v0 == 0) goto label_0x5b71b0;                           // 0x005b7174: beqz $v0, 0x5b71b0
    a0 = 0x69 << 16;                                            // 0x005b7178: lui $a0, 0x69
    goto label_0x5b7190;                                        // 0x005b717c: b 0x5b7190
    s0 = 0;                                                     // 0x005b7180: move $s0, $zero
label_0x5b7184:
    func_005b6e20();  // 5b6e20                                 // 0x005b7184: jal 0x5b6e20
    a1 = 0;                                                     // 0x005b7188: move $a1, $zero
    s0 = s0 + 1;                                                // 0x005b718c: addiu $s0, $s0, 1
label_0x5b7190:
    v0 = s1 + 1;                                                // 0x005b7190: addiu $v0, $s1, 1
    v0 = (s0 < v0) ? 1 : 0;                                     // 0x005b7194: slt $v0, $s0, $v0
    if (v0 != 0) goto label_0x5b7184;                           // 0x005b7198: bnez $v0, 0x5b7184
    a0 = s0;                                                    // 0x005b719c: move $a0, $s0
    func_005b6e60();  // 5b6e60                                 // 0x005b71a0: jal 0x5b6e60
    /* nop */                                                   // 0x005b71a4: nop 
    goto label_0x5b725c;                                        // 0x005b71a8: b 0x5b725c
    s0 = 0;                                                     // 0x005b71ac: move $s0, $zero
label_0x5b71b0:
    a1 = v1 + 0x460;                                            // 0x005b71b0: addiu $a1, $v1, 0x460
    func_0010ac68();  // 10ac68                                 // 0x005b71b4: jal 0x10ac68
    a0 = 0x00696e01;  // a0 + 0x6e01                            // 0x005b71b8: addiu $a0, $a0, 0x6e01
    v1 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b71bc: lw $v1, -0x5ddc($gp)
    v0 = *(int32_t*)((v1) + 0x158);                             // 0x005b71c0: lw $v0, 0x158($v1)
    at = (v0 < 2) ? 1 : 0;                                      // 0x005b71c4: slti $at, $v0, 2
    if (at != 0) goto label_0x5b71dc;                           // 0x005b71c8: bnez $at, 0x5b71dc
    s0 = 0;                                                     // 0x005b71cc: move $s0, $zero
    v0 = *(int32_t*)((v1) + 0x154);                             // 0x005b71d0: lw $v0, 0x154($v1)
    at = 0x69 << 16;                                            // 0x005b71d4: lui $at, 0x69
    g_00696e00 = v0;  // Global at 0x00696e00                   // 0x005b71d8: sb $v0, 0x6e00($at)
label_0x5b71dc:
    goto label_0x5b722c;                                        // 0x005b71dc: b 0x5b722c
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x005b71e0: slt $v0, $s0, $s1
label_0x5b71e4:
    v0 = g_0024b314;  // Global at 0x0024b314 (gp-0x5ddc)       // 0x005b71e4: lw $v0, -0x5ddc($gp)
    a1 = s0 + 1;                                                // 0x005b71e8: addiu $a1, $s0, 1
    v1 = 0x69 << 16;                                            // 0x005b71ec: lui $v1, 0x69
    a0 = a1 << 8;                                               // 0x005b71f0: sll $a0, $a1, 8
    a0 = a0 + a1;                                               // 0x005b71f4: addu $a0, $a0, $a1
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b71f8: addiu $v1, $v1, 0x6e00
    v1 = v1 + a0;                                               // 0x005b71fc: addu $v1, $v1, $a0
    a0 = v1 + 1;                                                // 0x005b7200: addiu $a0, $v1, 1
    func_00594ca0();  // 594ca0                                 // 0x005b7204: jal 0x594ca0
    a1 = v0 + 0x560;                                            // 0x005b7208: addiu $a1, $v0, 0x560
    a0 = s0 << 8;                                               // 0x005b720c: sll $a0, $s0, 8
    v1 = 0x69 << 16;                                            // 0x005b7210: lui $v1, 0x69
    a0 = a0 + s0;                                               // 0x005b7214: addu $a0, $a0, $s0
    v1 = 0x00696e00;  // v1 + 0x6e00                            // 0x005b7218: addiu $v1, $v1, 0x6e00
    v1 = v1 + a0;                                               // 0x005b721c: addu $v1, $v1, $a0
    s0 = s0 + 1;                                                // 0x005b7220: addiu $s0, $s0, 1
    *(uint8_t*)((v1) + 0x101) = v0;                             // 0x005b7224: sb $v0, 0x101($v1)
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x005b7228: slt $v0, $s0, $s1
label_0x5b722c:
    if (v0 != 0) goto label_0x5b71e4;                           // 0x005b722c: bnez $v0, 0x5b71e4
    /* nop */                                                   // 0x005b7230: nop 
    goto label_0x5b724c;                                        // 0x005b7234: b 0x5b724c
    s0 = 0;                                                     // 0x005b7238: move $s0, $zero
label_0x5b723c:
    a0 = sp + 0x130;                                            // 0x005b723c: addiu $a0, $sp, 0x130
    func_00594c70();  // 594c70                                 // 0x005b7240: jal 0x594c70
    a1 = sp + 0x30;                                             // 0x005b7244: addiu $a1, $sp, 0x30
    s0 = s0 + 1;                                                // 0x005b7248: addiu $s0, $s0, 1
label_0x5b724c:
    v0 = (s0 < s1) ? 1 : 0;                                     // 0x005b724c: slt $v0, $s0, $s1
    if (v0 != 0) goto label_0x5b723c;                           // 0x005b7250: bnez $v0, 0x5b723c
    /* nop */                                                   // 0x005b7254: nop 
    s0 = 0;                                                     // 0x005b7258: move $s0, $zero
label_0x5b725c:
    func_005b6d80();  // 5b6d80                                 // 0x005b725c: jal 0x5b6d80
    a0 = s0;                                                    // 0x005b7260: move $a0, $s0
    s0 = s0 + 1;                                                // 0x005b7264: addiu $s0, $s0, 1
    v1 = (s0 < 3) ? 1 : 0;                                      // 0x005b7268: slti $v1, $s0, 3
    /* nop */                                                   // 0x005b726c: nop 
    if (v1 != 0) goto label_0x5b725c;                           // 0x005b7270: bnez $v1, 0x5b725c
    /* nop */                                                   // 0x005b7274: nop 
label_0x5b7278:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b7278: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b727c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b7280: lq $s0, 0($sp)
    return;                                                     // 0x005b7284: jr $ra
    sp = sp + 0x230;                                            // 0x005b7288: addiu $sp, $sp, 0x230
}