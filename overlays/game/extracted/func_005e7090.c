void func_005e7090() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e7090: addiu $sp, $sp, -0x20
    a1 = 0xf;                                                   // 0x005e7094: addiu $a1, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e7098: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x005e709c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x005e70a0: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = a1;                            // 0x005e70a4: sh $a1, 0x546($a0)
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x005e70a8: sb $v1, 0x32($a0)
    a1 = 1;                                                     // 0x005e70ac: addiu $a1, $zero, 1
    a2 = *(int32_t*)((a0) + 0xcb0);                             // 0x005e70b0: lw $a2, 0xcb0($a0)
    v1 = 3;                                                     // 0x005e70b4: addiu $v1, $zero, 3
    a2 = a2 | 0x200;                                            // 0x005e70b8: ori $a2, $a2, 0x200
    *(uint32_t*)((a0) + 0xcb0) = a2;                            // 0x005e70bc: sw $a2, 0xcb0($a0)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x005e70c0: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 1) = a1;                                 // 0x005e70c4: sb $a1, 1($a0)
    a2 = *(uint8_t*)((a0) + 0xa);                               // 0x005e70c8: lbu $a2, 0xa($a0)
    if (a2 == v1) goto label_0x5e7218;                          // 0x005e70cc: beq $a2, $v1, 0x5e7218
    s0 = a0;                                                    // 0x005e70d0: move $s0, $a0
    v1 = 2;                                                     // 0x005e70d4: addiu $v1, $zero, 2
    if (a2 == v1) goto label_0x5e71c8;                          // 0x005e70d8: beq $a2, $v1, 0x5e71c8
    /* nop */                                                   // 0x005e70dc: nop 
    if (a2 == a1) goto label_0x5e7138;                          // 0x005e70e0: beq $a2, $a1, 0x5e7138
    /* nop */                                                   // 0x005e70e4: nop 
    if (a2 == 0) goto label_0x5e70f8;                           // 0x005e70e8: beqz $a2, 0x5e70f8
    /* nop */                                                   // 0x005e70ec: nop 
    goto label_0x5e7270;                                        // 0x005e70f0: b 0x5e7270
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e70f4: ld $ra, 0x10($sp)
label_0x5e70f8:
    v0 = a2 + 1;                                                // 0x005e70f8: addiu $v0, $a2, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e70fc: sb $v0, 0xa($s0)
    a2 = 0;                                                     // 0x005e7100: move $a2, $zero
    func_005e94f0();  // 5e94f0                                 // 0x005e7104: jal 0x5e94f0
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005e7108: sb $a1, 0xc9e($s0)
    func_0055efb0();  // 55efb0                                 // 0x005e710c: jal 0x55efb0
    a0 = s0;                                                    // 0x005e7110: move $a0, $s0
    v0 = 0x40a0 << 16;                                          // 0x005e7114: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e7118: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e711c: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e7120: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e7124: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e7128: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e712c: addiu $a2, $a2, -0x32b0
    goto label_0x5e726c;                                        // 0x005e7130: b 0x5e726c
    /* nop */                                                   // 0x005e7134: nop 
label_0x5e7138:
    v0 = 0x3f80 << 16;                                          // 0x005e7138: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e713c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e7140: jal 0x55eb00
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005e7144: sb $a1, 0xc9e($s0)
    v1 = *(int32_t*)((s0) + 0xac8);                             // 0x005e7148: lw $v1, 0xac8($s0)
    a0 = s0;                                                    // 0x005e714c: move $a0, $s0
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e7150: lh $v0, 0x92($s0)
    a2 = 0x100;                                                 // 0x005e7154: addiu $a2, $zero, 0x100
    v0 = v1 - v0;                                               // 0x005e7158: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e715c: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e7160: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e7164: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e71a4;                           // 0x005e7168: beqz $v0, 0x5e71a4
    /* nop */                                                   // 0x005e716c: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e7170: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e7174: move $a0, $s0
    a1 = 0xe;                                                   // 0x005e7178: addiu $a1, $zero, 0xe
    a2 = 0;                                                     // 0x005e717c: move $a2, $zero
    v0 = v0 + 1;                                                // 0x005e7180: addiu $v0, $v0, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e7184: sb $v0, 0xa($s0)
    FPU_F2 = *(float*)((s0) + 0xabc);  // Load float            // 0x005e7188: lwc1 $f2, 0xabc($s0)
    FPU_F1 = *(float*)((s0) + 0xac0);  // Load float            // 0x005e718c: lwc1 $f1, 0xac0($s0)
    FPU_F0 = *(float*)((s0) + 0xac4);  // Load float            // 0x005e7190: lwc1 $f0, 0xac4($s0)
    *(float*)((s0) + 0x38) = FPU_F2;  // Store float            // 0x005e7194: swc1 $f2, 0x38($s0)
    *(float*)((s0) + 0x3c) = FPU_F1;  // Store float            // 0x005e7198: swc1 $f1, 0x3c($s0)
    func_005e94f0();  // 5e94f0                                 // 0x005e719c: jal 0x5e94f0
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x005e71a0: swc1 $f0, 0x40($s0)
label_0x5e71a4:
    v0 = 0x40a0 << 16;                                          // 0x005e71a4: lui $v0, 0x40a0
    a2 = 0x72 << 16;                                            // 0x005e71a8: lui $a2, 0x72
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e71ac: mtc1 $v0, $f12
    a0 = s0;                                                    // 0x005e71b0: move $a0, $s0
    a1 = s0 + 0xabc;                                            // 0x005e71b4: addiu $a1, $s0, 0xabc
    func_00615db0();  // 615db0                                 // 0x005e71b8: jal 0x615db0
    a2 = 0x0071cd50;  // a2 + -0x32b0                           // 0x005e71bc: addiu $a2, $a2, -0x32b0
    goto label_0x5e726c;                                        // 0x005e71c0: b 0x5e726c
    /* nop */                                                   // 0x005e71c4: nop 
