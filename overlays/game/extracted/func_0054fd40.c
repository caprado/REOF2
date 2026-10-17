void func_0054fd40() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x0054fd40: addiu $sp, $sp, -0x90
    v1 = 0x80;                                                  // 0x0054fd44: addiu $v1, $zero, 0x80
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0054fd48: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0054fd4c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0054fd50: sq $s0, 0($sp)
    s1 = a1;                                                    // 0x0054fd54: move $s1, $a1
    a1 = g_0024af40;  // Global at 0x0024af40 (gp-0x61b0)       // 0x0054fd58: lh $a1, -0x61b0($gp)
    if (a1 == v1) goto label_0x54fec8;                          // 0x0054fd5c: beq $a1, $v1, 0x54fec8
    /* nop */                                                   // 0x0054fd60: nop 
    t2 = g_0024af48;  // Global at 0x0024af48 (gp-0x61a8)       // 0x0054fd64: lw $t2, -0x61a8($gp)
    v1 = a0 & 0xff;                                             // 0x0054fd68: andi $v1, $a0, 0xff
    t1 = v1 & 0x7f;                                             // 0x0054fd6c: andi $t1, $v1, 0x7f
    t0 = v1 & 0x80;                                             // 0x0054fd70: andi $t0, $v1, 0x80
    s0 = 0;                                                     // 0x0054fd74: move $s0, $zero
    a2 = 6;                                                     // 0x0054fd78: addiu $a2, $zero, 6
    a0 = 4;                                                     // 0x0054fd7c: addiu $a0, $zero, 4
    goto label_0x54fe04;                                        // 0x0054fd80: b 0x54fe04
    v1 = 5;                                                     // 0x0054fd84: addiu $v1, $zero, 5
label_0x54fd88:
    a1 = *(uint8_t*)((t2) + 0x30);                              // 0x0054fd88: lbu $a1, 0x30($t2)
    if (a1 == a2) goto label_0x54fd9c;                          // 0x0054fd8c: beq $a1, $a2, 0x54fd9c
    /* nop */                                                   // 0x0054fd90: nop 
    goto label_0x54fe04;                                        // 0x0054fd94: b 0x54fe04
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fd98: lw $t2, 0x28($t2)
label_0x54fd9c:
    a3 = *(int32_t*)((t2) + 0x4c);                              // 0x0054fd9c: lw $a3, 0x4c($t2)
    a1 = a3 + -4;                                               // 0x0054fda0: addiu $a1, $a3, -4
    at = ((unsigned)a1 < (unsigned)2) ? 1 : 0;                  // 0x0054fda4: sltiu $at, $a1, 2
    if (at != 0) goto label_0x54fdb8;                           // 0x0054fda8: bnez $at, 0x54fdb8
    /* nop */                                                   // 0x0054fdac: nop 
    goto label_0x54fe04;                                        // 0x0054fdb0: b 0x54fe04
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fdb4: lw $t2, 0x28($t2)
label_0x54fdb8:
    a1 = *(int32_t*)((t2) + 0x54);                              // 0x0054fdb8: lw $a1, 0x54($t2)
    if (a1 == t1) goto label_0x54fdcc;                          // 0x0054fdbc: beq $a1, $t1, 0x54fdcc
    /* nop */                                                   // 0x0054fdc0: nop 
    goto label_0x54fe04;                                        // 0x0054fdc4: b 0x54fe04
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fdc8: lw $t2, 0x28($t2)
label_0x54fdcc:
    if (a3 != a0) goto label_0x54fde4;                          // 0x0054fdcc: bne $a3, $a0, 0x54fde4
    /* nop */                                                   // 0x0054fdd0: nop 
    if (t0 == 0) goto label_0x54fde4;                           // 0x0054fdd4: beqz $t0, 0x54fde4
    /* nop */                                                   // 0x0054fdd8: nop 
    goto label_0x54fe04;                                        // 0x0054fddc: b 0x54fe04
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fde0: lw $t2, 0x28($t2)
label_0x54fde4:
    if (a3 != v1) goto label_0x54fdfc;                          // 0x0054fde4: bne $a3, $v1, 0x54fdfc
    /* nop */                                                   // 0x0054fde8: nop 
    if (t0 != 0) goto label_0x54fdfc;                           // 0x0054fdec: bnez $t0, 0x54fdfc
    /* nop */                                                   // 0x0054fdf0: nop 
    goto label_0x54fe04;                                        // 0x0054fdf4: b 0x54fe04
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fdf8: lw $t2, 0x28($t2)
label_0x54fdfc:
    s0 = t2;                                                    // 0x0054fdfc: move $s0, $t2
    t2 = *(int32_t*)((t2) + 0x28);                              // 0x0054fe00: lw $t2, 0x28($t2)
