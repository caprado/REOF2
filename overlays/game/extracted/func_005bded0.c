void func_005bded0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005bded0: addiu $sp, $sp, -0x50
    v1 = 0xc;                                                   // 0x005bded4: addiu $v1, $zero, 0xc
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x005bded8: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x005bdedc: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005bdee0: sq $s1, 0x10($sp)
    s2 = a2;                                                    // 0x005bdee4: move $s2, $a2
    s1 = a0;                                                    // 0x005bdee8: move $s1, $a0
    *(vec128_t*)(sp) = s0;                                      // 0x005bdeec: sq $s0, 0($sp)
    a0 = sp + 0x40;                                             // 0x005bdef0: addiu $a0, $sp, 0x40
    if (a0 == 0) goto label_0x5bdf18;                           // 0x005bdef4: beqz $a0, 0x5bdf18
    s0 = a1;                                                    // 0x005bdef8: move $s0, $a1
label_0x5bdefc:
    *(uint8_t*)(a0) = 0;                                        // 0x005bdefc: sb $zero, 0($a0)
    v1 = v1 + -1;                                               // 0x005bdf00: addiu $v1, $v1, -1
    a0 = a0 + 1;                                                // 0x005bdf04: addiu $a0, $a0, 1
    /* nop */                                                   // 0x005bdf08: nop 
    /* nop */                                                   // 0x005bdf0c: nop 
    if (v1 != 0) goto label_0x5bdefc;                           // 0x005bdf10: bnez $v1, 0x5bdefc
    /* nop */                                                   // 0x005bdf14: nop 
label_0x5bdf18:
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005bdf18: mtc1 $zero, $f0
    /* nop */                                                   // 0x005bdf1c: nop 
    FPU_cond = (FPU_F0 == FPU_F12);                             // 0x005bdf20: c.eq.s $f0, $f12
    if (!FPU_cond) goto label_0x5bdf38;                         // 0x005bdf24: bc1f 0x5bdf38
    /* nop */                                                   // 0x005bdf28: nop 
    FPU_cond = (FPU_F0 == FPU_F13);                             // 0x005bdf2c: c.eq.s $f0, $f13
    if (FPU_cond) goto label_0x5bdf54;                          // 0x005bdf30: bc1t 0x5bdf54
    a1 = s2 & 0xff;                                             // 0x005bdf34: andi $a1, $s2, 0xff
label_0x5bdf38:
    *(float*)((sp) + 0x40) = FPU_F12;  // Store float           // 0x005bdf38: swc1 $f12, 0x40($sp)
    *(uint32_t*)((sp) + 0x44) = 0;                              // 0x005bdf3c: sw $zero, 0x44($sp)
    *(float*)((sp) + 0x48) = FPU_F13;  // Store float           // 0x005bdf40: swc1 $f13, 0x48($sp)
    a1 = *(int16_t*)((s0) + 0x92);                              // 0x005bdf44: lh $a1, 0x92($s0)
    func_00627980();  // 627980                                 // 0x005bdf48: jal 0x627980
    a0 = sp + 0x40;                                             // 0x005bdf4c: addiu $a0, $sp, 0x40
    a1 = s2 & 0xff;                                             // 0x005bdf50: andi $a1, $s2, 0xff
label_0x5bdf54:
    v1 = 0xff;                                                  // 0x005bdf54: addiu $v1, $zero, 0xff
    if (a1 == v1) goto label_0x5bdf98;                          // 0x005bdf58: beq $a1, $v1, 0x5bdf98
    /* nop */                                                   // 0x005bdf5c: nop 
    a0 = *(int32_t*)((s0) + 0x34);                              // 0x005bdf60: lw $a0, 0x34($s0)
    v1 = a1 << 2;                                               // 0x005bdf64: sll $v1, $a1, 2
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005bdf68: lwc1 $f0, 0x40($sp)
    a0 = v1 + a0;                                               // 0x005bdf6c: addu $a0, $v1, $a0
    v1 = *(int32_t*)((a0) + 0x820);                             // 0x005bdf70: lw $v1, 0x820($a0)
    FPU_F1 = *(float*)((v1) + 0x30);  // Load float             // 0x005bdf74: lwc1 $f1, 0x30($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bdf78: add.s $f0, $f0, $f1
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdf7c: swc1 $f0, 0($s1)
    v1 = *(int32_t*)((a0) + 0x820);                             // 0x005bdf80: lw $v1, 0x820($a0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005bdf84: lwc1 $f0, 0x48($sp)
    FPU_F1 = *(float*)((v1) + 0x38);  // Load float             // 0x005bdf88: lwc1 $f1, 0x38($v1)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005bdf8c: add.s $f0, $f0, $f1
    goto label_0x5bdfb8;                                        // 0x005bdf90: b 0x5bdfb8
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005bdf94: swc1 $f0, 8($s1)
label_0x5bdf98:
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x005bdf98: lwc1 $f1, 0x38($s0)
    FPU_F0 = *(float*)((sp) + 0x40);  // Load float             // 0x005bdf9c: lwc1 $f0, 0x40($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bdfa0: add.s $f0, $f1, $f0
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x005bdfa4: swc1 $f0, 0($s1)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x005bdfa8: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)((sp) + 0x48);  // Load float             // 0x005bdfac: lwc1 $f0, 0x48($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bdfb0: add.s $f0, $f1, $f0
    *(float*)((s1) + 8) = FPU_F0;  // Store float               // 0x005bdfb4: swc1 $f0, 8($s1)
label_0x5bdfb8:
    FPU_F1 = *(float*)((s1) + 4);  // Load float                // 0x005bdfb8: lwc1 $f1, 4($s1)
    v1 = 0x4040 << 16;                                          // 0x005bdfbc: lui $v1, 0x4040
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x005bdfc0: mtc1 $v1, $f0
    /* nop */                                                   // 0x005bdfc4: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005bdfc8: add.s $f0, $f1, $f0
    *(float*)((s1) + 4) = FPU_F0;  // Store float               // 0x005bdfcc: swc1 $f0, 4($s1)
    ra = *(int64_t*)((sp) + 0x30);                              // 0x005bdfd0: ld $ra, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x005bdfd4: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005bdfd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005bdfdc: lq $s0, 0($sp)
    return;                                                     // 0x005bdfe0: jr $ra
    sp = sp + 0x50;                                             // 0x005bdfe4: addiu $sp, $sp, 0x50
}