void func_006f9e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0xc0;                                            // 0x006f9e30: addiu $sp, $sp, -0xc0
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x006f9e34: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x006f9e38: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x006f9e3c: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x006f9e40: sq $s6, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x006f9e44: sq $s5, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x006f9e48: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x006f9e4c: sq $s3, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x006f9e50: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x006f9e54: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x006f9e58: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x006f9e5c: swc1 $f20, 0($sp)
    s5 = *(int32_t*)((a0) + 0x24);                              // 0x006f9e60: lw $s5, 0x24($a0)
    if (s5 == 0) goto label_0x6f9ea8;                           // 0x006f9e64: beqz $s5, 0x6f9ea8
    s3 = a0 + 0x114;                                            // 0x006f9e68: addiu $s3, $a0, 0x114
    v1 = *(int8_t*)(s5);                                        // 0x006f9e6c: lb $v1, 0($s5)
    if (v1 == 0) goto label_0x6f9ea8;                           // 0x006f9e70: beqz $v1, 0x6f9ea8
    /* nop */                                                   // 0x006f9e74: nop 
    a2 = *(uint8_t*)((s5) + 0xbb0);                             // 0x006f9e78: lbu $a2, 0xbb0($s5)
    v1 = 0x76 << 16;                                            // 0x006f9e7c: lui $v1, 0x76
    at = 0x31 << 16;                                            // 0x006f9e80: lui $at, 0x31
    v1 = 0x00760652;  // v1 + 0x652                             // 0x006f9e84: addiu $v1, $v1, 0x652
    a3 = g_003137bc;  // Global at 0x003137bc                   // 0x006f9e88: lhu $a3, 0x37bc($at)
    a1 = a2 << 1;                                               // 0x006f9e8c: sll $a1, $a2, 1
    a1 = a1 + a2;                                               // 0x006f9e90: addu $a1, $a1, $a2
    a1 = a1 << 5;                                               // 0x006f9e94: sll $a1, $a1, 5
    v1 = v1 + a1;                                               // 0x006f9e98: addu $v1, $v1, $a1
    v1 = *(uint8_t*)(v1);                                       // 0x006f9e9c: lbu $v1, 0($v1)
    if (a3 == v1) goto label_0x6f9ec0;                          // 0x006f9ea0: beq $a3, $v1, 0x6f9ec0
    /* nop */                                                   // 0x006f9ea4: nop 
label_0x6f9ea8:
    v0 = *(uint8_t*)((s5) + 0xd30);                             // 0x006f9ea8: lbu $v0, 0xd30($s5)
    v0 = v0 + -1;                                               // 0x006f9eac: addiu $v0, $v0, -1
    func_00626970();  // 626970                                 // 0x006f9eb0: jal 0x626970
    *(uint8_t*)((s5) + 0xd30) = v0;                             // 0x006f9eb4: sb $v0, 0xd30($s5)
    goto label_0x6fa0c8;                                        // 0x006f9eb8: b 0x6fa0c8
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006f9ebc: ld $ra, 0xa0($sp)
label_0x6f9ec0:
    v1 = *(int8_t*)((s5) + 1);                                  // 0x006f9ec0: lb $v1, 1($s5)
    if (v1 == 0) goto label_0x6fa0c4;                           // 0x006f9ec4: beqz $v1, 0x6fa0c4
    /* nop */                                                   // 0x006f9ec8: nop 
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x006f9ecc: lbu $v1, 8($a0)
    if (v1 != 0) goto label_0x6f9f00;                           // 0x006f9ed0: bnez $v1, 0x6f9f00
    /* nop */                                                   // 0x006f9ed4: nop 
    a2 = 0;                                                     // 0x006f9ed8: move $a2, $zero
    a1 = 1;                                                     // 0x006f9edc: addiu $a1, $zero, 1
label_0x6f9ee0:
    v1 = s3 + a2;                                               // 0x006f9ee0: addu $v1, $s3, $a2
    *(uint8_t*)((v1) + 0x41) = a1;                              // 0x006f9ee4: sb $a1, 0x41($v1)
    a2 = a2 + 1;                                                // 0x006f9ee8: addiu $a2, $a2, 1
    v1 = (a2 < 5) ? 1 : 0;                                      // 0x006f9eec: slti $v1, $a2, 5
    /* nop */                                                   // 0x006f9ef0: nop 
    if (v1 != 0) goto label_0x6f9ee0;                           // 0x006f9ef4: bnez $v1, 0x6f9ee0
    /* nop */                                                   // 0x006f9ef8: nop 
    *(uint8_t*)((a0) + 8) = a1;                                 // 0x006f9efc: sb $a1, 8($a0)
