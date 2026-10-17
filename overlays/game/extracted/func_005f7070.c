void func_005f7070() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x005f7070: addiu $sp, $sp, -0x100
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x005f7074: sd $ra, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x005f7078: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x005f707c: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x005f7080: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x005f7084: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x005f7088: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x005f708c: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005f7090: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x005f7094: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005f7098: sq $s1, 0x20($sp)
    a1 = s3 + 0x28;                                             // 0x005f709c: addiu $a1, $s3, 0x28
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f70a0: sq $s0, 0x10($sp)
    s2 = a2;                                                    // 0x005f70a4: move $s2, $a2
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x005f70a8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f70ac: swc1 $f20, 0($sp)
    FPU_F13 = *(float*)((s3) + 0x34);  // Load float            // 0x005f70b0: lwc1 $f13, 0x34($s3)
    func_005f7010();  // 5f7010                                 // 0x005f70b4: jal 0x5f7010
    FPU_F20 = FPU_F12;                                          // 0x005f70b8: mov.s $f20, $f12
    v0 = v0 & 0xff;                                             // 0x005f70bc: andi $v0, $v0, 0xff
    if (v0 != 0) goto label_0x5f70d0;                           // 0x005f70c0: bnez $v0, 0x5f70d0
    a0 = sp + 0xf0;                                             // 0x005f70c4: addiu $a0, $sp, 0xf0
    goto label_0x5f75c0;                                        // 0x005f70c8: b 0x5f75c0
    v0 = 0;                                                     // 0x005f70cc: move $v0, $zero
