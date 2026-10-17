void func_0063df80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0063df80: addiu $sp, $sp, -0x20
    v0 = 3;                                                     // 0x0063df84: addiu $v0, $zero, 3
    *(uint64_t*)(sp) = ra;                                      // 0x0063df88: sd $ra, 0($sp)
    a1 = sp + 0x18;                                             // 0x0063df8c: addiu $a1, $sp, 0x18
    FPU_F0 = *(float*)((a0) + 0xabc);  // Load float            // 0x0063df90: lwc1 $f0, 0xabc($a0)
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x0063df94: swc1 $f0, 0x10($sp)
    FPU_F0 = *(float*)((a0) + 0x3c);  // Load float             // 0x0063df98: lwc1 $f0, 0x3c($a0)
    *(float*)((sp) + 0x14) = FPU_F0;  // Store float            // 0x0063df9c: swc1 $f0, 0x14($sp)
    FPU_F0 = *(float*)((a0) + 0xac4);  // Load float            // 0x0063dfa0: lwc1 $f0, 0xac4($a0)
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0063dfa4: swc1 $f0, 0($a1)
    v1 = *(int16_t*)((a0) + 0x92);                              // 0x0063dfa8: lh $v1, 0x92($a0)
    v1 = v1 + 0x2000;                                           // 0x0063dfac: addiu $v1, $v1, 0x2000
    v1 = v1 & 0xc000;                                           // 0x0063dfb0: andi $v1, $v1, 0xc000
    v1 = v1 >> 0xe;                                             // 0x0063dfb4: sra $v1, $v1, 0xe
    if (v1 == v0) goto label_0x63e038;                          // 0x0063dfb8: beq $v1, $v0, 0x63e038
    v0 = 2;                                                     // 0x0063dfbc: addiu $v0, $zero, 2
    if (v1 == v0) goto label_0x63e01c;                          // 0x0063dfc0: beq $v1, $v0, 0x63e01c
    /* nop */                                                   // 0x0063dfc4: nop 
    v0 = 1;                                                     // 0x0063dfc8: addiu $v0, $zero, 1
    if (v1 == v0) goto label_0x63e000;                          // 0x0063dfcc: beq $v1, $v0, 0x63e000
    /* nop */                                                   // 0x0063dfd0: nop 
    if (v1 == 0) goto label_0x63dfe4;                           // 0x0063dfd4: beqz $v1, 0x63dfe4
    /* nop */                                                   // 0x0063dfd8: nop 
    goto label_0x63e054;                                        // 0x0063dfdc: b 0x63e054
    a0 = a0 + 0xcc0;                                            // 0x0063dfe0: addiu $a0, $a0, 0xcc0
label_0x63dfe4:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0063dfe4: lwc1 $f1, 0($a1)
    v0 = 0x42c8 << 16;                                          // 0x0063dfe8: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063dfec: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063dff0: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063dff4: add.s $f0, $f1, $f0
    goto label_0x63e050;                                        // 0x0063dff8: b 0x63e050
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0063dffc: swc1 $f0, 0($a1)
label_0x63e000:
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0063e000: lwc1 $f1, 0x10($sp)
    v0 = 0x42c8 << 16;                                          // 0x0063e004: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063e008: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063e00c: nop 
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0063e010: add.s $f0, $f1, $f0
    goto label_0x63e050;                                        // 0x0063e014: b 0x63e050
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x0063e018: swc1 $f0, 0x10($sp)
label_0x63e01c:
    FPU_F1 = *(float*)(a1);  // Load float                      // 0x0063e01c: lwc1 $f1, 0($a1)
    v0 = 0x42c8 << 16;                                          // 0x0063e020: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063e024: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063e028: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e02c: sub.s $f0, $f1, $f0
    goto label_0x63e050;                                        // 0x0063e030: b 0x63e050
    *(float*)(a1) = FPU_F0;  // Store float                     // 0x0063e034: swc1 $f0, 0($a1)
label_0x63e038:
    FPU_F1 = *(float*)((sp) + 0x10);  // Load float             // 0x0063e038: lwc1 $f1, 0x10($sp)
    v0 = 0x42c8 << 16;                                          // 0x0063e03c: lui $v0, 0x42c8
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0063e040: mtc1 $v0, $f0
    /* nop */                                                   // 0x0063e044: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0063e048: sub.s $f0, $f1, $f0
    *(float*)((sp) + 0x10) = FPU_F0;  // Store float            // 0x0063e04c: swc1 $f0, 0x10($sp)
label_0x63e050:
    a0 = a0 + 0xcc0;                                            // 0x0063e050: addiu $a0, $a0, 0xcc0
label_0x63e054:
    func_0068b150();  // 68b150                                 // 0x0063e054: jal 0x68b150
    a1 = sp + 0x10;                                             // 0x0063e058: addiu $a1, $sp, 0x10
    ra = *(int64_t*)(sp);                                       // 0x0063e05c: ld $ra, 0($sp)
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x0063e060: sltu $v0, $zero, $v0
    return;                                                     // 0x0063e064: jr $ra
    sp = sp + 0x20;                                             // 0x0063e068: addiu $sp, $sp, 0x20
}