label_0x6f9f00:
    s4 = 0x75 << 16;                                            // 0x006f9f00: lui $s4, 0x75
    s0 = 0;                                                     // 0x006f9f04: move $s0, $zero
    s4 = 0x0074eda0;  // s4 + -0x1260                           // 0x006f9f08: addiu $s4, $s4, -0x1260
    s6 = sp + 0xb4;                                             // 0x006f9f0c: addiu $s6, $sp, 0xb4
    fp = sp + 0xb8;                                             // 0x006f9f10: addiu $fp, $sp, 0xb8
label_0x6f9f14:
    a2 = *(int32_t*)(s4);                                       // 0x006f9f14: lw $a2, 0($s4)
    v1 = s3 + s0;                                               // 0x006f9f18: addu $v1, $s3, $s0
    a1 = *(int32_t*)((s5) + 0x34);                              // 0x006f9f1c: lw $a1, 0x34($s5)
    a0 = sp + 0xb0;                                             // 0x006f9f20: addiu $a0, $sp, 0xb0
    s1 = v1 + 0x41;                                             // 0x006f9f24: addiu $s1, $v1, 0x41
    a2 = a2 << 2;                                               // 0x006f9f28: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x006f9f2c: addu $a1, $a1, $a2
    a1 = *(int32_t*)((a1) + 0x820);                             // 0x006f9f30: lw $a1, 0x820($a1)
    FPU_F2 = *(float*)((a1) + 0x30);  // Load float             // 0x006f9f34: lwc1 $f2, 0x30($a1)
    FPU_F1 = *(float*)((a1) + 0x34);  // Load float             // 0x006f9f38: lwc1 $f1, 0x34($a1)
    FPU_F0 = *(float*)((a1) + 0x38);  // Load float             // 0x006f9f3c: lwc1 $f0, 0x38($a1)
    *(float*)(a0) = FPU_F2;  // Store float                     // 0x006f9f40: swc1 $f2, 0($a0)
    *(float*)((a0) + 4) = FPU_F1;  // Store float               // 0x006f9f44: swc1 $f1, 4($a0)
    *(float*)((a0) + 8) = FPU_F0;  // Store float               // 0x006f9f48: swc1 $f0, 8($a0)
    v1 = *(int8_t*)((v1) + 0x41);                               // 0x006f9f4c: lb $v1, 0x41($v1)
    FPU_F2 = *(float*)((s4) + 8);  // Load float                // 0x006f9f50: lwc1 $f2, 8($s4)
    if (v1 < 0) goto label_0x6f9f68;                            // 0x006f9f54: bltz $v1, 0x6f9f68
    s2 = 0;                                                     // 0x006f9f58: move $s2, $zero
    v1 = v1 + -1;                                               // 0x006f9f5c: addiu $v1, $v1, -1
    goto label_0x6fa018;                                        // 0x006f9f60: b 0x6fa018
    *(uint8_t*)(s1) = v1;                                       // 0x006f9f64: sb $v1, 0($s1)
label_0x6f9f68:
    FPU_F0 = *(float*)(s6);  // Load float                      // 0x006f9f68: lwc1 $f0, 0($s6)
    FPU_cond = (FPU_F0 < FPU_F2);                               // 0x006f9f6c: c.lt.s $f0, $f2
    if (!FPU_cond) goto label_0x6fa01c;                         // 0x006f9f70: bc1f 0x6fa01c
    a1 = sp + 0xb0;                                             // 0x006f9f74: addiu $a1, $sp, 0xb0
    v0 = s0 << 1;                                               // 0x006f9f78: sll $v0, $s0, 1
    v0 = v0 + s0;                                               // 0x006f9f7c: addu $v0, $v0, $s0
    v0 = v0 << 2;                                               // 0x006f9f80: sll $v0, $v0, 2
    v0 = s3 + v0;                                               // 0x006f9f84: addu $v0, $s3, $v0
    FPU_F1 = *(float*)((v0) + 4);  // Load float                // 0x006f9f88: lwc1 $f1, 4($v0)
    FPU_cond = (FPU_F1 < FPU_F2);                               // 0x006f9f8c: c.lt.s $f1, $f2
    if (FPU_cond) goto label_0x6f9f9c;                          // 0x006f9f90: bc1t 0x6f9f9c
    s7 = v0 + 4;                                                // 0x006f9f94: addiu $s7, $v0, 4
    s2 = 1;                                                     // 0x006f9f98: addiu $s2, $zero, 1
