void func_005a7b90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x005a7b90: addiu $sp, $sp, -0x50
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x005a7b94: sd $ra, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x005a7b98: sq $s2, 0x30($sp)
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x005a7b9c: sq $s1, 0x20($sp)
    s2 = a0;                                                    // 0x005a7ba0: move $s2, $a0
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005a7ba4: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005a7ba8: swc1 $f20, 0($sp)
    func_00545530();  // 545530                                 // 0x005a7bac: jal 0x545530
    FPU_F20 = FPU_F12;                                          // 0x005a7bb0: mov.s $f20, $f12
    goto label_0x5a7c4c;                                        // 0x005a7bb4: b 0x5a7c4c
    s1 = 1;                                                     // 0x005a7bb8: addiu $s1, $zero, 1
label_0x5a7bbc:
    FPU_F3 = *(float*)((s2) + 0x4e4);  // Load float            // 0x005a7bbc: lwc1 $f3, 0x4e4($s2)
    v0 = s1 << 5;                                               // 0x005a7bc0: sll $v0, $s1, 5
    FPU_F2 = *(float*)((s2) + 0x4e8);  // Load float            // 0x005a7bc4: lwc1 $f2, 0x4e8($s2)
    a0 = s2 + v0;                                               // 0x005a7bc8: addu $a0, $s2, $v0
    FPU_F1 = *(float*)((s2) + 0x4ec);  // Load float            // 0x005a7bcc: lwc1 $f1, 0x4ec($s2)
    v0 = 0x4600 << 16;                                          // 0x005a7bd0: lui $v0, 0x4600
    v1 = 2;                                                     // 0x005a7bd4: addiu $v1, $zero, 2
    s0 = a0 + 0x1f8;                                            // 0x005a7bd8: addiu $s0, $a0, 0x1f8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7bdc: mtc1 $v0, $f0
    *(float*)((s2) + 0x4fc) = FPU_F3;  // Store float           // 0x005a7be0: swc1 $f3, 0x4fc($s2)
    *(float*)((s2) + 0x500) = FPU_F2;  // Store float           // 0x005a7be4: swc1 $f2, 0x500($s2)
    *(float*)((s2) + 0x504) = FPU_F1;  // Store float           // 0x005a7be8: swc1 $f1, 0x504($s2)
    *(uint16_t*)((a0) + 0x1fc) = v1;                            // 0x005a7bec: sh $v1, 0x1fc($a0)
    *(uint32_t*)((a0) + 0x1f4) = 0;                             // 0x005a7bf0: sw $zero, 0x1f4($a0)
    v0 = *(int16_t*)((s2) + 0xbe0);                             // 0x005a7bf4: lh $v0, 0xbe0($s2)
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a7bf8: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a7bfc: nop 
    FPU_F1 = (float)(int32_t)FPU_F1;  // int -> float           // 0x005a7c00: cvt.s.w $f1, $f1
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x005a7c04: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x005a7c08: nop 
    /* nop */                                                   // 0x005a7c0c: nop 
    func_00191e50();  // 191e50                                 // 0x005a7c10: jal 0x191e50
    /* nop */                                                   // 0x005a7c14: nop 
    v0 = 0x3f80 << 16;                                          // 0x005a7c18: lui $v0, 0x3f80
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a7c1c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a7c20: nop 
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005a7c24: c.le.s $f0, $f1
    if (FPU_cond) goto label_0x5a7c34;                          // 0x005a7c28: bc1t 0x5a7c34
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a7c2c: swc1 $f0, 0($s0)
    FPU_F0 = FPU_F1;                                            // 0x005a7c30: mov.s $f0, $f1