label_0x5f70d0:
    func_00191c80();  // 191c80                                 // 0x005f70d0: jal 0x191c80
    a1 = s3 + 0x1c;                                             // 0x005f70d4: addiu $a1, $s3, 0x1c
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x005f70d8: lwc1 $f1, 0($s3)
    s1 = sp + 0xe4;                                             // 0x005f70dc: addiu $s1, $sp, 0xe4
    FPU_F0 = *(float*)(s4);  // Load float                      // 0x005f70e0: lwc1 $f0, 0($s4)
    s0 = sp + 0xe8;                                             // 0x005f70e4: addiu $s0, $sp, 0xe8
    a0 = sp + 0xd0;                                             // 0x005f70e8: addiu $a0, $sp, 0xd0
    a1 = sp + 0xf0;                                             // 0x005f70ec: addiu $a1, $sp, 0xf0
    a2 = sp + 0xe0;                                             // 0x005f70f0: addiu $a2, $sp, 0xe0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f70f4: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f70f8: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005f70fc: lwc1 $f1, 4($s3)
    FPU_F0 = *(float*)((s4) + 4);  // Load float                // 0x005f7100: lwc1 $f0, 4($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7104: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f7108: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x005f710c: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005f7110: lwc1 $f0, 8($s4)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7114: sub.s $f0, $f1, $f0
    func_00191c00();  // 191c00                                 // 0x005f7118: jal 0x191c00
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f711c: swc1 $f0, 0($s0)
    a0 = sp + 0xc0;                                             // 0x005f7120: addiu $a0, $sp, 0xc0
    a1 = sp + 0xf0;                                             // 0x005f7124: addiu $a1, $sp, 0xf0
    func_00191c00();  // 191c00                                 // 0x005f7128: jal 0x191c00
    a2 = sp + 0xd0;                                             // 0x005f712c: addiu $a2, $sp, 0xd0
    func_00191b30();  // 191b30                                 // 0x005f7130: jal 0x191b30
    a0 = sp + 0xc0;                                             // 0x005f7134: addiu $a0, $sp, 0xc0
    a0 = sp + 0xc0;                                             // 0x005f7138: addiu $a0, $sp, 0xc0
    func_00191ba0();  // 191ba0                                 // 0x005f713c: jal 0x191ba0
    a1 = sp + 0xe0;                                             // 0x005f7140: addiu $a1, $sp, 0xe0
    FPU_F21 = FPU_F0;                                           // 0x005f7144: mov.s $f21, $f0
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f7148: lwc1 $f0, 0x18($s3)
    FPU_F12 = FPU_F21;                                          // 0x005f714c: mov.s $f12, $f21
    func_00191e50();  // 191e50                                 // 0x005f7150: jal 0x191e50
    FPU_F20 = FPU_F20 + FPU_F0;                                 // 0x005f7154: add.s $f20, $f20, $f0
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005f7158: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5f716c;                          // 0x005f715c: bc1t 0x5f716c
    v0 = 0;                                                     // 0x005f7160: move $v0, $zero
    goto label_0x5f75c4;                                        // 0x005f7164: b 0x5f75c4
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005f7168: ld $ra, 0x90($sp)
label_0x5f716c:
    FPU_F1 = *(float*)((sp) + 0xc0);  // Load float             // 0x005f716c: lwc1 $f1, 0xc0($sp)
    v1 = sp + 0xd4;                                             // 0x005f7170: addiu $v1, $sp, 0xd4
    FPU_F0 = *(float*)((sp) + 0xc4);  // Load float             // 0x005f7174: lwc1 $f0, 0xc4($sp)
    v0 = sp + 0xd8;                                             // 0x005f7178: addiu $v0, $sp, 0xd8
    s5 = sp + 0xb4;                                             // 0x005f717c: addiu $s5, $sp, 0xb4
    s6 = sp + 0xb8;                                             // 0x005f7180: addiu $s6, $sp, 0xb8
    a0 = sp + 0xe0;                                             // 0x005f7184: addiu $a0, $sp, 0xe0
    a1 = sp + 0xf0;                                             // 0x005f7188: addiu $a1, $sp, 0xf0
    FPU_F1 = FPU_F21 * FPU_F1;                                  // 0x005f718c: mul.s $f1, $f21, $f1
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x005f7190: mul.s $f0, $f21, $f0
    *(float*)((sp) + 0xd0) = FPU_F1;  // Store float            // 0x005f7194: swc1 $f1, 0xd0($sp)
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005f7198: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)((sp) + 0xc8);  // Load float             // 0x005f719c: lwc1 $f0, 0xc8($sp)
    FPU_F0 = FPU_F21 * FPU_F0;                                  // 0x005f71a0: mul.s $f0, $f21, $f0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f71a4: swc1 $f0, 0($v0)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f71a8: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((sp) + 0xd0);  // Load float             // 0x005f71ac: lwc1 $f0, 0xd0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f71b0: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xb0) = FPU_F0;  // Store float            // 0x005f71b4: swc1 $f0, 0xb0($sp)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005f71b8: lwc1 $f0, 0($v1)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f71bc: lwc1 $f1, 4($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f71c0: add.s $f0, $f1, $f0
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005f71c4: swc1 $f0, 0($s5)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f71c8: lwc1 $f0, 0($v0)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f71cc: lwc1 $f1, 8($s4)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f71d0: add.s $f0, $f1, $f0
    *(float*)(s6) = FPU_F0;  // Store float                     // 0x005f71d4: swc1 $f0, 0($s6)
    FPU_F1 = *(float*)((sp) + 0xb0);  // Load float             // 0x005f71d8: lwc1 $f1, 0xb0($sp)
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005f71dc: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f71e0: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f71e4: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f71e8: lwc1 $f1, 0($s5)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x005f71ec: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f71f0: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f71f4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x005f71f8: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005f71fc: lwc1 $f0, 8($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7200: sub.s $f0, $f1, $f0
    func_00191ba0();  // 191ba0                                 // 0x005f7204: jal 0x191ba0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7208: swc1 $f0, 0($s0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f720c: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f7210: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f7214: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f72dc;                         // 0x005f7218: bc1f 0x5f72dc
    a0 = s3;                                                    // 0x005f721c: move $a0, $s3
    func_00191ac0();  // 191ac0                                 // 0x005f7220: jal 0x191ac0
    a1 = s4;                                                    // 0x005f7224: move $a1, $s4
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005f7228: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5f723c;                          // 0x005f722c: bc1t 0x5f723c
    v0 = 0;                                                     // 0x005f7230: move $v0, $zero
    goto label_0x5f75c0;                                        // 0x005f7234: b 0x5f75c0
    /* nop */                                                   // 0x005f7238: nop 
label_0x5f723c:
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f723c: lwc1 $f1, 0($s4)
    a0 = sp + 0xe0;                                             // 0x005f7240: addiu $a0, $sp, 0xe0
    FPU_F0 = *(float*)(s3);  // Load float                      // 0x005f7244: lwc1 $f0, 0($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7248: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f724c: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f7250: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s3) + 4);  // Load float                // 0x005f7254: lwc1 $f0, 4($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7258: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f725c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f7260: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s3) + 8);  // Load float                // 0x005f7264: lwc1 $f0, 8($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7268: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005f726c: jal 0x191b30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7270: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f7274: lwc1 $f1, 0xe0($sp)
    v0 = 1;                                                     // 0x005f7278: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f727c: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7280: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f7284: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005f7288: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f728c: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7290: mul.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f7294: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005f7298: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f729c: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f72a0: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f72a4: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)(s3);  // Load float                      // 0x005f72a8: lwc1 $f1, 0($s3)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f72ac: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f72b0: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005f72b4: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f72b8: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 4);  // Load float                // 0x005f72bc: lwc1 $f1, 4($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f72c0: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005f72c4: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)((s3) + 8);  // Load float                // 0x005f72c8: lwc1 $f1, 8($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f72cc: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f72d0: add.s $f0, $f1, $f0
    goto label_0x5f75c0;                                        // 0x005f72d4: b 0x5f75c0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005f72d8: swc1 $f0, 8($s2)
label_0x5f72dc:
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005f72dc: lwc1 $f1, 0xc($s3)
    v1 = sp + 0xf4;                                             // 0x005f72e0: addiu $v1, $sp, 0xf4
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x005f72e4: lwc1 $f0, 0xb0($sp)
    v0 = sp + 0xf8;                                             // 0x005f72e8: addiu $v0, $sp, 0xf8
    a0 = sp + 0xe0;                                             // 0x005f72ec: addiu $a0, $sp, 0xe0
    a1 = sp + 0xf0;                                             // 0x005f72f0: addiu $a1, $sp, 0xf0
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005f72f4: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f72f8: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f72fc: lwc1 $f1, 0($s5)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x005f7300: lwc1 $f0, 0x10($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7304: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f7308: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x005f730c: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005f7310: lwc1 $f0, 0x14($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7314: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7318: swc1 $f0, 0($s0)
    FPU_F0 = *(float*)((sp) + 0xf0);  // Load float             // 0x005f731c: lwc1 $f0, 0xf0($sp)
    FPU_F0 = -FPU_F0;                                           // 0x005f7320: neg.s $f0, $f0
    *(float*)((sp) + 0xf0) = FPU_F0;  // Store float            // 0x005f7324: swc1 $f0, 0xf0($sp)
    FPU_F0 = *(float*)(v1);  // Load float                      // 0x005f7328: lwc1 $f0, 0($v1)
    FPU_F0 = -FPU_F0;                                           // 0x005f732c: neg.s $f0, $f0
    *(float*)(v1) = FPU_F0;  // Store float                     // 0x005f7330: swc1 $f0, 0($v1)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x005f7334: lwc1 $f0, 0($v0)
    FPU_F0 = -FPU_F0;                                           // 0x005f7338: neg.s $f0, $f0
    func_00191ba0();  // 191ba0                                 // 0x005f733c: jal 0x191ba0
    *(float*)(v0) = FPU_F0;  // Store float                     // 0x005f7340: swc1 $f0, 0($v0)
    FPU_F1 = 0;  // move to FPU (bit copy)                      // 0x005f7344: mtc1 $zero, $f1
    /* nop */                                                   // 0x005f7348: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f734c: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f7418;                         // 0x005f7350: bc1f 0x5f7418
    FPU_F12 = FPU_F21;                                          // 0x005f7354: mov.s $f12, $f21
    a0 = s3 + 0xc;                                              // 0x005f7358: addiu $a0, $s3, 0xc
    func_00191ac0();  // 191ac0                                 // 0x005f735c: jal 0x191ac0
    a1 = s4;                                                    // 0x005f7360: move $a1, $s4
    FPU_cond = (FPU_F0 <= FPU_F20);                             // 0x005f7364: c.le.s $f0, $f20
    if (FPU_cond) goto label_0x5f7378;                          // 0x005f7368: bc1t 0x5f7378
    v0 = 0;                                                     // 0x005f736c: move $v0, $zero
    goto label_0x5f75c0;                                        // 0x005f7370: b 0x5f75c0
    /* nop */                                                   // 0x005f7374: nop 
label_0x5f7378:
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f7378: lwc1 $f1, 0($s4)
    a0 = sp + 0xe0;                                             // 0x005f737c: addiu $a0, $sp, 0xe0
    FPU_F0 = *(float*)((s3) + 0xc);  // Load float              // 0x005f7380: lwc1 $f0, 0xc($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7384: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f7388: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f738c: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x005f7390: lwc1 $f0, 0x10($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7394: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f7398: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f739c: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005f73a0: lwc1 $f0, 0x14($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f73a4: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005f73a8: jal 0x191b30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f73ac: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f73b0: lwc1 $f1, 0xe0($sp)
    v0 = 1;                                                     // 0x005f73b4: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f73b8: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f73bc: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f73c0: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005f73c4: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f73c8: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f73cc: mul.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f73d0: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005f73d4: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f73d8: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f73dc: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f73e0: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005f73e4: lwc1 $f1, 0xc($s3)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f73e8: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f73ec: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005f73f0: swc1 $f0, 0($s2)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f73f4: lwc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s3) + 0x10);  // Load float             // 0x005f73f8: lwc1 $f1, 0x10($s3)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f73fc: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005f7400: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)((s3) + 0x14);  // Load float             // 0x005f7404: lwc1 $f1, 0x14($s3)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f7408: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f740c: add.s $f0, $f1, $f0
    goto label_0x5f75c0;                                        // 0x005f7410: b 0x5f75c0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005f7414: swc1 $f0, 8($s2)
label_0x5f7418:
    func_00191e50();  // 191e50                                 // 0x005f7418: jal 0x191e50
    /* nop */                                                   // 0x005f741c: nop 
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x005f7420: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f7424: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f7524;                         // 0x005f7428: bc1f 0x5f7524
    a0 = sp + 0xa0;                                             // 0x005f742c: addiu $a0, $sp, 0xa0
    func_00191c80();  // 191c80                                 // 0x005f7430: jal 0x191c80
    a1 = sp + 0xb0;                                             // 0x005f7434: addiu $a1, $sp, 0xb0
    FPU_F1 = *(float*)((sp) + 0xa0);  // Load float             // 0x005f7438: lwc1 $f1, 0xa0($sp)
    v0 = 0x40a0 << 16;                                          // 0x005f743c: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f7440: mtc1 $v0, $f0
    s4 = sp + 0xa4;                                             // 0x005f7444: addiu $s4, $sp, 0xa4
    s7 = sp + 0xa8;                                             // 0x005f7448: addiu $s7, $sp, 0xa8
    a0 = sp + 0xd0;                                             // 0x005f744c: addiu $a0, $sp, 0xd0
    a1 = sp + 0xe0;                                             // 0x005f7450: addiu $a1, $sp, 0xe0
    a2 = sp + 0xf0;                                             // 0x005f7454: addiu $a2, $sp, 0xf0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f7458: add.s $f0, $f1, $f0
    *(float*)((sp) + 0xa0) = FPU_F0;  // Store float            // 0x005f745c: swc1 $f0, 0xa0($sp)
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005f7460: lwc1 $f1, 0xc($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x005f7464: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005f7468: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f746c: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f7470: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x005f7474: lwc1 $f0, 0x10($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7478: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f747c: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x005f7480: lwc1 $f1, 0($s7)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005f7484: lwc1 $f0, 0x14($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7488: sub.s $f0, $f1, $f0
    func_00191c00();  // 191c00                                 // 0x005f748c: jal 0x191c00
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7490: swc1 $f0, 0($s0)
    a0 = sp + 0xd0;                                             // 0x005f7494: addiu $a0, $sp, 0xd0
    func_00191ba0();  // 191ba0                                 // 0x005f7498: jal 0x191ba0
    a1 = a0;                                                    // 0x005f749c: move $a1, $a0
    FPU_F1 = *(float*)((gp) + -0x7dd0);  // Load float          // 0x005f74a0: lwc1 $f1, -0x7dd0($gp)
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005f74a4: c.lt.s $f0, $f1
    if (!FPU_cond) goto label_0x5f7508;                         // 0x005f74a8: bc1f 0x5f7508
    a0 = sp + 0xe0;                                             // 0x005f74ac: addiu $a0, $sp, 0xe0
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f74b0: lwc1 $f1, 0($s5)
    v0 = 0x40a0 << 16;                                          // 0x005f74b4: lui $v0, 0x40a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005f74b8: mtc1 $v0, $f0
    a0 = sp + 0xd0;                                             // 0x005f74bc: addiu $a0, $sp, 0xd0
    a1 = sp + 0xe0;                                             // 0x005f74c0: addiu $a1, $sp, 0xe0
    a2 = sp + 0xf0;                                             // 0x005f74c4: addiu $a2, $sp, 0xf0
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f74c8: add.s $f0, $f1, $f0
    *(float*)(s5) = FPU_F0;  // Store float                     // 0x005f74cc: swc1 $f0, 0($s5)
    FPU_F1 = *(float*)((s3) + 0xc);  // Load float              // 0x005f74d0: lwc1 $f1, 0xc($s3)
    FPU_F0 = *(float*)((sp) + 0xa0);  // Load float             // 0x005f74d4: lwc1 $f0, 0xa0($sp)
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x005f74d8: sub.s $f0, $f0, $f1
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f74dc: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f74e0: lwc1 $f1, 0($s4)
    FPU_F0 = *(float*)((s3) + 0x10);  // Load float             // 0x005f74e4: lwc1 $f0, 0x10($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f74e8: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f74ec: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s7);  // Load float                      // 0x005f74f0: lwc1 $f1, 0($s7)
    FPU_F0 = *(float*)((s3) + 0x14);  // Load float             // 0x005f74f4: lwc1 $f0, 0x14($s3)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f74f8: sub.s $f0, $f1, $f0
    func_00191c00();  // 191c00                                 // 0x005f74fc: jal 0x191c00
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7500: swc1 $f0, 0($s0)
    a0 = sp + 0xe0;                                             // 0x005f7504: addiu $a0, $sp, 0xe0
label_0x5f7508:
    a1 = sp + 0xd0;                                             // 0x005f7508: addiu $a1, $sp, 0xd0
    func_00191c00();  // 191c00                                 // 0x005f750c: jal 0x191c00
    a2 = sp + 0xf0;                                             // 0x005f7510: addiu $a2, $sp, 0xf0
    func_00191b30();  // 191b30                                 // 0x005f7514: jal 0x191b30
    a0 = sp + 0xe0;                                             // 0x005f7518: addiu $a0, $sp, 0xe0
    goto label_0x5f7560;                                        // 0x005f751c: b 0x5f7560
    FPU_F1 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f7520: lwc1 $f1, 0xe0($sp)
label_0x5f7524:
    FPU_F1 = *(float*)(s4);  // Load float                      // 0x005f7524: lwc1 $f1, 0($s4)
    a0 = sp + 0xe0;                                             // 0x005f7528: addiu $a0, $sp, 0xe0
    FPU_F0 = *(float*)((sp) + 0xb0);  // Load float             // 0x005f752c: lwc1 $f0, 0xb0($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7530: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f7534: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005f7538: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)(s5);  // Load float                      // 0x005f753c: lwc1 $f0, 0($s5)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7540: sub.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f7544: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x005f7548: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x005f754c: lwc1 $f0, 0($s6)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005f7550: sub.s $f0, $f1, $f0
    func_00191b30();  // 191b30                                 // 0x005f7554: jal 0x191b30
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f7558: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f755c: lwc1 $f1, 0xe0($sp)
label_0x5f7560:
    v0 = 1;                                                     // 0x005f7560: addiu $v0, $zero, 1
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f7564: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7568: mul.s $f0, $f1, $f0
    *(float*)((sp) + 0xe0) = FPU_F0;  // Store float            // 0x005f756c: swc1 $f0, 0xe0($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005f7570: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f7574: lwc1 $f0, 0x18($s3)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7578: mul.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005f757c: swc1 $f0, 0($s1)
    FPU_F0 = *(float*)((s3) + 0x18);  // Load float             // 0x005f7580: lwc1 $f0, 0x18($s3)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005f7584: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x005f7588: mul.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005f758c: swc1 $f0, 0($s0)
    FPU_F1 = *(float*)((sp) + 0xb0);  // Load float             // 0x005f7590: lwc1 $f1, 0xb0($sp)
    FPU_F0 = *(float*)((sp) + 0xe0);  // Load float             // 0x005f7594: lwc1 $f0, 0xe0($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f7598: add.s $f0, $f1, $f0
    *(float*)(s2) = FPU_F0;  // Store float                     // 0x005f759c: swc1 $f0, 0($s2)
    FPU_F1 = *(float*)(s5);  // Load float                      // 0x005f75a0: lwc1 $f1, 0($s5)
    FPU_F0 = *(float*)(s1);  // Load float                      // 0x005f75a4: lwc1 $f0, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f75a8: add.s $f0, $f1, $f0
    *(float*)((s2) + 4) = FPU_F0;  // Store float               // 0x005f75ac: swc1 $f0, 4($s2)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x005f75b0: lwc1 $f1, 0($s6)
    FPU_F0 = *(float*)(s0);  // Load float                      // 0x005f75b4: lwc1 $f0, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005f75b8: add.s $f0, $f1, $f0
    *(float*)((s2) + 8) = FPU_F0;  // Store float               // 0x005f75bc: swc1 $f0, 8($s2)
label_0x5f75c0:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x005f75c0: ld $ra, 0x90($sp)
label_0x5f75c4:
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x005f75c4: lwc1 $f21, 4($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x005f75c8: lq $s7, 0x80($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f75cc: lwc1 $f20, 0($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x005f75d0: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x005f75d4: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x005f75d8: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x005f75dc: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005f75e0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005f75e4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f75e8: lq $s0, 0x10($sp)
    return;                                                     // 0x005f75ec: jr $ra
    sp = sp + 0x100;                                            // 0x005f75f0: addiu $sp, $sp, 0x100
}