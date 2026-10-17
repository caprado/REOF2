void func_0058dac0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0058dac0: addiu $sp, $sp, -0x30
    a1 = 1;                                                     // 0x0058dac4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0058dac8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0058dacc: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0xbbd) = a1;                             // 0x0058dad0: sb $a1, 0xbbd($a0)
    *(uint8_t*)((a0) + 0x188) = a1;                             // 0x0058dad4: sb $a1, 0x188($a0)
    v1 = *(uint8_t*)((a0) + 8);                                 // 0x0058dad8: lbu $v1, 8($a0)
    if (v1 == 0) goto label_0x58dbd4;                           // 0x0058dadc: beqz $v1, 0x58dbd4
    s0 = a0;                                                    // 0x0058dae0: move $s0, $a0
    if (v1 != a1) goto label_0x58db10;                          // 0x0058dae4: bne $v1, $a1, 0x58db10
    /* nop */                                                   // 0x0058dae8: nop 
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x0058daec: lbu $a0, 9($s0)
    v1 = 5;                                                     // 0x0058daf0: addiu $v1, $zero, 5
    if (a0 == v1) goto label_0x58dbd4;                          // 0x0058daf4: beq $a0, $v1, 0x58dbd4
    /* nop */                                                   // 0x0058daf8: nop 
    v1 = 6;                                                     // 0x0058dafc: addiu $v1, $zero, 6
    if (a0 != v1) goto label_0x58db10;                          // 0x0058db00: bne $a0, $v1, 0x58db10
    /* nop */                                                   // 0x0058db04: nop 
    goto label_0x58dbd8;                                        // 0x0058db08: b 0x58dbd8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058db0c: ld $ra, 0x10($sp)
label_0x58db10:
    FPU_F3 = *(float*)((s0) + 0x38);  // Load float             // 0x0058db10: lwc1 $f3, 0x38($s0)
    v0 = 0x43fa << 16;                                          // 0x0058db14: lui $v0, 0x43fa
    FPU_F2 = *(float*)((s0) + 0x3c);  // Load float             // 0x0058db18: lwc1 $f2, 0x3c($s0)
    a0 = sp + 0x20;                                             // 0x0058db1c: addiu $a0, $sp, 0x20
    FPU_F1 = *(float*)((s0) + 0x40);  // Load float             // 0x0058db20: lwc1 $f1, 0x40($s0)
    a1 = sp + 0x2f;                                             // 0x0058db24: addiu $a1, $sp, 0x2f
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0058db28: mtc1 $v0, $f0
    a2 = 0x81;                                                  // 0x0058db2c: addiu $a2, $zero, 0x81
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x0058db30: swc1 $f3, 0($a0)
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x0058db34: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x0058db38: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)((sp) + 0x24);  // Load float             // 0x0058db3c: lwc1 $f1, 0x24($sp)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x0058db40: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x0058db44: jal 0x5f2b60
    *(float*)((sp) + 0x24) = FPU_F0;  // Store float            // 0x0058db48: swc1 $f0, 0x24($sp)
    *(float*)((s0) + 0x184) = FPU_F0;  // Store float           // 0x0058db4c: swc1 $f0, 0x184($s0)
    v1 = 0x81;                                                  // 0x0058db50: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x0058db54: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x58dba0;                          // 0x0058db58: bne $a0, $v1, 0x58dba0
    /* nop */                                                   // 0x0058db5c: nop 
    v1 = *(uint8_t*)((s0) + 0xbbb);                             // 0x0058db60: lbu $v1, 0xbbb($s0)
    if (v1 == 0) goto label_0x58db88;                           // 0x0058db64: beqz $v1, 0x58db88
    /* nop */                                                   // 0x0058db68: nop 
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0058db6c: lwc1 $f1, 0x184($s0)
    v1 = 0x431e << 16;                                          // 0x0058db70: lui $v1, 0x431e
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058db74: mtc1 $v1, $f0
    /* nop */                                                   // 0x0058db78: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0058db7c: sub.s $f0, $f1, $f0
    goto label_0x58dba0;                                        // 0x0058db80: b 0x58dba0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0058db84: swc1 $f0, 0x3c($s0)
label_0x58db88:
    FPU_F1 = *(float*)((s0) + 0x184);  // Load float            // 0x0058db88: lwc1 $f1, 0x184($s0)
    v1 = 0x42d8 << 16;                                          // 0x0058db8c: lui $v1, 0x42d8
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x0058db90: mtc1 $v1, $f0
    /* nop */                                                   // 0x0058db94: nop 
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x0058db98: sub.s $f0, $f1, $f0
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x0058db9c: swc1 $f0, 0x3c($s0)
label_0x58dba0:
    v1 = *(int32_t*)((s0) + 0x24);                              // 0x0058dba0: lw $v1, 0x24($s0)
    if (v1 == 0) goto label_0x58dbcc;                           // 0x0058dba4: beqz $v1, 0x58dbcc
    /* nop */                                                   // 0x0058dba8: nop 
    FPU_F1 = *(float*)((v1) + 0x3c);  // Load float             // 0x0058dbac: lwc1 $f1, 0x3c($v1)
    FPU_F0 = *(float*)((s0) + 0x184);  // Load float            // 0x0058dbb0: lwc1 $f0, 0x184($s0)
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x0058dbb4: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x58dbcc;                          // 0x0058dbb8: bc1t 0x58dbcc
    /* nop */                                                   // 0x0058dbbc: nop 
    v1 = 0x4416 << 16;                                          // 0x0058dbc0: lui $v1, 0x4416
    goto label_0x58dbd4;                                        // 0x0058dbc4: b 0x58dbd4
    *(uint32_t*)((s0) + 0xbe4) = v1;                            // 0x0058dbc8: sw $v1, 0xbe4($s0)
label_0x58dbcc:
    FPU_F0 = *(float*)((s0) + 0xc5c);  // Load float            // 0x0058dbcc: lwc1 $f0, 0xc5c($s0)
    *(float*)((s0) + 0xbe4) = FPU_F0;  // Store float           // 0x0058dbd0: swc1 $f0, 0xbe4($s0)
label_0x58dbd4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0058dbd4: ld $ra, 0x10($sp)
label_0x58dbd8:
    s0 = *(vec128_t*)(sp);                                      // 0x0058dbd8: lq $s0, 0($sp)
    return;                                                     // 0x0058dbdc: jr $ra
    sp = sp + 0x30;                                             // 0x0058dbe0: addiu $sp, $sp, 0x30
}