label_0x5a7c34:
    v0 = 0x3f80 << 16;                                          // 0x005a7c34: lui $v0, 0x3f80
    s1 = s1 + 1;                                                // 0x005a7c38: addiu $s1, $s1, 1
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x005a7c3c: mtc1 $v0, $f1
    /* nop */                                                   // 0x005a7c40: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005a7c44: sub.s $f0, $f1, $f0
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005a7c48: swc1 $f0, 0($s0)
label_0x5a7c4c:
    v0 = *(uint8_t*)((s2) + 0x522);                             // 0x005a7c4c: lbu $v0, 0x522($s2)
    v0 = ((unsigned)s1 < (unsigned)v0) ? 1 : 0;                 // 0x005a7c50: sltu $v0, $s1, $v0
    if (v0 != 0) goto label_0x5a7bbc;                           // 0x005a7c54: bnez $v0, 0x5a7bbc
    a1 = 1;                                                     // 0x005a7c58: addiu $a1, $zero, 1
    a0 = s2;                                                    // 0x005a7c5c: move $a0, $s2
    FPU_F12 = FPU_F20;                                          // 0x005a7c60: mov.s $f12, $f20
    func_0055f8f0();  // 55f8f0                                 // 0x005a7c64: jal 0x55f8f0
    a2 = a1;                                                    // 0x005a7c68: move $a2, $a1
    FPU_F12 = FPU_F20;                                          // 0x005a7c6c: mov.s $f12, $f20
    a0 = s2;                                                    // 0x005a7c70: move $a0, $s2
    a1 = 1;                                                     // 0x005a7c74: addiu $a1, $zero, 1
    func_0055f8f0();  // 55f8f0                                 // 0x005a7c78: jal 0x55f8f0
    a2 = 0;                                                     // 0x005a7c7c: move $a2, $zero
    FPU_F12 = *(float*)((s2) + 0x218);  // Load float           // 0x005a7c80: lwc1 $f12, 0x218($s2)
    s0 = v0 & 0xff;                                             // 0x005a7c84: andi $s0, $v0, 0xff
    v0 = 0x3f80 << 16;                                          // 0x005a7c88: lui $v0, 0x3f80
    a0 = s2;                                                    // 0x005a7c8c: move $a0, $s2
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005a7c90: mtc1 $v0, $f0
    a1 = 1;                                                     // 0x005a7c94: addiu $a1, $zero, 1
    func_0055f600();  // 55f600                                 // 0x005a7c98: jal 0x55f600
    FPU_F13 = FPU_F0 - FPU_F12;                                 // 0x005a7c9c: sub.s $f13, $f0, $f12
    goto label_0x5a7cb4;                                        // 0x005a7ca0: b 0x5a7cb4
    v1 = 1;                                                     // 0x005a7ca4: addiu $v1, $zero, 1
label_0x5a7ca8:
    v0 = s2 + v0;                                               // 0x005a7ca8: addu $v0, $s2, $v0
    v1 = v1 + 1;                                                // 0x005a7cac: addiu $v1, $v1, 1
    *(uint16_t*)((v0) + 0x1fc) = 0;                             // 0x005a7cb0: sh $zero, 0x1fc($v0)
label_0x5a7cb4:
    v0 = *(uint8_t*)((s2) + 0x522);                             // 0x005a7cb4: lbu $v0, 0x522($s2)
    v0 = ((unsigned)v1 < (unsigned)v0) ? 1 : 0;                 // 0x005a7cb8: sltu $v0, $v1, $v0
    if (v0 != 0) goto label_0x5a7ca8;                           // 0x005a7cbc: bnez $v0, 0x5a7ca8
    v0 = v1 << 5;                                               // 0x005a7cc0: sll $v0, $v1, 5
    v0 = s0;                                                    // 0x005a7cc4: move $v0, $s0
    ra = *(int64_t*)((sp) + 0x40);                              // 0x005a7cc8: ld $ra, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x005a7ccc: lq $s2, 0x30($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005a7cd0: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x005a7cd4: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005a7cd8: lq $s0, 0x10($sp)
    return;                                                     // 0x005a7cdc: jr $ra
    sp = sp + 0x50;                                             // 0x005a7ce0: addiu $sp, $sp, 0x50
}