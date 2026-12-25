/** @category game/physics @status complete @author caprado */
void func_0054beb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x100;                                           // 0x0054beb0: addiu $sp, $sp, -0x100
    v0 = 0xff;                                                  // 0x0054beb4: addiu $v0, $zero, 0xff
    *(uint64_t*)((sp) + 0xa0) = ra;                             // 0x0054beb8: sd $ra, 0xa0($sp)
    *(vec128_t*)((sp) + 0x90) = fp;                             // 0x0054bebc: sq $fp, 0x90($sp)
    *(vec128_t*)((sp) + 0x80) = s7;                             // 0x0054bec0: sq $s7, 0x80($sp)
    *(vec128_t*)((sp) + 0x70) = s6;                             // 0x0054bec4: sq $s6, 0x70($sp)
    s7 = 0;                                                     // 0x0054bec8: move $s7, $zero
    *(vec128_t*)((sp) + 0x60) = s5;                             // 0x0054becc: sq $s5, 0x60($sp)
    s6 = a2;                                                    // 0x0054bed0: move $s6, $a2
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x0054bed4: sq $s4, 0x50($sp)
    s5 = a1;                                                    // 0x0054bed8: move $s5, $a1
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x0054bedc: sq $s3, 0x40($sp)
    s4 = a3;                                                    // 0x0054bee0: move $s4, $a3
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x0054bee4: sq $s2, 0x30($sp)
    s3 = t0;                                                    // 0x0054bee8: move $s3, $t0
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x0054beec: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x0054bef0: sq $s0, 0x10($sp)
    *(float*)((sp) + 8) = FPU_F22;  // Store float              // 0x0054bef4: swc1 $f22, 8($sp)
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x0054bef8: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x0054befc: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0xdc) = a0;                             // 0x0054bf00: sw $a0, 0xdc($sp)
    FPU_F21 = 0;  // move to FPU (bit copy)                     // 0x0054bf04: mtc1 $zero, $f21
    *(uint32_t*)((sp) + 0xd8) = t1;                             // 0x0054bf08: sw $t1, 0xd8($sp)
    *(uint32_t*)((sp) + 0xd4) = t2;                             // 0x0054bf0c: sw $t2, 0xd4($sp)
    *(uint32_t*)((sp) + 0xd0) = t3;                             // 0x0054bf10: sw $t3, 0xd0($sp)
    *(uint32_t*)(t3) = v0;                                      // 0x0054bf14: sw $v0, 0($t3)
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0054bf18: lwc1 $f1, 0($a1)
    *(uint32_t*)((sp) + 0xc0) = 0;                              // 0x0054bf1c: sw $zero, 0xc0($sp)
    FPU_F0 = *(float*)(a2);  // Load float                      // 0x0054bf20: lwc1 $f0, 0($a2)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054bf24: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54bf5c;                         // 0x0054bf28: bc1f 0x54bf5c
    FPU_F22 = FPU_F12;                                          // 0x0054bf2c: mov.s $f22, $f12
    FPU_F1 = *(float*)((s5) + 4);  // Load float                // 0x0054bf30: lwc1 $f1, 4($s5)
    FPU_F0 = *(float*)((s6) + 4);  // Load float                // 0x0054bf34: lwc1 $f0, 4($s6)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054bf38: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54bf60;                         // 0x0054bf3c: bc1f 0x54bf60
    v0 = 0xbf80 << 16;                                          // 0x0054bf40: lui $v0, 0xbf80
    FPU_F1 = *(float*)((s5) + 8);  // Load float                // 0x0054bf44: lwc1 $f1, 8($s5)
    FPU_F0 = *(float*)((s6) + 8);  // Load float                // 0x0054bf48: lwc1 $f0, 8($s6)
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x0054bf4c: c.eq.s $f1, $f0
    if (!FPU_cond) goto label_0x54bf5c;                         // 0x0054bf50: bc1f 0x54bf5c
    v0 = 1;                                                     // 0x0054bf54: addiu $v0, $zero, 1
    *(uint32_t*)((sp) + 0xc0) = v0;                             // 0x0054bf58: sw $v0, 0xc0($sp)
label_0x54bf5c:
    v0 = 0xbf80 << 16;                                          // 0x0054bf5c: lui $v0, 0xbf80
label_0x54bf60:
    fp = 0;                                                     // 0x0054bf60: move $fp, $zero
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0054bf64: mtc1 $v0, $f0
    goto label_0x54c15c;                                        // 0x0054bf68: b 0x54c15c
    FPU_F20 = FPU_F0 * FPU_F22;                                 // 0x0054bf6c: mul.s $f20, $f0, $f22
