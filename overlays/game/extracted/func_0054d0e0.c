void func_0054d0e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0054d0e0: addiu $sp, $sp, -0x40
    a2 = 0x71 << 16;                                            // 0x0054d0e4: lui $a2, 0x71
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054d0e8: sd $ra, 0x20($sp)
    a2 = 0x00715cc0;  // a2 + 0x5cc0                            // 0x0054d0ec: addiu $a2, $a2, 0x5cc0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054d0f0: sq $s1, 0x10($sp)
    a1 = sp + 0x30;                                             // 0x0054d0f4: addiu $a1, $sp, 0x30
    *(vec128_t*)(sp) = s0;                                      // 0x0054d0f8: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x0054d0fc: move $s1, $a0
    v0 = g_00715cc0;  // Global at 0x00715cc0                   // 0x0054d100: ld $v0, 0($a2)
    FPU_F0 = *(float*)((a2) + 8);  // Load float                // 0x0054d104: lwc1 $f0, 8($a2)
    v1 = 0x15f;                                                 // 0x0054d108: addiu $v1, $zero, 0x15f
    *(uint64_t*)(a1) = v0;                                      // 0x0054d10c: sd $v0, 0($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x0054d110: swc1 $f0, 8($a1)
    s0 = *(int32_t*)((a0) + 0x28);                              // 0x0054d114: lw $s0, 0x28($a0)
    a0 = *(uint16_t*)((s0) + 0x1f2);                            // 0x0054d118: lhu $a0, 0x1f2($s0)
    if (a0 == v1) goto label_0x54d140;                          // 0x0054d11c: beq $a0, $v1, 0x54d140
    v0 = *(int32_t*)((s0) + 0x24);                              // 0x0054d120: lw $v0, 0x24($s0)
    v1 = 0x160;                                                 // 0x0054d124: addiu $v1, $zero, 0x160
    if (a0 == v1) goto label_0x54d140;                          // 0x0054d128: beq $a0, $v1, 0x54d140
    /* nop */                                                   // 0x0054d12c: nop 
    a0 = 1;                                                     // 0x0054d130: addiu $a0, $zero, 1
    v1 = 0xff;                                                  // 0x0054d134: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xc55) = a0;                             // 0x0054d138: sb $a0, 0xc55($s0)
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054d13c: sb $v1, 8($s1)
label_0x54d140:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x0054d140: lbu $v1, 8($s1)
    a0 = 1;                                                     // 0x0054d144: addiu $a0, $zero, 1
    if (v1 == a0) goto label_0x54d16c;                          // 0x0054d148: beq $v1, $a0, 0x54d16c
    /* nop */                                                   // 0x0054d14c: nop 
    if (v1 == 0) goto label_0x54d160;                           // 0x0054d150: beqz $v1, 0x54d160
    /* nop */                                                   // 0x0054d154: nop 
    goto label_0x54d2c0;                                        // 0x0054d158: b 0x54d2c0
    a0 = s1;                                                    // 0x0054d15c: move $a0, $s1
label_0x54d160:
    v1 = v1 + 1;                                                // 0x0054d160: addiu $v1, $v1, 1
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054d164: sb $v1, 8($s1)
    *(uint8_t*)((s0) + 0xf5) = a0;                              // 0x0054d168: sb $a0, 0xf5($s0)
