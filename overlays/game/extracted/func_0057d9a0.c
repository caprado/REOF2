void func_0057d9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    FPU_F0 = a0;  // move to FPU (bit copy)                     // 0x0057d9a0: mtc1 $a0, $f0
    sp = sp + -0x50;                                            // 0x0057d9a4: addiu $sp, $sp, -0x50
    FPU_F13 = FPU_F12;                                          // 0x0057d9a8: mov.s $f13, $f12
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0057d9ac: sd $ra, 0x30($sp)
    FPU_F12 = (float)(int32_t)FPU_F0;  // int -> float          // 0x0057d9b0: cvt.s.w $f12, $f0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0057d9b4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0057d9b8: sq $s1, 0x10($sp)
    s2 = a1;                                                    // 0x0057d9bc: move $s2, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0057d9c0: sq $s0, 0($sp)
    s1 = a2;                                                    // 0x0057d9c4: move $s1, $a2
    s0 = t0;                                                    // 0x0057d9c8: move $s0, $t0
    a1 = 0;                                                     // 0x0057d9cc: move $a1, $zero
    func_00545580();  // 545580                                 // 0x0057d9d0: jal 0x545580
    a0 = s2;                                                    // 0x0057d9d4: move $a0, $s2
    if (v0 == 0) goto label_0x57db58;                           // 0x0057d9d8: beqz $v0, 0x57db58
    v1 = 4;                                                     // 0x0057d9dc: addiu $v1, $zero, 4
    if (s1 == v1) goto label_0x57dadc;                          // 0x0057d9e0: beq $s1, $v1, 0x57dadc
    /* nop */                                                   // 0x0057d9e4: nop 
    v1 = 3;                                                     // 0x0057d9e8: addiu $v1, $zero, 3
    if (s1 == v1) goto label_0x57daa8;                          // 0x0057d9ec: beq $s1, $v1, 0x57daa8
    v1 = 2;                                                     // 0x0057d9f0: addiu $v1, $zero, 2
    if (s1 == v1) goto label_0x57da70;                          // 0x0057d9f4: beq $s1, $v1, 0x57da70
    /* nop */                                                   // 0x0057d9f8: nop 
    v1 = 1;                                                     // 0x0057d9fc: addiu $v1, $zero, 1
    if (s1 == v1) goto label_0x57da38;                          // 0x0057da00: beq $s1, $v1, 0x57da38
    /* nop */                                                   // 0x0057da04: nop 
    if (s1 == 0) goto label_0x57da18;                           // 0x0057da08: beqz $s1, 0x57da18
    /* nop */                                                   // 0x0057da0c: nop 
    goto label_0x57db5c;                                        // 0x0057da10: b 0x57db5c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057da14: ld $ra, 0x30($sp)
label_0x57da18:
    v1 = *(int32_t*)((s2) + 0x34);                              // 0x0057da18: lw $v1, 0x34($s2)
    v0 = s0 << 2;                                               // 0x0057da1c: sll $v0, $s0, 2
    v0 = v0 + v1;                                               // 0x0057da20: addu $v0, $v0, $v1
    v0 = *(int32_t*)((v0) + 0x820);                             // 0x0057da24: lw $v0, 0x820($v0)
    func_005b1db0();  // 5b1db0                                 // 0x0057da28: jal 0x5b1db0
    a0 = v0 + 0x30;                                             // 0x0057da2c: addiu $a0, $v0, 0x30
    goto label_0x57db58;                                        // 0x0057da30: b 0x57db58
    /* nop */                                                   // 0x0057da34: nop 
label_0x57da38:
    a0 = *(int32_t*)((s2) + 0x34);                              // 0x0057da38: lw $a0, 0x34($s2)
    v1 = s0 << 2;                                               // 0x0057da3c: sll $v1, $s0, 2
    v0 = 0x4040 << 16;                                          // 0x0057da40: lui $v0, 0x4040
    a1 = sp + 0x40;                                             // 0x0057da44: addiu $a1, $sp, 0x40
    a2 = 0;                                                     // 0x0057da48: move $a2, $zero
    v1 = v1 + a0;                                               // 0x0057da4c: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0057da50: lw $v1, 0x820($v1)
    a0 = v1 + 0x30;                                             // 0x0057da54: addiu $a0, $v1, 0x30
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x0057da58: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x0057da5c: sw $v0, 0x44($sp)
    func_005bdc00();  // 5bdc00                                 // 0x0057da60: jal 0x5bdc00
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0057da64: sw $v0, 0x48($sp)
    goto label_0x57db58;                                        // 0x0057da68: b 0x57db58
    /* nop */                                                   // 0x0057da6c: nop 
label_0x57da70:
    a0 = *(int32_t*)((s2) + 0x34);                              // 0x0057da70: lw $a0, 0x34($s2)
    v1 = s0 << 2;                                               // 0x0057da74: sll $v1, $s0, 2
    v0 = 0x4040 << 16;                                          // 0x0057da78: lui $v0, 0x4040
    a1 = sp + 0x40;                                             // 0x0057da7c: addiu $a1, $sp, 0x40
    a2 = 1;                                                     // 0x0057da80: addiu $a2, $zero, 1
    v1 = v1 + a0;                                               // 0x0057da84: addu $v1, $v1, $a0
    v1 = *(int32_t*)((v1) + 0x820);                             // 0x0057da88: lw $v1, 0x820($v1)
    a0 = v1 + 0x30;                                             // 0x0057da8c: addiu $a0, $v1, 0x30
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x0057da90: sw $v0, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x0057da94: sw $v0, 0x44($sp)
    func_005bdc00();  // 5bdc00                                 // 0x0057da98: jal 0x5bdc00
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0057da9c: sw $v0, 0x48($sp)
    goto label_0x57db58;                                        // 0x0057daa0: b 0x57db58
    /* nop */                                                   // 0x0057daa4: nop 