label_0x6f9f9c:
    FPU_F20 = FPU_F0 - FPU_F1;                                  // 0x006f9f9c: sub.s $f20, $f0, $f1
    FPU_F3 = *(float*)((sp) + 0xb0);  // Load float             // 0x006f9fa0: lwc1 $f3, 0xb0($sp)
    FPU_F2 = *(float*)(v0);  // Load float                      // 0x006f9fa4: lwc1 $f2, 0($v0)
    FPU_F0 = *(float*)((v0) + 8);  // Load float                // 0x006f9fa8: lwc1 $f0, 8($v0)
    FPU_F1 = *(float*)(fp);  // Load float                      // 0x006f9fac: lwc1 $f1, 0($fp)
    FPU_F2 = FPU_F3 - FPU_F2;                                   // 0x006f9fb0: sub.s $f2, $f3, $f2
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x006f9fb4: sub.s $f0, $f1, $f0
    FPU_F1 = FPU_F2 * FPU_F2;                                   // 0x006f9fb8: mul.s $f1, $f2, $f2
    FPU_F0 = FPU_F0 * FPU_F0;                                   // 0x006f9fbc: mul.s $f0, $f0, $f0
    FPU_ACC = FPU_F1 + FPU_F0;                                  // 0x006f9fc0: adda.s $f1, $f0
    func_003449c0();  // 3449c0                                 // 0x006f9fc4: jal 0x3449c0
    FPU_F12 = FPU_ACC + FPU_F20 * FPU_F20;                      // 0x006f9fc8: madd.s $f12, $f20, $f20
    FPU_F20 = FPU_F0;                                           // 0x006f9fcc: mov.s $f20, $f0
    v1 = 0x4120 << 16;                                          // 0x006f9fd0: lui $v1, 0x4120
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f9fd4: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f9fd8: nop 
    FPU_cond = (FPU_F20 <= FPU_F0);                             // 0x006f9fdc: c.le.s $f20, $f0
    if (FPU_cond) goto label_0x6f9fec;                          // 0x006f9fe0: bc1t 0x6f9fec
    v1 = 0x4100 << 16;                                          // 0x006f9fe4: lui $v1, 0x4100
    FPU_F20 = FPU_F0;                                           // 0x006f9fe8: mov.s $f20, $f0
label_0x6f9fec:
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006f9fec: mtc1 $v1, $f0
    /* nop */                                                   // 0x006f9ff0: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x006f9ff4: c.lt.s $f20, $f0
    if (FPU_cond) goto label_0x6fa018;                          // 0x006f9ff8: bc1t 0x6fa018
    /* nop */                                                   // 0x006f9ffc: nop 
    FPU_F0 = *(float*)(s7);  // Load float                      // 0x006fa000: lwc1 $f0, 0($s7)
    FPU_F1 = *(float*)(s6);  // Load float                      // 0x006fa004: lwc1 $f1, 0($s6)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x006fa008: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x6fa018;                         // 0x006fa00c: bc1f 0x6fa018
    /* nop */                                                   // 0x006fa010: nop 
    s2 = 1;                                                     // 0x006fa014: addiu $s2, $zero, 1
label_0x6fa018:
    a1 = sp + 0xb0;                                             // 0x006fa018: addiu $a1, $sp, 0xb0