label_0x54bf70:
    a1 = *(int32_t*)((sp) + 0xd8);                              // 0x0054bf70: lw $a1, 0xd8($sp)
    a0 = s0;                                                    // 0x0054bf74: move $a0, $s0
    a2 = *(int32_t*)((sp) + 0xd4);                              // 0x0054bf78: lw $a2, 0xd4($sp)
    a3 = 0;                                                     // 0x0054bf7c: move $a3, $zero
    func_005f3070();  // 5f3070                                 // 0x0054bf80: jal 0x5f3070
    s1 = 0;                                                     // 0x0054bf84: move $s1, $zero
    if (v0 == 0) goto label_0x54c158;                           // 0x0054bf88: beqz $v0, 0x54c158
    /* nop */                                                   // 0x0054bf8c: nop 
    v0 = *(int32_t*)((sp) + 0xc0);                              // 0x0054bf90: lw $v0, 0xc0($sp)
    if (v0 != 0) goto label_0x54bfc0;                           // 0x0054bf94: bnez $v0, 0x54bfc0
    a0 = s0;                                                    // 0x0054bf98: move $a0, $s0
    a1 = s5;                                                    // 0x0054bf9c: move $a1, $s5
    a2 = s6;                                                    // 0x0054bfa0: move $a2, $s6
    a3 = sp + 0xf0;                                             // 0x0054bfa4: addiu $a3, $sp, 0xf0
    t0 = sp + 0xff;                                             // 0x0054bfa8: addiu $t0, $sp, 0xff
    func_00549380();  // 549380                                 // 0x0054bfac: jal 0x549380
    *(uint8_t*)((sp) + 0xff) = 0;                               // 0x0054bfb0: sb $zero, 0xff($sp)
    if (v0 == 0) goto label_0x54bfc0;                           // 0x0054bfb4: beqz $v0, 0x54bfc0
    /* nop */                                                   // 0x0054bfb8: nop 
    s1 = 1;                                                     // 0x0054bfbc: addiu $s1, $zero, 1
label_0x54bfc0:
    if (s1 != 0) goto label_0x54c00c;                           // 0x0054bfc0: bnez $s1, 0x54c00c
    a0 = sp + 0xe0;                                             // 0x0054bfc4: addiu $a0, $sp, 0xe0
    a1 = s0 + 0x28;                                             // 0x0054bfc8: addiu $a1, $s0, 0x28
    func_003435d0();  // 3435d0                                 // 0x0054bfcc: jal 0x3435d0
    FPU_F12 = FPU_F20;                                          // 0x0054bfd0: mov.s $f12, $f20
    a0 = sp + 0xe0;                                             // 0x0054bfd4: addiu $a0, $sp, 0xe0
    a2 = s6;                                                    // 0x0054bfd8: move $a2, $s6
    func_003434f0();  // 3434f0                                 // 0x0054bfdc: jal 0x3434f0
    a1 = a0;                                                    // 0x0054bfe0: move $a1, $a0
    a0 = s0;                                                    // 0x0054bfe4: move $a0, $s0
    a1 = s5;                                                    // 0x0054bfe8: move $a1, $s5
    a2 = sp + 0xe0;                                             // 0x0054bfec: addiu $a2, $sp, 0xe0
    a3 = sp + 0xf0;                                             // 0x0054bff0: addiu $a3, $sp, 0xf0
    t0 = sp + 0xff;                                             // 0x0054bff4: addiu $t0, $sp, 0xff
    func_00549380();  // 549380                                 // 0x0054bff8: jal 0x549380
    *(uint8_t*)((sp) + 0xff) = 0;                               // 0x0054bffc: sb $zero, 0xff($sp)
    if (v0 == 0) goto label_0x54c00c;                           // 0x0054c000: beqz $v0, 0x54c00c
    /* nop */                                                   // 0x0054c004: nop 
    s1 = 1;                                                     // 0x0054c008: addiu $s1, $zero, 1
label_0x54c00c:
    if (s1 != 0) goto label_0x54c088;                           // 0x0054c00c: bnez $s1, 0x54c088
    v0 = s0 + 4;                                                // 0x0054c010: addiu $v0, $s0, 4
    s2 = 0;                                                     // 0x0054c014: move $s2, $zero
    goto label_0x54c07c;                                        // 0x0054c018: b 0x54c07c
    *(uint32_t*)((sp) + 0xb0) = v0;                             // 0x0054c01c: sw $v0, 0xb0($sp)