label_0x5e71c8:
    v0 = 0x3f80 << 16;                                          // 0x005e71c8: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e71cc: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e71d0: jal 0x55eb00
    /* nop */                                                   // 0x005e71d4: nop 
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005e71d8: lwc1 $f1, 0x1e4($s0)
    v1 = 0x42a0 << 16;                                          // 0x005e71dc: lui $v1, 0x42a0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005e71e0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005e71e4: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e71e8: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e726c;                          // 0x005e71ec: bc1t 0x5e726c
    /* nop */                                                   // 0x005e71f0: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e71f4: lbu $v0, 0xa($s0)
    a0 = s0;                                                    // 0x005e71f8: move $a0, $s0
    a1 = 0x3e;                                                  // 0x005e71fc: addiu $a1, $zero, 0x3e
    a2 = 0;                                                     // 0x005e7200: move $a2, $zero
    v0 = v0 + 1;                                                // 0x005e7204: addiu $v0, $v0, 1
    func_001b8a80();  // 1b8a80                                 // 0x005e7208: jal 0x1b8a80
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e720c: sb $v0, 0xa($s0)
    goto label_0x5e726c;                                        // 0x005e7210: b 0x5e726c
    /* nop */                                                   // 0x005e7214: nop 
label_0x5e7218:
    v0 = 0x3f80 << 16;                                          // 0x005e7218: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e721c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e7220: jal 0x55eb00
    /* nop */                                                   // 0x005e7224: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e7228: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e722c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e726c;                           // 0x005e7230: blez $v1, 0x5e726c
    a0 = s0;                                                    // 0x005e7234: move $a0, $s0
    func_005e9ac0();  // 5e9ac0                                 // 0x005e7238: jal 0x5e9ac0
    /* nop */                                                   // 0x005e723c: nop 
    if (v0 == 0) goto label_0x5e7260;                           // 0x005e7240: beqz $v0, 0x5e7260
    a0 = s0;                                                    // 0x005e7244: move $a0, $s0
    a1 = 4;                                                     // 0x005e7248: addiu $a1, $zero, 4
    a0 = s0;                                                    // 0x005e724c: move $a0, $s0
    func_005e90d0();  // 5e90d0                                 // 0x005e7250: jal 0x5e90d0
    a2 = a1;                                                    // 0x005e7254: move $a2, $a1
    goto label_0x5e726c;                                        // 0x005e7258: b 0x5e726c
    /* nop */                                                   // 0x005e725c: nop 
label_0x5e7260:
    a1 = 4;                                                     // 0x005e7260: addiu $a1, $zero, 4
    func_005e90d0();  // 5e90d0                                 // 0x005e7264: jal 0x5e90d0
    a2 = 5;                                                     // 0x005e7268: addiu $a2, $zero, 5
label_0x5e726c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e726c: ld $ra, 0x10($sp)
label_0x5e7270:
    s0 = *(vec128_t*)(sp);                                      // 0x005e7270: lq $s0, 0($sp)
    return;                                                     // 0x005e7274: jr $ra
    sp = sp + 0x20;                                             // 0x005e7278: addiu $sp, $sp, 0x20
}