label_0x6fa01c:
    v1 = s0 << 1;                                               // 0x006fa01c: sll $v1, $s0, 1
    FPU_F2 = *(float*)(a1);  // Load float                      // 0x006fa020: lwc1 $f2, 0($a1)
    v1 = v1 + s0;                                               // 0x006fa024: addu $v1, $v1, $s0
    FPU_F1 = *(float*)((a1) + 4);  // Load float                // 0x006fa028: lwc1 $f1, 4($a1)
    v1 = v1 << 2;                                               // 0x006fa02c: sll $v1, $v1, 2
    FPU_F0 = *(float*)((a1) + 8);  // Load float                // 0x006fa030: lwc1 $f0, 8($a1)
    v1 = s3 + v1;                                               // 0x006fa034: addu $v1, $s3, $v1
    *(float*)(v1) = FPU_F2;  // Store float                     // 0x006fa038: swc1 $f2, 0($v1)
    *(float*)((v1) + 4) = FPU_F1;  // Store float               // 0x006fa03c: swc1 $f1, 4($v1)
    if (s2 == 0) goto label_0x6fa0b4;                           // 0x006fa040: beqz $s2, 0x6fa0b4
    *(float*)((v1) + 8) = FPU_F0;  // Store float               // 0x006fa044: swc1 $f0, 8($v1)
    v0 = 0x4040 << 16;                                          // 0x006fa048: lui $v0, 0x4040
    t2 = 0x63 << 16;                                            // 0x006fa04c: lui $t2, 0x63
    *(uint32_t*)(s6) = v0;                                      // 0x006fa050: sw $v0, 0($s6)
    at = 0x72 << 16;                                            // 0x006fa054: lui $at, 0x72
    a2 = g_0071f5d2;  // Global at 0x0071f5d2                   // 0x006fa058: lbu $a2, -0xa2e($at)
    v0 = 1 << 16;                                               // 0x006fa05c: lui $v0, 1
    a0 = 0;                                                     // 0x006fa060: move $a0, $zero
    a3 = 0x92;                                                  // 0x006fa064: addiu $a3, $zero, 0x92
    t0 = 0;                                                     // 0x006fa068: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x006fa06c: addiu $t2, $t2, -0x78e0
    func_00627180();  // 627180                                 // 0x006fa070: jal 0x627180
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x006fa074: ori $t1, $v0, 0xa193
    if (v0 == 0) goto label_0x6fa0b4;                           // 0x006fa078: beqz $v0, 0x6fa0b4
    v1 = 0x41a0 << 16;                                          // 0x006fa07c: lui $v1, 0x41a0
    a0 = 0x104;                                                 // 0x006fa080: addiu $a0, $zero, 0x104
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x006fa084: mtc1 $v1, $f0
    FPU_F3 = *(float*)((s4) + 0xc);  // Load float              // 0x006fa088: lwc1 $f3, 0xc($s4)
    FPU_F0 = FPU_F20 / FPU_F0;                                  // 0x006fa08c: div.s $f0, $f20, $f0
    v1 = 0x1e;                                                  // 0x006fa090: addiu $v1, $zero, 0x1e
    FPU_F2 = *(float*)((s4) + 0x10);  // Load float             // 0x006fa094: lwc1 $f2, 0x10($s4)
    FPU_F1 = *(float*)((s4) + 0x14);  // Load float             // 0x006fa098: lwc1 $f1, 0x14($s4)
    *(float*)((v0) + 0xb4) = FPU_F3;  // Store float            // 0x006fa09c: swc1 $f3, 0xb4($v0)
    *(float*)((v0) + 0xb8) = FPU_F2;  // Store float            // 0x006fa0a0: swc1 $f2, 0xb8($v0)
    *(float*)((v0) + 0xbc) = FPU_F1;  // Store float            // 0x006fa0a4: swc1 $f1, 0xbc($v0)
    *(float*)((v0) + 0xa8) = FPU_F0;  // Store float            // 0x006fa0a8: swc1 $f0, 0xa8($v0)
    *(uint16_t*)((v0) + 0x23e) = a0;                            // 0x006fa0ac: sh $a0, 0x23e($v0)
    *(uint8_t*)(s1) = v1;                                       // 0x006fa0b0: sb $v1, 0($s1)
label_0x6fa0b4:
    s0 = s0 + 1;                                                // 0x006fa0b4: addiu $s0, $s0, 1
    v1 = (s0 < 5) ? 1 : 0;                                      // 0x006fa0b8: slti $v1, $s0, 5
    if (v1 != 0) goto label_0x6f9f14;                           // 0x006fa0bc: bnez $v1, 0x6f9f14
    s4 = s4 + 0x18;                                             // 0x006fa0c0: addiu $s4, $s4, 0x18
label_0x6fa0c4:
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x006fa0c4: ld $ra, 0xa0($sp)
label_0x6fa0c8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x006fa0c8: lwc1 $f20, 0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x006fa0cc: lq $fp, 0x90($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x006fa0d0: lq $s7, 0x80($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x006fa0d4: lq $s6, 0x70($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x006fa0d8: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x006fa0dc: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x006fa0e0: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x006fa0e4: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x006fa0e8: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x006fa0ec: lq $s0, 0x10($sp)
    return;                                                     // 0x006fa0f0: jr $ra
    sp = sp + 0xc0;                                             // 0x006fa0f4: addiu $sp, $sp, 0xc0
}