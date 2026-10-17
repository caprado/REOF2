void func_007d70e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x4d0;                                           // 0x007d70e0: addiu $sp, $sp, -0x4d0
    v1 = 0x80 << 16;                                            // 0x007d70e4: lui $v1, 0x80
    *(uint64_t*)((sp) + 0x90) = ra;                             // 0x007d70e8: sd $ra, 0x90($sp)
    v0 = a3 & 2;                                                // 0x007d70ec: andi $v0, $a3, 2
    *(vec128_t*)((sp) + 0x80) = fp;                             // 0x007d70f0: sq $fp, 0x80($sp)
    v1 = 0x0080585c;  // v1 + 0x585c                            // 0x007d70f4: addiu $v1, $v1, 0x585c
    *(vec128_t*)((sp) + 0x70) = s7;                             // 0x007d70f8: sq $s7, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x007d70fc: sq $s6, 0x60($sp)
    s7 = a3;                                                    // 0x007d7100: move $s7, $a3
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x007d7104: sq $s5, 0x50($sp)
    s6 = (int64_t)a1 << 0x38;                                   // 0x007d7108: dsll32 $s6, $a1, 0x18
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x007d710c: sq $s4, 0x40($sp)
    s5 = a0;                                                    // 0x007d7110: move $s5, $a0
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x007d7114: sq $s3, 0x30($sp)
    s6 = (int64_t)s6 >> 0x38;                                   // 0x007d7118: dsra32 $s6, $s6, 0x18
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x007d711c: sq $s2, 0x20($sp)
    s3 = 0;                                                     // 0x007d7120: move $s3, $zero
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x007d7124: sq $s1, 0x10($sp)
    s2 = 0;                                                     // 0x007d7128: move $s2, $zero
    *(vec128_t*)(sp) = s0;                                      // 0x007d712c: sq $s0, 0($sp)
    *(uint32_t*)((sp) + 0xa0) = v0;                             // 0x007d7130: sw $v0, 0xa0($sp)
    v0 = a2 << 2;                                               // 0x007d7134: sll $v0, $a2, 2
    a0 = v0 + a2;                                               // 0x007d7138: addu $a0, $v0, $a2
    a0 = a0 << 3;                                               // 0x007d713c: sll $a0, $a0, 3
    v0 = 0x80 << 16;                                            // 0x007d7140: lui $v0, 0x80
    a0 = a0 + a2;                                               // 0x007d7144: addu $a0, $a0, $a2
    v0 = 0x00805858;  // v0 + 0x5858                            // 0x007d7148: addiu $v0, $v0, 0x5858
    s0 = a0 << 2;                                               // 0x007d714c: sll $s0, $a0, 2
    v1 = v1 + s0;                                               // 0x007d7150: addu $v1, $v1, $s0
    v0 = v0 + s0;                                               // 0x007d7154: addu $v0, $v0, $s0
    s4 = *(int32_t*)(v1);                                       // 0x007d7158: lw $s4, 0($v1)
    fp = *(int32_t*)(v0);                                       // 0x007d715c: lw $fp, 0($v0)
    goto label_0x7d7244;                                        // 0x007d7160: b 0x7d7244
    s1 = -1;                                                    // 0x007d7164: addiu $s1, $zero, -1
label_0x7d7168:
    v0 = *(uint8_t*)(s4);                                       // 0x007d7168: lbu $v0, 0($s4)
    if (v0 == 0) goto label_0x7d723c;                           // 0x007d716c: beqz $v0, 0x7d723c
    /* nop */                                                   // 0x007d7170: nop 
    if (s6 < 0) goto label_0x7d7188;                            // 0x007d7174: bltz $s6, 0x7d7188
    /* nop */                                                   // 0x007d7178: nop 
    v0 = *(uint16_t*)((s4) + 2);                                // 0x007d717c: lhu $v0, 2($s4)
    if (v0 != s6) goto label_0x7d723c;                          // 0x007d7180: bne $v0, $s6, 0x7d723c
    /* nop */                                                   // 0x007d7184: nop 
