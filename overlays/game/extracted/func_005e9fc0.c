void func_005e9fc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x005e9fc0: addiu $sp, $sp, -0x60
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e9fc4: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x005e9fc8: addiu $v1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x005e9fcc: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x005e9fd0: move $s0, $a0
    a0 = *(int32_t*)((a0) + 0x24);                              // 0x005e9fd4: lw $a0, 0x24($a0)
    if (v1 == 0) goto label_0x5e9ffc;                           // 0x005e9fd8: beqz $v1, 0x5e9ffc
    v0 = 0xc;                                                   // 0x005e9fdc: addiu $v0, $zero, 0xc
label_0x5e9fe0:
    *(uint8_t*)(v1) = 0;                                        // 0x005e9fe0: sb $zero, 0($v1)
    v0 = v0 + -1;                                               // 0x005e9fe4: addiu $v0, $v0, -1
    v1 = v1 + 1;                                                // 0x005e9fe8: addiu $v1, $v1, 1
    /* nop */                                                   // 0x005e9fec: nop 
    /* nop */                                                   // 0x005e9ff0: nop 
    if (v0 != 0) goto label_0x5e9fe0;                           // 0x005e9ff4: bnez $v0, 0x5e9fe0
    /* nop */                                                   // 0x005e9ff8: nop 
label_0x5e9ffc:
    if (a0 == 0) goto label_0x5ea09c;                           // 0x005e9ffc: beqz $a0, 0x5ea09c
    v0 = 0;                                                     // 0x005ea000: move $v0, $zero
    v0 = *(int32_t*)((a0) + 0xbb8);                             // 0x005ea004: lw $v0, 0xbb8($a0)
    v0 = v0 & 0x800;                                            // 0x005ea008: andi $v0, $v0, 0x800
    if (v0 == 0) goto label_0x5ea098;                           // 0x005ea00c: beqz $v0, 0x5ea098
    /* nop */                                                   // 0x005ea010: nop 
    FPU_F1 = *(float*)((s0) + 0xbec);  // Load float            // 0x005ea014: lwc1 $f1, 0xbec($s0)
    v0 = 0x4316 << 16;                                          // 0x005ea018: lui $v0, 0x4316
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005ea01c: mtc1 $v0, $f0
    /* nop */                                                   // 0x005ea020: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005ea024: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5ea098;                         // 0x005ea028: bc1f 0x5ea098
    a1 = a0 + 0x38;                                             // 0x005ea02c: addiu $a1, $a0, 0x38
    v1 = 0x42dc << 16;                                          // 0x005ea030: lui $v1, 0x42dc
    v0 = 0x42f0 << 16;                                          // 0x005ea034: lui $v0, 0x42f0
    *(uint32_t*)((sp) + 0x34) = v1;                             // 0x005ea038: sw $v1, 0x34($sp)
    a0 = s0 + 0x38;                                             // 0x005ea03c: addiu $a0, $s0, 0x38
    *(uint32_t*)((sp) + 0x38) = v0;                             // 0x005ea040: sw $v0, 0x38($sp)
    func_00349ed0();  // 349ed0                                 // 0x005ea044: jal 0x349ed0
    *(uint32_t*)((sp) + 0x30) = 0;                              // 0x005ea048: sw $zero, 0x30($sp)
    a2 = (int64_t)v0 << 0x30;                                   // 0x005ea04c: dsll32 $a2, $v0, 0x10
    a0 = s0;                                                    // 0x005ea050: move $a0, $s0
    a2 = (int64_t)a2 >> 0x30;                                   // 0x005ea054: dsra32 $a2, $a2, 0x10
    a1 = sp + 0x30;                                             // 0x005ea058: addiu $a1, $sp, 0x30
    a3 = sp + 0x50;                                             // 0x005ea05c: addiu $a3, $sp, 0x50
    func_005f3210();  // 5f3210                                 // 0x005ea060: jal 0x5f3210
    t0 = sp + 0x40;                                             // 0x005ea064: addiu $t0, $sp, 0x40
    v1 = 2;                                                     // 0x005ea068: addiu $v1, $zero, 2
    if (v0 != v1) goto label_0x5ea098;                          // 0x005ea06c: bne $v0, $v1, 0x5ea098
    a0 = sp + 0x40;                                             // 0x005ea070: addiu $a0, $sp, 0x40
    func_00349ed0();  // 349ed0                                 // 0x005ea074: jal 0x349ed0
    a1 = sp + 0x20;                                             // 0x005ea078: addiu $a1, $sp, 0x20
    *(uint16_t*)((s0) + 0x9a) = v0;                             // 0x005ea07c: sh $v0, 0x9a($s0)
    a0 = s0;                                                    // 0x005ea080: move $a0, $s0
    a1 = 1;                                                     // 0x005ea084: addiu $a1, $zero, 1
    func_005e90d0();  // 5e90d0                                 // 0x005ea088: jal 0x5e90d0
    a2 = 6;                                                     // 0x005ea08c: addiu $a2, $zero, 6
    goto label_0x5ea09c;                                        // 0x005ea090: b 0x5ea09c
    v0 = 1;                                                     // 0x005ea094: addiu $v0, $zero, 1
label_0x5ea098:
    v0 = 0;                                                     // 0x005ea098: move $v0, $zero
label_0x5ea09c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005ea09c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005ea0a0: lq $s0, 0($sp)
    return;                                                     // 0x005ea0a4: jr $ra
    sp = sp + 0x60;                                             // 0x005ea0a8: addiu $sp, $sp, 0x60
}