label_0x57daa8:
    v0 = 0x4040 << 16;                                          // 0x0057daa8: lui $v0, 0x4040
    a0 = s2;                                                    // 0x0057daac: move $a0, $s2
    a1 = s0;                                                    // 0x0057dab0: move $a1, $s0
    a2 = 0;                                                     // 0x0057dab4: move $a2, $zero
    *(uint32_t*)((sp) + 0x40) = v0;                             // 0x0057dab8: sw $v0, 0x40($sp)
    a3 = sp + 0x40;                                             // 0x0057dabc: addiu $a3, $sp, 0x40
    *(uint32_t*)((sp) + 0x44) = v0;                             // 0x0057dac0: sw $v0, 0x44($sp)
    t0 = 0;                                                     // 0x0057dac4: move $t0, $zero
    *(uint32_t*)((sp) + 0x48) = v0;                             // 0x0057dac8: sw $v0, 0x48($sp)
    func_005bdcb0();  // 5bdcb0                                 // 0x0057dacc: jal 0x5bdcb0
    t1 = 1;                                                     // 0x0057dad0: addiu $t1, $zero, 1
    goto label_0x57db58;                                        // 0x0057dad4: b 0x57db58
    /* nop */                                                   // 0x0057dad8: nop 
label_0x57dadc:
    a3 = *(int32_t*)((s2) + 0x34);                              // 0x0057dadc: lw $a3, 0x34($s2)
    a0 = s0 << 2;                                               // 0x0057dae0: sll $a0, $s0, 2
    v1 = 0x4000 << 16;                                          // 0x0057dae4: lui $v1, 0x4000
    v0 = 0x00249770;  // gp-0x7980                              // 0x0057dae8: addiu $v0, $gp, -0x7980
    a1 = sp + 0x40;                                             // 0x0057daec: addiu $a1, $sp, 0x40
    a2 = 1;                                                     // 0x0057daf0: addiu $a2, $zero, 1
    a0 = a0 + a3;                                               // 0x0057daf4: addu $a0, $a0, $a3
    a3 = *(int32_t*)((a0) + 0x820);                             // 0x0057daf8: lw $a3, 0x820($a0)
    *(uint32_t*)((sp) + 0x40) = v1;                             // 0x0057dafc: sw $v1, 0x40($sp)
    a0 = a3 + 0x30;                                             // 0x0057db00: addiu $a0, $a3, 0x30
    *(uint32_t*)((sp) + 0x44) = v1;                             // 0x0057db04: sw $v1, 0x44($sp)
    *(uint32_t*)((sp) + 0x48) = v1;                             // 0x0057db08: sw $v1, 0x48($sp)
    v1 = *(uint8_t*)((s2) + 0xc55);                             // 0x0057db0c: lbu $v1, 0xc55($s2)
    v1 = v1 & 7;                                                // 0x0057db10: andi $v1, $v1, 7
    *(uint8_t*)((s2) + 0xc55) = v1;                             // 0x0057db14: sb $v1, 0xc55($s2)
    v1 = *(uint8_t*)((s2) + 0xc55);                             // 0x0057db18: lbu $v1, 0xc55($s2)
    FPU_F0 = *(float*)((s2) + 0x38);  // Load float             // 0x0057db1c: lwc1 $f0, 0x38($s2)
    v0 = v0 + v1;                                               // 0x0057db20: addu $v0, $v0, $v1
    v0 = *(int8_t*)(v0);                                        // 0x0057db24: lb $v0, 0($v0)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057db28: mtc1 $v0, $f1
    /* nop */                                                   // 0x0057db2c: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x0057db30: cvt.s.w $f1, $f1
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x0057db34: add.s $f0, $f0, $f1
    func_005bdc00();  // 5bdc00                                 // 0x0057db38: jal 0x5bdc00
    *(float*)((a3) + 0x30) = FPU_F0;  // Store float            // 0x0057db3c: swc1 $f0, 0x30($a3)
    v1 = *(uint8_t*)((s2) + 0xc55);                             // 0x0057db40: lbu $v1, 0xc55($s2)
    v1 = v1 + 1;                                                // 0x0057db44: addiu $v1, $v1, 1
    *(uint8_t*)((s2) + 0xc55) = v1;                             // 0x0057db48: sb $v1, 0xc55($s2)
    v1 = *(uint8_t*)((s2) + 0xc55);                             // 0x0057db4c: lbu $v1, 0xc55($s2)
    v1 = v1 & 7;                                                // 0x0057db50: andi $v1, $v1, 7
    *(uint8_t*)((s2) + 0xc55) = v1;                             // 0x0057db54: sb $v1, 0xc55($s2)
label_0x57db58:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0057db58: ld $ra, 0x30($sp)
label_0x57db5c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0057db5c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0057db60: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0057db64: lq $s0, 0($sp)
    return;                                                     // 0x0057db68: jr $ra
    sp = sp + 0x50;                                             // 0x0057db6c: addiu $sp, $sp, 0x50
}