label_0x7d7188:
    v0 = *(int32_t*)((sp) + 0xa0);                              // 0x007d7188: lw $v0, 0xa0($sp)
    if (v0 == 0) goto label_0x7d7220;                           // 0x007d718c: beqz $v0, 0x7d7220
    a0 = s4 + 4;                                                // 0x007d7190: addiu $a0, $s4, 4
    FPU_F2 = *(float*)((s4) + 4);  // Load float                // 0x007d7194: lwc1 $f2, 4($s4)
    a0 = sp + 0x4c0;                                            // 0x007d7198: addiu $a0, $sp, 0x4c0
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x007d719c: lwc1 $f1, 8($s4)
    a1 = sp + 0x4b0;                                            // 0x007d71a0: addiu $a1, $sp, 0x4b0
    FPU_F0 = *(float*)((s4) + 0xc);  // Load float              // 0x007d71a4: lwc1 $f0, 0xc($s4)
    v0 = sp + 0x4c4;                                            // 0x007d71a8: addiu $v0, $sp, 0x4c4
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x007d71ac: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x007d71b0: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x007d71b4: swc1 $f0, 8($a0)
    FPU_F2 = *(float*)(s5);  // Load float                      // 0x007d71b8: lwc1 $f2, 0($s5)
    FPU_F1 = *(float*)((s5) + 4);  // Load float                // 0x007d71bc: lwc1 $f1, 4($s5)
    FPU_F0 = *(float*)((s5) + 8);  // Load float                // 0x007d71c0: lwc1 $f0, 8($s5)
    *(float*)(a1) = FPU_F2;  // Store float                     // 0x007d71c4: swc1 $f2, 0($a1)
    *(float*)((a1) + 4) = FPU_F1;  // Store float               // 0x007d71c8: swc1 $f1, 4($a1)
    *(float*)((a1) + 8) = FPU_F0;  // Store float               // 0x007d71cc: swc1 $f0, 8($a1)
    *(uint32_t*)(v0) = 0;                                       // 0x007d71d0: sw $zero, 0($v0)
    v0 = sp + 0x4b4;                                            // 0x007d71d4: addiu $v0, $sp, 0x4b4
    func_00191ac0();  // 191ac0                                 // 0x007d71d8: jal 0x191ac0
    *(uint32_t*)(v0) = 0;                                       // 0x007d71dc: sw $zero, 0($v0)
    v0 = 0x4248 << 16;                                          // 0x007d71e0: lui $v0, 0x4248
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x007d71e4: mtc1 $v0, $f1
    /* nop */                                                   // 0x007d71e8: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x007d71ec: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x7d7208;                          // 0x007d71f0: bc1t 0x7d7208
    v0 = 1 << 16;                                               // 0x007d71f4: lui $v0, 1
    v0 = 0x000186a0;  // v0 | 0x86a0                            // 0x007d71f8: ori $v0, $v0, 0x86a0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x007d71fc: mtc1 $v0, $f0
    goto label_0x7d7228;                                        // 0x007d7200: b 0x7d7228
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x007d7204: cvt.s.w $f0, $f0
label_0x7d7208:
    FPU_F1 = *(float*)((s4) + 8);  // Load float                // 0x007d7208: lwc1 $f1, 8($s4)
    FPU_F0 = *(float*)((s5) + 4);  // Load float                // 0x007d720c: lwc1 $f0, 4($s5)
    func_00191e50();  // 191e50                                 // 0x007d7210: jal 0x191e50
    FPU_F12 = FPU_F1 - FPU_F0;                                  // 0x007d7214: sub.s $f12, $f1, $f0
    goto label_0x7d722c;                                        // 0x007d7218: b 0x7d722c
    v0 = s2 << 2;                                               // 0x007d721c: sll $v0, $s2, 2
label_0x7d7220:
    func_00191ac0();  // 191ac0                                 // 0x007d7220: jal 0x191ac0
    a1 = s5;                                                    // 0x007d7224: move $a1, $s5
label_0x7d7228:
    v0 = s2 << 2;                                               // 0x007d7228: sll $v0, $s2, 2
