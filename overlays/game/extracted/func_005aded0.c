void func_005aded0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x90;                                            // 0x005aded0: addiu $sp, $sp, -0x90
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x005aded4: sd $ra, 0x70($sp)
    *(vec128_t*)((sp) + 0x60) = s6;                             // 0x005aded8: sq $s6, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x005adedc: sq $s5, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x005adee0: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x005adee4: sq $s3, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005adee8: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005adeec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005adef0: sq $s0, 0($sp)
    s4 = *(int32_t*)((a0) + 0x1d8);                             // 0x005adef4: lw $s4, 0x1d8($a0)
    if (s4 == 0) goto label_0x5adfa4;                           // 0x005adef8: beqz $s4, 0x5adfa4
    s5 = a0;                                                    // 0x005adefc: move $s5, $a0
    s3 = *(int32_t*)((s5) + 0x1dc);                             // 0x005adf00: lw $s3, 0x1dc($s5)
    s2 = 0;                                                     // 0x005adf04: move $s2, $zero
    s1 = sp + 0x84;                                             // 0x005adf08: addiu $s1, $sp, 0x84
    goto label_0x5adf84;                                        // 0x005adf0c: b 0x5adf84
    s0 = sp + 0x88;                                             // 0x005adf10: addiu $s0, $sp, 0x88
label_0x5adf14:
    if (v1 != 0) goto label_0x5adf24;                           // 0x005adf14: bnez $v1, 0x5adf24
    /* nop */                                                   // 0x005adf18: nop 
    goto label_0x5adf84;                                        // 0x005adf1c: b 0x5adf84
    s4 = s4 + 0x14;                                             // 0x005adf20: addiu $s4, $s4, 0x14
label_0x5adf24:
    v1 = *(int32_t*)((s4) + 0x10);                              // 0x005adf24: lw $v1, 0x10($s4)
    a0 = sp + 0x80;                                             // 0x005adf28: addiu $a0, $sp, 0x80
    v0 = *(int32_t*)((s5) + 0x34);                              // 0x005adf2c: lw $v0, 0x34($s5)
    a1 = s4;                                                    // 0x005adf30: move $a1, $s4
    v1 = v1 << 2;                                               // 0x005adf34: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005adf38: addu $v0, $v0, $v1
    s6 = *(int32_t*)((v0) + 0x820);                             // 0x005adf3c: lw $s6, 0x820($v0)
    func_00191780();  // 191780                                 // 0x005adf40: jal 0x191780
    a2 = s6;                                                    // 0x005adf44: move $a2, $s6
    FPU_F1 = *(float*)((s6) + 0x30);  // Load float             // 0x005adf48: lwc1 $f1, 0x30($s6)
    s2 = s2 + 1;                                                // 0x005adf4c: addiu $s2, $s2, 1
    FPU_F0 = *(float*)((sp) + 0x80);  // Load float             // 0x005adf50: lwc1 $f0, 0x80($sp)
    s4 = s4 + 0x14;                                             // 0x005adf54: addiu $s4, $s4, 0x14
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005adf58: add.s $f0, $f0, $f1
    *(float*)(s3) = FPU_F0;  // Store float                     // 0x005adf5c: swc1 $f0, 0($s3)
    FPU_F1 = *(float*)(s1);  // Load float                      // 0x005adf60: lwc1 $f1, 0($s1)
    FPU_F0 = *(float*)((s6) + 0x34);  // Load float             // 0x005adf64: lwc1 $f0, 0x34($s6)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005adf68: add.s $f0, $f1, $f0
    *(float*)((s3) + 4) = FPU_F0;  // Store float               // 0x005adf6c: swc1 $f0, 4($s3)
    FPU_F0 = *(float*)((s6) + 0x38);  // Load float             // 0x005adf70: lwc1 $f0, 0x38($s6)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005adf74: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005adf78: add.s $f0, $f1, $f0
    *(float*)((s3) + 8) = FPU_F0;  // Store float               // 0x005adf7c: swc1 $f0, 8($s3)
    s3 = s3 + 0xc;                                              // 0x005adf80: addiu $s3, $s3, 0xc
label_0x5adf84:
    FPU_F1 = *(float*)((s4) + 0xc);  // Load float              // 0x005adf84: lwc1 $f1, 0xc($s4)
    v1 = 0xbf80 << 16;                                          // 0x005adf88: lui $v1, 0xbf80
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005adf8c: mtc1 $v1, $f0
    /* nop */                                                   // 0x005adf90: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x005adf94: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x5adf14;                         // 0x005adf98: bc1f 0x5adf14
    v1 = (s2 < 6) ? 1 : 0;                                      // 0x005adf9c: slti $v1, $s2, 6
    *(uint8_t*)((s5) + 0x1e0) = s2;                             // 0x005adfa0: sb $s2, 0x1e0($s5)
label_0x5adfa4:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x005adfa4: ld $ra, 0x70($sp)
    s6 = *(vec128_t*)((sp) + 0x60);                             // 0x005adfa8: lq $s6, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x005adfac: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x005adfb0: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x005adfb4: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005adfb8: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005adfbc: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005adfc0: lq $s0, 0($sp)
    return;                                                     // 0x005adfc4: jr $ra
    sp = sp + 0x90;                                             // 0x005adfc8: addiu $sp, $sp, 0x90
}