label_0x54d16c:
    a2 = *(int32_t*)((v0) + 0x34);                              // 0x0054d16c: lw $a2, 0x34($v0)
    v1 = 0x4780 << 16;                                          // 0x0054d170: lui $v1, 0x4780
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0054d174: mtc1 $v1, $f0
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0054d178: lw $a1, 0x34($s0)
    a0 = sp + 0x30;                                             // 0x0054d17c: addiu $a0, $sp, 0x30
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054d180: lbu $v1, 3($s1)
    a2 = *(int32_t*)((a2) + 0x838);                             // 0x0054d184: lw $a2, 0x838($a2)
    v1 = v1 << 2;                                               // 0x0054d188: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0054d18c: addu $v1, $v1, $a1
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0054d190: lw $v1, 0x820($v1)
    FPU_F3 = *(float*)((a2) + 0x30);  // Load float             // 0x0054d194: lwc1 $f3, 0x30($a2)
    FPU_F2 = *(float*)((a2) + 0x34);  // Load float             // 0x0054d198: lwc1 $f2, 0x34($a2)
    FPU_F1 = *(float*)((a2) + 0x38);  // Load float             // 0x0054d19c: lwc1 $f1, 0x38($a2)
    *(float*)((v1) + 0x30) = FPU_F3;  // Store float            // 0x0054d1a0: swc1 $f3, 0x30($v1)
    *(float*)((v1) + 0x34) = FPU_F2;  // Store float            // 0x0054d1a4: swc1 $f2, 0x34($v1)
    *(float*)((v1) + 0x38) = FPU_F1;  // Store float            // 0x0054d1a8: swc1 $f1, 0x38($v1)
    a2 = *(int32_t*)((v0) + 0x34);                              // 0x0054d1ac: lw $a2, 0x34($v0)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054d1b0: lbu $v1, 3($s1)
    a1 = *(int32_t*)((s0) + 0x34);                              // 0x0054d1b4: lw $a1, 0x34($s0)
    a2 = *(int32_t*)((a2) + 0x838);                             // 0x0054d1b8: lw $a2, 0x838($a2)
    v1 = v1 << 2;                                               // 0x0054d1bc: sll $v1, $v1, 2
    v1 = v1 + a1;                                               // 0x0054d1c0: addu $v1, $v1, $a1
    v1 = *(int32_t*)((v1) + 0x824);                             // 0x0054d1c4: lw $v1, 0x824($v1)
    FPU_F3 = *(float*)((a2) + 0x30);  // Load float             // 0x0054d1c8: lwc1 $f3, 0x30($a2)
    FPU_F2 = *(float*)((a2) + 0x34);  // Load float             // 0x0054d1cc: lwc1 $f2, 0x34($a2)
    FPU_F1 = *(float*)((a2) + 0x38);  // Load float             // 0x0054d1d0: lwc1 $f1, 0x38($a2)
    *(float*)((v1) + 0x30) = FPU_F3;  // Store float            // 0x0054d1d4: swc1 $f3, 0x30($v1)
    *(float*)((v1) + 0x34) = FPU_F2;  // Store float            // 0x0054d1d8: swc1 $f2, 0x34($v1)
    *(float*)((v1) + 0x38) = FPU_F1;  // Store float            // 0x0054d1dc: swc1 $f1, 0x38($v1)
    a1 = *(int32_t*)((v0) + 0x34);                              // 0x0054d1e0: lw $a1, 0x34($v0)
    v1 = *(int32_t*)((s0) + 0x34);                              // 0x0054d1e4: lw $v1, 0x34($s0)
    a1 = *(int32_t*)((a1) + 0x838);                             // 0x0054d1e8: lw $a1, 0x838($a1)
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x0054d1ec: lbu $v0, 3($s1)
    FPU_F3 = *(float*)((a1) + 0x30);  // Load float             // 0x0054d1f0: lwc1 $f3, 0x30($a1)
    v0 = v0 << 2;                                               // 0x0054d1f4: sll $v0, $v0, 2
    v0 = v0 + v1;                                               // 0x0054d1f8: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x828);                             // 0x0054d1fc: lw $v0, 0x828($v0)
    FPU_F2 = *(float*)((a1) + 0x34);  // Load float             // 0x0054d200: lwc1 $f2, 0x34($a1)
    FPU_F1 = *(float*)((a1) + 0x38);  // Load float             // 0x0054d204: lwc1 $f1, 0x38($a1)
    *(float*)((v0) + 0x30) = FPU_F3;  // Store float            // 0x0054d208: swc1 $f3, 0x30($v0)
    *(float*)((v0) + 0x34) = FPU_F2;  // Store float            // 0x0054d20c: swc1 $f2, 0x34($v0)
    *(float*)((v0) + 0x38) = FPU_F1;  // Store float            // 0x0054d210: swc1 $f1, 0x38($v0)
    v0 = *(uint16_t*)((s0) + 0x92);                             // 0x0054d214: lhu $v0, 0x92($s0)
    FPU_F1 = *(float*)((gp) + -0x7e64);  // Load float          // 0x0054d218: lwc1 $f1, -0x7e64($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x0054d21c: mtc1 $v0, $f2
    /* nop */                                                   // 0x0054d220: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x0054d224: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x0054d228: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x0054d22c: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x0054d230: nop 
    /* nop */                                                   // 0x0054d234: nop 
    func_00191970();  // 191970                                 // 0x0054d238: jal 0x191970
    /* nop */                                                   // 0x0054d23c: nop 
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054d240: lbu $v1, 3($s1)
    FPU_F0 = *(float*)((sp) + 0x30);  // Load float             // 0x0054d244: lwc1 $f0, 0x30($sp)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0054d248: lw $a0, 0x34($s0)
    v1 = v1 << 2;                                               // 0x0054d24c: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d250: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0054d254: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x0054d258: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054d25c: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x30) = FPU_F0;  // Store float            // 0x0054d260: swc1 $f0, 0x30($v1)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054d264: lbu $v1, 3($s1)
    FPU_F0 = *(float*)((sp) + 0x34);  // Load float             // 0x0054d268: lwc1 $f0, 0x34($sp)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0054d26c: lw $a0, 0x34($s0)
    v1 = v1 << 2;                                               // 0x0054d270: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d274: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0054d278: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x34);  // Load float             // 0x0054d27c: lwc1 $f1, 0x34($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054d280: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x34) = FPU_F0;  // Store float            // 0x0054d284: swc1 $f0, 0x34($v1)
    v1 = *(uint8_t*)((s1) + 3);                                 // 0x0054d288: lbu $v1, 3($s1)
    FPU_F0 = *(float*)((sp) + 0x38);  // Load float             // 0x0054d28c: lwc1 $f0, 0x38($sp)
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x0054d290: lw $a0, 0x34($s0)
    v1 = v1 << 2;                                               // 0x0054d294: sll $v1, $v1, 2
    v1 = v1 + a0;                                               // 0x0054d298: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x828);                             // 0x0054d29c: lw $v1, 0x828($v1)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x0054d2a0: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0054d2a4: add.s $f0, $f1, $f0
    *(float*)((v1) + 0x38) = FPU_F0;  // Store float            // 0x0054d2a8: swc1 $f0, 0x38($v1)
    v1 = *(uint8_t*)((s0) + 0xc55);                             // 0x0054d2ac: lbu $v1, 0xc55($s0)
    if (v1 == 0) goto label_0x54d2c8;                           // 0x0054d2b0: beqz $v1, 0x54d2c8
    v1 = 0xff;                                                  // 0x0054d2b4: addiu $v1, $zero, 0xff
    goto label_0x54d2c8;                                        // 0x0054d2b8: b 0x54d2c8
    *(uint8_t*)((s1) + 8) = v1;                                 // 0x0054d2bc: sb $v1, 8($s1)
label_0x54d2c0:
    func_00545800();  // 545800                                 // 0x0054d2c0: jal 0x545800
    *(uint8_t*)((s0) + 0xf5) = 0;                               // 0x0054d2c4: sb $zero, 0xf5($s0)
label_0x54d2c8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054d2c8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054d2cc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054d2d0: lq $s0, 0($sp)
    return;                                                     // 0x0054d2d4: jr $ra
    sp = sp + 0x40;                                             // 0x0054d2d8: addiu $sp, $sp, 0x40
}