label_0x7d722c:
    v0 = v0 + sp;                                               // 0x007d722c: addu $v0, $v0, $sp
    s2 = s2 + 1;                                                // 0x007d7230: addiu $s2, $s2, 1
    *(uint32_t*)((v0) + 0x2b0) = s3;                            // 0x007d7234: sw $s3, 0x2b0($v0)
    *(float*)((v0) + 0xb0) = FPU_F0;  // Store float            // 0x007d7238: swc1 $f0, 0xb0($v0)
label_0x7d723c:
    s3 = s3 + 1;                                                // 0x007d723c: addiu $s3, $s3, 1
    s4 = s4 + 0x40;                                             // 0x007d7240: addiu $s4, $s4, 0x40
label_0x7d7244:
    v0 = (s3 < fp) ? 1 : 0;                                     // 0x007d7244: slt $v0, $s3, $fp
    if (v0 != 0) goto label_0x7d7168;                           // 0x007d7248: bnez $v0, 0x7d7168
    a1 = 0;                                                     // 0x007d724c: move $a1, $zero
    goto label_0x7d72b4;                                        // 0x007d7250: b 0x7d72b4
    v1 = s2 + -1;                                               // 0x007d7254: addiu $v1, $s2, -1
label_0x7d7258:
    t1 = a1 + 1;                                                // 0x007d7258: addiu $t1, $a1, 1
    v0 = v0 + sp;                                               // 0x007d725c: addu $v0, $v0, $sp
    t0 = v0 + 0xb0;                                             // 0x007d7260: addiu $t0, $v0, 0xb0
    goto label_0x7d72a4;                                        // 0x007d7264: b 0x7d72a4
    a3 = v0 + 0x2b0;                                            // 0x007d7268: addiu $a3, $v0, 0x2b0
label_0x7d726c:
    a0 = v0 + sp;                                               // 0x007d726c: addu $a0, $v0, $sp
    FPU_F1 = *(float*)(t0);  // Load float                      // 0x007d7270: lwc1 $f1, 0($t0)
    FPU_F0 = *(float*)((a0) + 0xb0);  // Load float             // 0x007d7274: lwc1 $f0, 0xb0($a0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x007d7278: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x7d72a0;                          // 0x007d727c: bc1t 0x7d72a0
    /* nop */                                                   // 0x007d7280: nop 
    s1 = *(int32_t*)(a3);                                       // 0x007d7284: lw $s1, 0($a3)
    a2 = a0 + 0x2b0;                                            // 0x007d7288: addiu $a2, $a0, 0x2b0
    *(float*)(t0) = FPU_F0;  // Store float                     // 0x007d728c: swc1 $f0, 0($t0)
    v0 = *(int32_t*)(a2);                                       // 0x007d7290: lw $v0, 0($a2)
    *(uint32_t*)(a3) = v0;                                      // 0x007d7294: sw $v0, 0($a3)
    *(float*)((a0) + 0xb0) = FPU_F1;  // Store float            // 0x007d7298: swc1 $f1, 0xb0($a0)
    *(uint32_t*)(a2) = s1;                                      // 0x007d729c: sw $s1, 0($a2)
label_0x7d72a0:
    t1 = t1 + 1;                                                // 0x007d72a0: addiu $t1, $t1, 1
label_0x7d72a4:
    v0 = (t1 < s2) ? 1 : 0;                                     // 0x007d72a4: slt $v0, $t1, $s2
    if (v0 != 0) goto label_0x7d726c;                           // 0x007d72a8: bnez $v0, 0x7d726c
    v0 = t1 << 2;                                               // 0x007d72ac: sll $v0, $t1, 2
    a1 = a1 + 1;                                                // 0x007d72b0: addiu $a1, $a1, 1