label_0x54c020:
    v1 = s2 + 1;                                                // 0x0054c020: addiu $v1, $s2, 1
    a0 = v0 + s2;                                               // 0x0054c024: addu $a0, $v0, $s2
    a2 = s6;                                                    // 0x0054c028: move $a2, $s6
    v0 = 3;                                                     // 0x0054c02c: addiu $v0, $zero, 3
    a3 = sp + 0xf0;                                             // 0x0054c030: addiu $a3, $sp, 0xf0
    lo = v1 / v0; hi = v1 % v0;                                 // 0x0054c034: div $zero, $v1, $v0
    FPU_F12 = FPU_F22;                                          // 0x0054c038: mov.s $f12, $f22
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054c03c: lw $v0, 0xb0($sp)
    v1 = a0 << 2;                                               // 0x0054c040: sll $v1, $a0, 2
    a0 = v0 + v1;                                               // 0x0054c044: addu $a0, $v0, $v1
    v1 = hi;                                                    // 0x0054c048: mfhi $v1
    v0 = v1 << 1;                                               // 0x0054c04c: sll $v0, $v1, 1
    v0 = v0 + v1;                                               // 0x0054c050: addu $v0, $v0, $v1
    v1 = v0 << 2;                                               // 0x0054c054: sll $v1, $v0, 2
    v0 = *(int32_t*)((sp) + 0xb0);                              // 0x0054c058: lw $v0, 0xb0($sp)
    func_00343fc0();  // 343fc0                                 // 0x0054c05c: jal 0x343fc0
    a1 = v0 + v1;                                               // 0x0054c060: addu $a1, $v0, $v1
    v1 = 1;                                                     // 0x0054c064: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x54c078;                          // 0x0054c068: bne $v0, $v1, 0x54c078
    /* nop */                                                   // 0x0054c06c: nop 
    goto label_0x54c088;                                        // 0x0054c070: b 0x54c088
    s1 = v1;                                                    // 0x0054c074: move $s1, $v1
label_0x54c078:
    s2 = s2 + 1;                                                // 0x0054c078: addiu $s2, $s2, 1
label_0x54c07c:
    v0 = (s2 < 3) ? 1 : 0;                                      // 0x0054c07c: slti $v0, $s2, 3
    if (v0 != 0) goto label_0x54c020;                           // 0x0054c080: bnez $v0, 0x54c020
    v0 = s2 << 1;                                               // 0x0054c084: sll $v0, $s2, 1
label_0x54c088:
    if (s1 == 0) goto label_0x54c158;                           // 0x0054c088: beqz $s1, 0x54c158
    /* nop */                                                   // 0x0054c08c: nop 
    if (s7 == 0) goto label_0x54c0fc;                           // 0x0054c090: beqz $s7, 0x54c0fc
    a0 = s5;                                                    // 0x0054c094: move $a0, $s5
    func_00191ac0();  // 191ac0                                 // 0x0054c098: jal 0x191ac0
    a1 = sp + 0xf0;                                             // 0x0054c09c: addiu $a1, $sp, 0xf0
    FPU_cond = (FPU_F21 <= FPU_F0);                             // 0x0054c0a0: c.le.s $f21, $f0
    if (FPU_cond) goto label_0x54c154;                          // 0x0054c0a4: bc1t 0x54c154
    /* nop */                                                   // 0x0054c0a8: nop 
    FPU_F21 = FPU_F0;                                           // 0x0054c0ac: mov.s $f21, $f0
    v0 = sp + 0xf4;                                             // 0x0054c0b0: addiu $v0, $sp, 0xf4
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x0054c0b4: lwc1 $f0, 0x28($s0)
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054c0b8: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054c0bc: lwc1 $f0, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x0054c0c0: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0054c0c4: lwc1 $f0, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0054c0c8: swc1 $f0, 8($s3)
    FPU_F0 = *(float*)((sp) + 0xf0);  // Load float             // 0x0054c0cc: lwc1 $f0, 0xf0($sp)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0054c0d0: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054c0d4: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x0054c0d8: swc1 $f0, 4($s4)
    v0 = sp + 0xf8;                                             // 0x0054c0dc: addiu $v0, $sp, 0xf8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054c0e0: lwc1 $f0, 0($v0)
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0054c0e4: swc1 $f0, 8($s4)
    func_005f31f0();  // 5f31f0                                 // 0x0054c0e8: jal 0x5f31f0
    a0 = *(int32_t*)(s0);                                       // 0x0054c0ec: lw $a0, 0($s0)
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x0054c0f0: lw $v1, 0xd0($sp)
    goto label_0x54c154;                                        // 0x0054c0f4: b 0x54c154
    *(uint32_t*)(v1) = v0;                                      // 0x0054c0f8: sw $v0, 0($v1)
