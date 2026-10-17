void func_005bdcb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x005bdcb0: addiu $sp, $sp, -0x80
    v0 = a1 << 2;                                               // 0x005bdcb4: sll $v0, $a1, 2
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x005bdcb8: sd $ra, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005bdcbc: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005bdcc0: sq $s3, 0x30($sp)
    s4 = a3;                                                    // 0x005bdcc4: move $s4, $a3
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bdcc8: sq $s2, 0x20($sp)
    s3 = t0;                                                    // 0x005bdccc: move $s3, $t0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bdcd0: sq $s1, 0x10($sp)
    s2 = t1;                                                    // 0x005bdcd4: move $s2, $t1
    *(vec128_t*)(sp) = s0;                                      // 0x005bdcd8: sq $s0, 0($sp)
    s1 = sp + 0x74;                                             // 0x005bdcdc: addiu $s1, $sp, 0x74
    v1 = *(int32_t*)((a0) + 0x34);                              // 0x005bdce0: lw $v1, 0x34($a0)
    s0 = sp + 0x78;                                             // 0x005bdce4: addiu $s0, $sp, 0x78
    v1 = v0 + v1;                                               // 0x005bdce8: addu $v1, $v0, $v1
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x005bdcec: lw $v0, 0x820($v1)
    a0 = v1 + 0x820;                                            // 0x005bdcf0: addiu $a0, $v1, 0x820
    FPU_F0 = *(float*)((v0) + 0x30);  // Load float             // 0x005bdcf4: lwc1 $f0, 0x30($v0)
    *(float*)((sp) + 0x70) = FPU_F0;  // Store float            // 0x005bdcf8: swc1 $f0, 0x70($sp)
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x005bdcfc: lw $v0, 0x820($v1)
    FPU_F0 = *(float*)((v0) + 0x34);  // Load float             // 0x005bdd00: lwc1 $f0, 0x34($v0)
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdd04: swc1 $f0, 0($s1)
    v0 = *(int32_t*)((v1) + 0x820);                             // 0x005bdd08: lw $v0, 0x820($v1)
    FPU_F0 = *(float*)((v0) + 0x38);  // Load float             // 0x005bdd0c: lwc1 $f0, 0x38($v0)
    if (a2 == 0) goto label_0x5bdd54;                           // 0x005bdd10: beqz $a2, 0x5bdd54
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005bdd14: swc1 $f0, 0($s0)
    a1 = *(int32_t*)(a0);                                       // 0x005bdd18: lw $a1, 0($a0)
    func_00191780();  // 191780                                 // 0x005bdd1c: jal 0x191780
    a0 = sp + 0x60;                                             // 0x005bdd20: addiu $a0, $sp, 0x60
    FPU_F2 = *(float*)((sp) + 0x70);  // Load float             // 0x005bdd24: lwc1 $f2, 0x70($sp)
    FPU_F1 = *(float*)((sp) + 0x60);  // Load float             // 0x005bdd28: lwc1 $f1, 0x60($sp)
    FPU_F0 = *(float*)((sp) + 0x64);  // Load float             // 0x005bdd2c: lwc1 $f0, 0x64($sp)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005bdd30: add.s $f1, $f2, $f1
    *(float*)((sp) + 0x70) = FPU_F1;  // Store float            // 0x005bdd34: swc1 $f1, 0x70($sp)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005bdd38: lwc1 $f1, 0($s1)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bdd3c: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdd40: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005bdd44: lwc1 $f1, 0($s0)
    FPU_F0 = *(float*)((sp) + 0x68);  // Load float             // 0x005bdd48: lwc1 $f0, 0x68($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bdd4c: add.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005bdd50: swc1 $f0, 0($s0)
