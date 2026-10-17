void func_00708b20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00708b20: addiu $sp, $sp, -0x70
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00708b24: sd $ra, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00708b28: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00708b2c: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00708b30: sq $s0, 0($sp)
    FPU_F1 = *(float*)((a0) + 0x3c);  // Load float             // 0x00708b34: lwc1 $f1, 0x3c($a0)
    FPU_F0 = *(float*)((a0) + 0xd24);  // Load float            // 0x00708b38: lwc1 $f0, 0xd24($a0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x00708b3c: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x708b50;                          // 0x00708b40: bc1t 0x708b50
    s0 = a0;                                                    // 0x00708b44: move $s0, $a0
    goto label_0x708b54;                                        // 0x00708b48: b 0x708b54
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00708b4c: sub.s $f0, $f0, $f1
label_0x708b50:
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00708b50: sub.s $f0, $f1, $f0
label_0x708b54:
    v0 = 0x42c8 << 16;                                          // 0x00708b54: lui $v0, 0x42c8
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00708b58: mtc1 $v0, $f1
    /* nop */                                                   // 0x00708b5c: nop 
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x00708b60: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x708b74;                          // 0x00708b64: bc1t 0x708b74
    v0 = 1;                                                     // 0x00708b68: addiu $v0, $zero, 1
    goto label_0x708c4c;                                        // 0x00708b6c: b 0x708c4c
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00708b70: ld $ra, 0x30($sp)
label_0x708b74:
    *(float*)((sp) + 0x60) = FPU_F12;  // Store float           // 0x00708b74: swc1 $f12, 0x60($sp)
    a0 = s0;                                                    // 0x00708b78: move $a0, $s0
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x00708b7c: lwc1 $f0, 0x3c($s0)
    a1 = sp + 0x60;                                             // 0x00708b80: addiu $a1, $sp, 0x60
    a2 = sp + 0x50;                                             // 0x00708b84: addiu $a2, $sp, 0x50
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708b88: add.s $f0, $f1, $f0
    *(uint32_t*)((sp) + 0x68) = 0;                              // 0x00708b8c: sw $zero, 0x68($sp)
    *(float*)((sp) + 0x44) = FPU_F0;  // Store float            // 0x00708b90: swc1 $f0, 0x44($sp)
    func_00611cf0();  // 611cf0                                 // 0x00708b94: jal 0x611cf0
    *(float*)((sp) + 0x64) = FPU_F0;  // Store float            // 0x00708b98: swc1 $f0, 0x64($sp)
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00708b9c: lwc1 $f1, 0x38($s0)
    v0 = 0x20 << 16;                                            // 0x00708ba0: lui $v0, 0x20
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00708ba4: lwc1 $f0, 0x50($sp)
    s2 = sp + 0x58;                                             // 0x00708ba8: addiu $s2, $sp, 0x58
    s1 = sp + 0x48;                                             // 0x00708bac: addiu $s1, $sp, 0x48
    a0 = sp + 0x40;                                             // 0x00708bb0: addiu $a0, $sp, 0x40
    a1 = s0 + 0xd20;                                            // 0x00708bb4: addiu $a1, $s0, 0xd20
    a3 = 0;                                                     // 0x00708bb8: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00708bbc: ori $a2, $v0, 0xffff
    t0 = sp + 0x6c;                                             // 0x00708bc0: addiu $t0, $sp, 0x6c
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708bc4: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00708bc8: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00708bcc: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00708bd0: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708bd4: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x00708bd8: jal 0x549a00
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00708bdc: swc1 $f0, 0($s1)
    if (v0 == 0) goto label_0x708bf0;                           // 0x00708be0: beqz $v0, 0x708bf0
    /* nop */                                                   // 0x00708be4: nop 
    goto label_0x708c48;                                        // 0x00708be8: b 0x708c48
    v0 = 1;                                                     // 0x00708bec: addiu $v0, $zero, 1
label_0x708bf0:
    v0 = 0xc220 << 16;                                          // 0x00708bf0: lui $v0, 0xc220
    a0 = s0;                                                    // 0x00708bf4: move $a0, $s0
    *(uint32_t*)((sp) + 0x60) = v0;                             // 0x00708bf8: sw $v0, 0x60($sp)
    a1 = sp + 0x60;                                             // 0x00708bfc: addiu $a1, $sp, 0x60
    func_00611cf0();  // 611cf0                                 // 0x00708c00: jal 0x611cf0
    a2 = sp + 0x50;                                             // 0x00708c04: addiu $a2, $sp, 0x50
    FPU_F1 = *(float*)((s0) + 0x38);  // Load float             // 0x00708c08: lwc1 $f1, 0x38($s0)
    v0 = 0x20 << 16;                                            // 0x00708c0c: lui $v0, 0x20
    FPU_F0 = *(float*)((sp) + 0x50);  // Load float             // 0x00708c10: lwc1 $f0, 0x50($sp)
    a0 = sp + 0x40;                                             // 0x00708c14: addiu $a0, $sp, 0x40
    a1 = s0 + 0xd20;                                            // 0x00708c18: addiu $a1, $s0, 0xd20
    a3 = 0;                                                     // 0x00708c1c: move $a3, $zero
    a2 = 0x0020ffff;  // v0 | 0xffff                            // 0x00708c20: ori $a2, $v0, 0xffff
    t0 = sp + 0x6c;                                             // 0x00708c24: addiu $t0, $sp, 0x6c
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708c28: add.s $f0, $f1, $f0
    *(float*)((sp) + 0x40) = FPU_F0;  // Store float            // 0x00708c2c: swc1 $f0, 0x40($sp)
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x00708c30: lwc1 $f1, 0x40($s0)
    FPU_F0 = *(float*)(s2);  // Load float                      // 0x00708c34: lwc1 $f0, 0($s2)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x00708c38: add.s $f0, $f1, $f0
    func_00549a00();  // 549a00                                 // 0x00708c3c: jal 0x549a00
    *(float*)(s1) = FPU_F0;  // Store float                     // 0x00708c40: swc1 $f0, 0($s1)
    v0 = v0 & 0xff;                                             // 0x00708c44: andi $v0, $v0, 0xff
label_0x708c48:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00708c48: ld $ra, 0x30($sp)
label_0x708c4c:
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00708c4c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00708c50: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00708c54: lq $s0, 0($sp)
    return;                                                     // 0x00708c58: jr $ra
    sp = sp + 0x70;                                             // 0x00708c5c: addiu $sp, $sp, 0x70
}