label_0x54fe04:
    if (t2 != 0) goto label_0x54fd88;                           // 0x0054fe04: bnez $t2, 0x54fd88
    /* nop */                                                   // 0x0054fe08: nop 
    if (s0 == 0) goto label_0x54fec8;                           // 0x0054fe0c: beqz $s0, 0x54fec8
    /* nop */                                                   // 0x0054fe10: nop 
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0054fe14: lw $a1, 0x48($s0)
    a0 = 0;                                                     // 0x0054fe18: move $a0, $zero
    a2 = 0;                                                     // 0x0054fe1c: move $a2, $zero
    func_00343310();  // 343310                                 // 0x0054fe20: jal 0x343310
    a3 = sp + 0x30;                                             // 0x0054fe24: addiu $a3, $sp, 0x30
    a1 = *(uint8_t*)((s1) + 0xbb1);                             // 0x0054fe28: lbu $a1, 0xbb1($s1)
    v0 = 0x72 << 16;                                            // 0x0054fe2c: lui $v0, 0x72
    v0 = 0x00719710;  // v0 + -0x68f0                           // 0x0054fe30: addiu $v0, $v0, -0x68f0
    a0 = sp + 0x70;                                             // 0x0054fe34: addiu $a0, $sp, 0x70
    a2 = sp + 0x30;                                             // 0x0054fe38: addiu $a2, $sp, 0x30
    v1 = a1 << 1;                                               // 0x0054fe3c: sll $v1, $a1, 1
    v1 = v1 + a1;                                               // 0x0054fe40: addu $v1, $v1, $a1
    v1 = v1 << 2;                                               // 0x0054fe44: sll $v1, $v1, 2
    func_00191780();  // 191780                                 // 0x0054fe48: jal 0x191780
    a1 = v0 + v1;                                               // 0x0054fe4c: addu $a1, $v0, $v1
    v1 = *(int32_t*)((s0) + 0x60);                              // 0x0054fe50: lw $v1, 0x60($s0)
    v0 = 0x47 << 16;                                            // 0x0054fe54: lui $v0, 0x47
    v0 = 0x004747e0;  // v0 + 0x47e0                            // 0x0054fe58: addiu $v0, $v0, 0x47e0
    a0 = sp + 0x80;                                             // 0x0054fe5c: addiu $a0, $sp, 0x80
    v1 = v1 << 6;                                               // 0x0054fe60: sll $v1, $v1, 6
    v0 = v0 + v1;                                               // 0x0054fe64: addu $v0, $v0, $v1
    func_0018fe90();  // 18fe90                                 // 0x0054fe68: jal 0x18fe90
    a1 = v0 + 0xb20;                                            // 0x0054fe6c: addiu $a1, $v0, 0xb20
    a0 = s1 + 0x38;                                             // 0x0054fe70: addiu $a0, $s1, 0x38
    a1 = sp + 0x70;                                             // 0x0054fe74: addiu $a1, $sp, 0x70
    func_003434f0();  // 3434f0                                 // 0x0054fe78: jal 0x3434f0
    a2 = sp + 0x80;                                             // 0x0054fe7c: addiu $a2, $sp, 0x80
    FPU_F0 = *(float*)((s0) + 0x20);  // Load float             // 0x0054fe80: lwc1 $f0, 0x20($s0)
    a0 = 0x4348 << 16;                                          // 0x0054fe84: lui $a0, 0x4348
    v1 = 1;                                                     // 0x0054fe88: addiu $v1, $zero, 1
    FPU_F0 = (float)(int32_t)FPU_F0;  // int -> float           // 0x0054fe8c: cvt.s.w $f0, $f0
    *(float*)((s1) + 0x3c) = FPU_F0;  // Store float            // 0x0054fe90: swc1 $f0, 0x3c($s1)
    FPU_F2 = *(float*)((s1) + 0x38);  // Load float             // 0x0054fe94: lwc1 $f2, 0x38($s1)
    FPU_F1 = *(float*)((s1) + 0x3c);  // Load float             // 0x0054fe98: lwc1 $f1, 0x3c($s1)
    FPU_F0 = *(float*)((s1) + 0x40);  // Load float             // 0x0054fe9c: lwc1 $f0, 0x40($s1)
    *(float*)((s1) + 0xabc) = FPU_F2;  // Store float           // 0x0054fea0: swc1 $f2, 0xabc($s1)
    *(float*)((s1) + 0xac0) = FPU_F1;  // Store float           // 0x0054fea4: swc1 $f1, 0xac0($s1)
    *(float*)((s1) + 0xac4) = FPU_F0;  // Store float           // 0x0054fea8: swc1 $f0, 0xac4($s1)
    a1 = *(int32_t*)((s0) + 0x48);                              // 0x0054feac: lw $a1, 0x48($s0)
    *(uint32_t*)((s1) + 0xac8) = a1;                            // 0x0054feb0: sw $a1, 0xac8($s1)
    *(uint16_t*)((s1) + 0x92) = a1;                             // 0x0054feb4: sh $a1, 0x92($s1)
    *(uint32_t*)((s1) + 0xacc) = a0;                            // 0x0054feb8: sw $a0, 0xacc($s1)
    a0 = *(int32_t*)((s0) + 0x60);                              // 0x0054febc: lw $a0, 0x60($s0)
    *(uint8_t*)((s1) + 0xabb) = a0;                             // 0x0054fec0: sb $a0, 0xabb($s1)
    *(uint8_t*)((s1) + 0xab8) = v1;                             // 0x0054fec4: sb $v1, 0xab8($s1)
label_0x54fec8:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0054fec8: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0054fecc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0054fed0: lq $s0, 0($sp)
    return;                                                     // 0x0054fed4: jr $ra
    sp = sp + 0x90;                                             // 0x0054fed8: addiu $sp, $sp, 0x90
}