label_0x54c0fc:
    FPU_F0 = *(float*)((s0) + 0x28);  // Load float             // 0x0054c0fc: lwc1 $f0, 0x28($s0)
    v0 = sp + 0xf4;                                             // 0x0054c100: addiu $v0, $sp, 0xf4
    a0 = s5;                                                    // 0x0054c104: move $a0, $s5
    a1 = s4;                                                    // 0x0054c108: move $a1, $s4
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x0054c10c: swc1 $f0, 0($s3)
    FPU_F0 = *(float*)((s0) + 0x2c);  // Load float             // 0x0054c110: lwc1 $f0, 0x2c($s0)
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x0054c114: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s0) + 0x30);  // Load float             // 0x0054c118: lwc1 $f0, 0x30($s0)
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x0054c11c: swc1 $f0, 8($s3)
    FPU_F0 = *(float*)((sp) + 0xf0);  // Load float             // 0x0054c120: lwc1 $f0, 0xf0($sp)
    *(float*)(s4) = FPU_F0;  // Store float                     // 0x0054c124: swc1 $f0, 0($s4)
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054c128: lwc1 $f0, 0($v0)
    *(float*)((s4) + 4) = FPU_F0;  // Store float               // 0x0054c12c: swc1 $f0, 4($s4)
    v0 = sp + 0xf8;                                             // 0x0054c130: addiu $v0, $sp, 0xf8
    FPU_F0 = *(float*)(v0);  // Load float                      // 0x0054c134: lwc1 $f0, 0($v0)
    func_00191ac0();  // 191ac0                                 // 0x0054c138: jal 0x191ac0
    *(float*)((s4) + 8) = FPU_F0;  // Store float               // 0x0054c13c: swc1 $f0, 8($s4)
    a0 = *(int32_t*)(s0);                                       // 0x0054c140: lw $a0, 0($s0)
    func_005f31f0();  // 5f31f0                                 // 0x0054c144: jal 0x5f31f0
    FPU_F21 = FPU_F0;                                           // 0x0054c148: mov.s $f21, $f0
    v1 = *(int32_t*)((sp) + 0xd0);                              // 0x0054c14c: lw $v1, 0xd0($sp)
    *(uint32_t*)(v1) = v0;                                      // 0x0054c150: sw $v0, 0($v1)
label_0x54c154:
    s7 = s7 + 1;                                                // 0x0054c154: addiu $s7, $s7, 1
label_0x54c158:
    fp = fp + 1;                                                // 0x0054c158: addiu $fp, $fp, 1
label_0x54c15c:
    v0 = *(int32_t*)((sp) + 0xdc);                              // 0x0054c15c: lw $v0, 0xdc($sp)
    a0 = fp << 2;                                               // 0x0054c160: sll $a0, $fp, 2
    v1 = -1;                                                    // 0x0054c164: addiu $v1, $zero, -1
    v0 = v0 + a0;                                               // 0x0054c168: addu $v0, $v0, $a0
    s0 = *(int32_t*)(v0);                                       // 0x0054c16c: lw $s0, 0($v0)
    if (s0 != v1) goto label_0x54bf70;                          // 0x0054c170: bne $s0, $v1, 0x54bf70
    v0 = s7;                                                    // 0x0054c174: move $v0, $s7
    ra = *(int64_t*)((sp) + 0xa0);                              // 0x0054c178: ld $ra, 0xa0($sp)
    fp = *(vec128_t*)((sp) + 0x90);                             // 0x0054c17c: lq $fp, 0x90($sp)
    FPU_F22 = *(float*)((sp) + 8);  // Load float               // 0x0054c180: lwc1 $f22, 8($sp)
    s7 = *(vec128_t*)((sp) + 0x80);                             // 0x0054c184: lq $s7, 0x80($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x0054c188: lwc1 $f21, 4($sp)
    s6 = *(vec128_t*)((sp) + 0x70);                             // 0x0054c18c: lq $s6, 0x70($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x0054c190: lwc1 $f20, 0($sp)
    s5 = *(vec128_t*)((sp) + 0x60);                             // 0x0054c194: lq $s5, 0x60($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x0054c198: lq $s4, 0x50($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x0054c19c: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x0054c1a0: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x0054c1a4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x0054c1a8: lq $s0, 0x10($sp)
    return;                                                     // 0x0054c1ac: jr $ra
    sp = sp + 0x100;                                            // 0x0054c1b0: addiu $sp, $sp, 0x100
}