label_0x7d72b4:
    v0 = (a1 < v1) ? 1 : 0;                                     // 0x007d72b4: slt $v0, $a1, $v1
    if (v0 != 0) goto label_0x7d7258;                           // 0x007d72b8: bnez $v0, 0x7d7258
    v0 = a1 << 2;                                               // 0x007d72bc: sll $v0, $a1, 2
    v0 = s7 & 1;                                                // 0x007d72c0: andi $v0, $s7, 1
    if (v0 == 0) goto label_0x7d7330;                           // 0x007d72c4: beqz $v0, 0x7d7330
    v0 = 0x80 << 16;                                            // 0x007d72c8: lui $v0, 0x80
    s3 = 0;                                                     // 0x007d72cc: move $s3, $zero
    v0 = 0x00805850;  // v0 + 0x5850                            // 0x007d72d0: addiu $v0, $v0, 0x5850
    v0 = v0 + s0;                                               // 0x007d72d4: addu $v0, $v0, $s0
    goto label_0x7d731c;                                        // 0x007d72d8: b 0x7d731c
    s4 = v0 + 0xc;                                              // 0x007d72dc: addiu $s4, $v0, 0xc
label_0x7d72e0:
    v0 = *(int32_t*)(s4);                                       // 0x007d72e0: lw $v0, 0($s4)
    v1 = v1 + sp;                                               // 0x007d72e4: addu $v1, $v1, $sp
    a0 = s5;                                                    // 0x007d72e8: move $a0, $s5
    s0 = v1 + 0x2b0;                                            // 0x007d72ec: addiu $s0, $v1, 0x2b0
    a2 = sp + 0x4cc;                                            // 0x007d72f0: addiu $a2, $sp, 0x4cc
    v1 = *(int32_t*)(s0);                                       // 0x007d72f4: lw $v1, 0($s0)
    v1 = v1 << 6;                                               // 0x007d72f8: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x007d72fc: addu $v0, $v0, $v1
    func_007da2b0();  // 7da2b0                                 // 0x007d7300: jal 0x7da2b0
    a1 = v0 + 4;                                                // 0x007d7304: addiu $a1, $v0, 4
    if (v0 != 0) goto label_0x7d7318;                           // 0x007d7308: bnez $v0, 0x7d7318
    /* nop */                                                   // 0x007d730c: nop 
    goto label_0x7d7334;                                        // 0x007d7310: b 0x7d7334
    s1 = *(int32_t*)(s0);                                       // 0x007d7314: lw $s1, 0($s0)
label_0x7d7318:
    s3 = s3 + 1;                                                // 0x007d7318: addiu $s3, $s3, 1
label_0x7d731c:
    v0 = (s3 < s2) ? 1 : 0;                                     // 0x007d731c: slt $v0, $s3, $s2
    if (v0 != 0) goto label_0x7d72e0;                           // 0x007d7320: bnez $v0, 0x7d72e0
    v1 = s3 << 2;                                               // 0x007d7324: sll $v1, $s3, 2
    goto label_0x7d7338;                                        // 0x007d7328: b 0x7d7338
    v0 = (int64_t)s1 << 0x38;                                   // 0x007d732c: dsll32 $v0, $s1, 0x18
label_0x7d7330:
    s1 = *(int32_t*)((sp) + 0x2b0);                             // 0x007d7330: lw $s1, 0x2b0($sp)
label_0x7d7334:
    v0 = (int64_t)s1 << 0x38;                                   // 0x007d7334: dsll32 $v0, $s1, 0x18
label_0x7d7338:
    ra = *(int64_t*)((sp) + 0x90);                              // 0x007d7338: ld $ra, 0x90($sp)
    fp = *(vec128_t*)((sp) + 0x80);                             // 0x007d733c: lq $fp, 0x80($sp)
    v0 = (int64_t)v0 >> 0x38;                                   // 0x007d7340: dsra32 $v0, $v0, 0x18
    s7 = *(vec128_t*)((sp) + 0x70);                             // 0x007d7344: lq $s7, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x007d7348: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x007d734c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x007d7350: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x007d7354: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x007d7358: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x007d735c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x007d7360: lq $s0, 0($sp)
    return;                                                     // 0x007d7364: jr $ra
    sp = sp + 0x4d0;                                            // 0x007d7368: addiu $sp, $sp, 0x4d0
}