void func_0055fd20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055fd20: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055fd24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055fd28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055fd2c: sq $s1, 0x10($sp)
    s2 = a0;                                                    // 0x0055fd30: move $s2, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x0055fd34: sq $s0, 0($sp)
    a2 = s2 + 0xc0;                                             // 0x0055fd38: addiu $a2, $s2, 0xc0
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x0055fd3c: lw $s0, 0x24($a0)
    a0 = s2 + 0x38;                                             // 0x0055fd40: addiu $a0, $s2, 0x38
    func_003434f0();  // 3434f0                                 // 0x0055fd44: jal 0x3434f0
    a1 = a0;                                                    // 0x0055fd48: move $a1, $a0
    FPU_F1 = *(float*)((s2) + 0xd0);  // Load float             // 0x0055fd4c: lwc1 $f1, 0xd0($s2)
    FPU_F0 = *(float*)((s2) + 0xc4);  // Load float             // 0x0055fd50: lwc1 $f0, 0xc4($s2)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0055fd54: add.s $f0, $f0, $f1
    *(float*)((s2) + 0xc4) = FPU_F0;  // Store float            // 0x0055fd58: swc1 $f0, 0xc4($s2)
    FPU_F2 = *(float*)((s2) + 0x38);  // Load float             // 0x0055fd5c: lwc1 $f2, 0x38($s2)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0055fd60: lwc1 $f1, 0x3c($s2)
    FPU_F0 = *(float*)((s2) + 0x40);  // Load float             // 0x0055fd64: lwc1 $f0, 0x40($s2)
    *(float*)((s2) + 0x44) = FPU_F2;  // Store float            // 0x0055fd68: swc1 $f2, 0x44($s2)
    *(float*)((s2) + 0x48) = FPU_F1;  // Store float            // 0x0055fd6c: swc1 $f1, 0x48($s2)
    *(float*)((s2) + 0x4c) = FPU_F0;  // Store float            // 0x0055fd70: swc1 $f0, 0x4c($s2)
    v1 = *(int8_t*)((s0) + 1);                                  // 0x0055fd74: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x55fd94;                           // 0x0055fd78: beqz $v1, 0x55fd94
    a0 = s2;                                                    // 0x0055fd7c: move $a0, $s2
    FPU_F0 = *(float*)((s0) + 0x170);  // Load float            // 0x0055fd80: lwc1 $f0, 0x170($s0)
    FPU_F1 = *(float*)((s2) + 0x3c);  // Load float             // 0x0055fd84: lwc1 $f1, 0x3c($s2)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0055fd88: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x55fdac;                         // 0x0055fd8c: bc1f 0x55fdac
    /* nop */                                                   // 0x0055fd90: nop 
label_0x55fd94:
    func_00627920();  // 627920                                 // 0x0055fd94: jal 0x627920
    /* nop */                                                   // 0x0055fd98: nop 
    func_00626970();  // 626970                                 // 0x0055fd9c: jal 0x626970
    a0 = s2;                                                    // 0x0055fda0: move $a0, $s2
    goto label_0x55fe18;                                        // 0x0055fda4: b 0x55fe18
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055fda8: ld $ra, 0x30($sp)
label_0x55fdac:
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0055fdac: lh $v1, 0xe($s2)
    if (v1 < 0) goto label_0x55fe14;                            // 0x0055fdb0: bltz $v1, 0x55fe14
    s1 = s2 + 0x114;                                            // 0x0055fdb4: addiu $s1, $s2, 0x114
    goto label_0x55fdec;                                        // 0x0055fdb8: b 0x55fdec
    s0 = 0;                                                     // 0x0055fdbc: move $s0, $zero
label_0x55fdc0:
    v0 = s0 << 1;                                               // 0x0055fdc0: sll $v0, $s0, 1
    v1 = s1 + v1;                                               // 0x0055fdc4: addu $v1, $s1, $v1
    v0 = s1 + v0;                                               // 0x0055fdc8: addu $v0, $s1, $v0
    a2 = *(int16_t*)(v0);                                       // 0x0055fdcc: lh $a2, 0($v0)
    a1 = *(int32_t*)((v1) + 0x20);                              // 0x0055fdd0: lw $a1, 0x20($v1)
    a3 = *(int16_t*)((s2) + 0x23e);                             // 0x0055fdd4: lh $a3, 0x23e($s2)
    func_00627430();  // 627430                                 // 0x0055fdd8: jal 0x627430
    a0 = s2;                                                    // 0x0055fddc: move $a0, $s2
    v1 = s2 + s0;                                               // 0x0055fde0: addu $v1, $s2, $s0
    *(uint8_t*)((v1) + 0xf4) = v0;                              // 0x0055fde4: sb $v0, 0xf4($v1)
    s0 = s0 + 1;                                                // 0x0055fde8: addiu $s0, $s0, 1
label_0x55fdec:
    v1 = *(uint8_t*)((s2) + 0x31);                              // 0x0055fdec: lbu $v1, 0x31($s2)
    v1 = (s0 < v1) ? 1 : 0;                                     // 0x0055fdf0: slt $v1, $s0, $v1
    if (v1 != 0) goto label_0x55fdc0;                           // 0x0055fdf4: bnez $v1, 0x55fdc0
    v1 = s0 << 2;                                               // 0x0055fdf8: sll $v1, $s0, 2
    v1 = *(int16_t*)((s2) + 0xe);                               // 0x0055fdfc: lh $v1, 0xe($s2)
    v1 = v1 + -2;                                               // 0x0055fe00: addiu $v1, $v1, -2
    *(uint16_t*)((s2) + 0xe) = v1;                              // 0x0055fe04: sh $v1, 0xe($s2)
    v1 = *(int16_t*)((s2) + 0x10);                              // 0x0055fe08: lh $v1, 0x10($s2)
    v1 = v1 + 2;                                                // 0x0055fe0c: addiu $v1, $v1, 2
    *(uint16_t*)((s2) + 0x10) = v1;                             // 0x0055fe10: sh $v1, 0x10($s2)
label_0x55fe14:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055fe14: ld $ra, 0x30($sp)
label_0x55fe18:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055fe18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055fe1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055fe20: lq $s0, 0($sp)
    return;                                                     // 0x0055fe24: jr $ra
    sp = sp + 0x40;                                             // 0x0055fe28: addiu $sp, $sp, 0x40
}