void func_005b1db0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005b1db0: addiu $sp, $sp, -0x30
    v0 = 0x4396 << 16;                                          // 0x005b1db4: lui $v0, 0x4396
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b1db8: sd $ra, 0x10($sp)
    v1 = sp + 0x20;                                             // 0x005b1dbc: addiu $v1, $sp, 0x20
    *(vec128_t*)(sp) = s0;                                      // 0x005b1dc0: sq $s0, 0($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1dc4: mtc1 $v0, $f0
    FPU_F3 = *(float*)(a0);  // Load float                      // 0x005b1dc8: lwc1 $f3, 0($a0)
    s0 = sp + 0x24;                                             // 0x005b1dcc: addiu $s0, $sp, 0x24
    FPU_F2 = *(float*)((a0) + 4);  // Load float                // 0x005b1dd0: lwc1 $f2, 4($a0)
    a1 = sp + 0x2f;                                             // 0x005b1dd4: addiu $a1, $sp, 0x2f
    FPU_F1 = *(float*)((a0) + 8);  // Load float                // 0x005b1dd8: lwc1 $f1, 8($a0)
    a2 = 0x81;                                                  // 0x005b1ddc: addiu $a2, $zero, 0x81
    *(float*)(v1) = FPU_F3;  // Store float                     // 0x005b1de0: swc1 $f3, 0($v1)
    a0 = v1;                                                    // 0x005b1de4: move $a0, $v1
    *(float*)((v1) + 4) = FPU_F2;  // Store float               // 0x005b1de8: swc1 $f2, 4($v1)
    *(float*)((v1) + 8) = FPU_F1;  // Store float               // 0x005b1dec: swc1 $f1, 8($v1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b1df0: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b1df4: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b1df8: jal 0x5f2b60
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1dfc: swc1 $f0, 0($s0)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1e00: swc1 $f0, 0($s0)
    v1 = 0x81;                                                  // 0x005b1e04: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x2f);                              // 0x005b1e08: lbu $a0, 0x2f($sp)
    if (a0 != v1) goto label_0x5b1e68;                          // 0x005b1e0c: bne $a0, $v1, 0x5b1e68
    /* nop */                                                   // 0x005b1e10: nop 
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b1e14: lwc1 $f1, 0($s0)
    v0 = 0x4000 << 16;                                          // 0x005b1e18: lui $v0, 0x4000
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1e1c: mtc1 $v0, $f0
    t2 = 0x63 << 16;                                            // 0x005b1e20: lui $t2, 0x63
    a0 = 0;                                                     // 0x005b1e24: move $a0, $zero
    a1 = sp + 0x20;                                             // 0x005b1e28: addiu $a1, $sp, 0x20
    v0 = 1 << 16;                                               // 0x005b1e2c: lui $v0, 1
    a2 = 0xff;                                                  // 0x005b1e30: addiu $a2, $zero, 0xff
    a3 = 0x89;                                                  // 0x005b1e34: addiu $a3, $zero, 0x89
    t0 = 0;                                                     // 0x005b1e38: move $t0, $zero
    t2 = 0x00628720;  // t2 + -0x78e0                           // 0x005b1e3c: addiu $t2, $t2, -0x78e0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1e40: ori $t1, $v0, 0xa193
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b1e44: add.s $f0, $f1, $f0
    func_00627180();  // 627180                                 // 0x005b1e48: jal 0x627180
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1e4c: swc1 $f0, 0($s0)
    a0 = v0;                                                    // 0x005b1e50: move $a0, $v0
    if (a0 == 0) goto label_0x5b1e68;                           // 0x005b1e54: beqz $a0, 0x5b1e68
    /* nop */                                                   // 0x005b1e58: nop 
    v0 = 0x80;                                                  // 0x005b1e5c: addiu $v0, $zero, 0x80
    func_005be8a0();  // 5be8a0                                 // 0x005b1e60: jal 0x5be8a0
    *(uint16_t*)((a0) + 0x23e) = v0;                            // 0x005b1e64: sh $v0, 0x23e($a0)
label_0x5b1e68:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b1e68: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1e6c: lq $s0, 0($sp)
    return;                                                     // 0x005b1e70: jr $ra
    sp = sp + 0x30;                                             // 0x005b1e74: addiu $sp, $sp, 0x30
}