label_0x5bdd54:
    if (s2 != 0) goto label_0x5bdd74;                           // 0x005bdd54: bnez $s2, 0x5bdd74
    a0 = sp + 0x70;                                             // 0x005bdd58: addiu $a0, $sp, 0x70
    a0 = sp + 0x70;                                             // 0x005bdd5c: addiu $a0, $sp, 0x70
    a1 = sp + 0x7f;                                             // 0x005bdd60: addiu $a1, $sp, 0x7f
    func_005f2b60();  // 5f2b60                                 // 0x005bdd64: jal 0x5f2b60
    a2 = 0x81;                                                  // 0x005bdd68: addiu $a2, $zero, 0x81
    goto label_0x5bdd84;                                        // 0x005bdd6c: b 0x5bdd84
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdd70: swc1 $f0, 0($s1)
label_0x5bdd74:
    a1 = sp + 0x7f;                                             // 0x005bdd74: addiu $a1, $sp, 0x7f
    func_005f2b60();  // 5f2b60                                 // 0x005bdd78: jal 0x5f2b60
    a2 = 0xff;                                                  // 0x005bdd7c: addiu $a2, $zero, 0xff
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdd80: swc1 $f0, 0($s1)
label_0x5bdd84:
    a0 = *(uint8_t*)((sp) + 0x7f);                              // 0x005bdd84: lbu $a0, 0x7f($sp)
    v1 = 0x81;                                                  // 0x005bdd88: addiu $v1, $zero, 0x81
    if (a0 == v1) goto label_0x5bddac;                          // 0x005bdd8c: beq $a0, $v1, 0x5bddac
    a1 = s3;                                                    // 0x005bdd90: move $a1, $s3
    v1 = 1;                                                     // 0x005bdd94: addiu $v1, $zero, 1
    if (s2 != v1) goto label_0x5bdde4;                          // 0x005bdd98: bne $s2, $v1, 0x5bdde4
    v1 = 0xff;                                                  // 0x005bdd9c: addiu $v1, $zero, 0xff
    if (a0 == v1) goto label_0x5bdde4;                          // 0x005bdda0: beq $a0, $v1, 0x5bdde4
    /* nop */                                                   // 0x005bdda4: nop 
    a1 = s3;                                                    // 0x005bdda8: move $a1, $s3
label_0x5bddac:
    a0 = 0;                                                     // 0x005bddac: move $a0, $zero
    func_005bde10();  // 5bde10                                 // 0x005bddb0: jal 0x5bde10
    a2 = sp + 0x70;                                             // 0x005bddb4: addiu $a2, $sp, 0x70
    if (s4 == 0) goto label_0x5bdde4;                           // 0x005bddb8: beqz $s4, 0x5bdde4
    /* nop */                                                   // 0x005bddbc: nop 
    FPU_F2 = *(float*)(s4);  // Load float                      // 0x005bddc0: lwc1 $f2, 0($s4)
    FPU_F1 = *(float*)((s4) + 4);  // Load float                // 0x005bddc4: lwc1 $f1, 4($s4)
    FPU_F0 = *(float*)((s4) + 8);  // Load float                // 0x005bddc8: lwc1 $f0, 8($s4)
    *(float*)((v0) + 0xb4) = FPU_F2;  // Store float            // 0x005bddcc: swc1 $f2, 0xb4($v0)
    *(float*)((v0) + 0xb8) = FPU_F1;  // Store float            // 0x005bddd0: swc1 $f1, 0xb8($v0)
    *(float*)((v0) + 0xbc) = FPU_F0;  // Store float            // 0x005bddd4: swc1 $f0, 0xbc($v0)
    v1 = *(int16_t*)((v0) + 0x23e);                             // 0x005bddd8: lh $v1, 0x23e($v0)
    v1 = v1 | 4;                                                // 0x005bdddc: ori $v1, $v1, 4
    *(uint16_t*)((v0) + 0x23e) = v1;                            // 0x005bdde0: sh $v1, 0x23e($v0)
label_0x5bdde4:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x005bdde4: ld $ra, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005bdde8: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005bddec: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bddf0: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bddf4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bddf8: lq $s0, 0($sp)
    return;                                                     // 0x005bddfc: jr $ra
    sp = sp + 0x80;                                             // 0x005bde00: addiu $sp, $sp, 0x80
}