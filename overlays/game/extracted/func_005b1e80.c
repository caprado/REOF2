void func_005b1e80() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x005b1e80: addiu $sp, $sp, -0x40
    v0 = 0x4348 << 16;                                          // 0x005b1e84: lui $v0, 0x4348
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005b1e88: sd $ra, 0x20($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1e8c: mtc1 $v0, $f0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x005b1e90: sq $s1, 0x10($sp)
    a2 = 0x81;                                                  // 0x005b1e94: addiu $a2, $zero, 0x81
    *(vec128_t*)(sp) = s0;                                      // 0x005b1e98: sq $s0, 0($sp)
    s1 = a0;                                                    // 0x005b1e9c: move $s1, $a0
    FPU_F3 = *(float*)(a1);  // Load float                      // 0x005b1ea0: lwc1 $f3, 0($a1)
    a0 = sp + 0x30;                                             // 0x005b1ea4: addiu $a0, $sp, 0x30
    FPU_F2 = *(float*)((a1) + 4);  // Load float                // 0x005b1ea8: lwc1 $f2, 4($a1)
    s0 = sp + 0x34;                                             // 0x005b1eac: addiu $s0, $sp, 0x34
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x005b1eb0: lwc1 $f1, 8($a1)
    *(float*)(a0) = FPU_F3;  // Store float                     // 0x005b1eb4: swc1 $f3, 0($a0)
    a1 = sp + 0x3f;                                             // 0x005b1eb8: addiu $a1, $sp, 0x3f
    *(float*)((a0) + 4) = FPU_F2;  // Store float               // 0x005b1ebc: swc1 $f2, 4($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x005b1ec0: swc1 $f1, 8($a0)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b1ec4: lwc1 $f1, 0($s0)
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b1ec8: add.s $f0, $f1, $f0
    func_005f2b60();  // 5f2b60                                 // 0x005b1ecc: jal 0x5f2b60
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1ed0: swc1 $f0, 0($s0)
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1ed4: swc1 $f0, 0($s0)
    v1 = 0x81;                                                  // 0x005b1ed8: addiu $v1, $zero, 0x81
    a0 = *(uint8_t*)((sp) + 0x3f);                              // 0x005b1edc: lbu $a0, 0x3f($sp)
    if (a0 != v1) goto label_0x5b1f7c;                          // 0x005b1ee0: bne $a0, $v1, 0x5b1f7c
    /* nop */                                                   // 0x005b1ee4: nop 
    FPU_F0 = *(float*)((s1) + 0x3c);  // Load float             // 0x005b1ee8: lwc1 $f0, 0x3c($s1)
    FPU_F1 = *(float*)(s0);  // Load float                      // 0x005b1eec: lwc1 $f1, 0($s0)
    FPU_cond = (FPU_F0 <= FPU_F1);                              // 0x005b1ef0: c.le.s $f0, $f1
    if (!FPU_cond) goto label_0x5b1f7c;                         // 0x005b1ef4: bc1f 0x5b1f7c
    /* nop */                                                   // 0x005b1ef8: nop 
    v0 = 0x4040 << 16;                                          // 0x005b1efc: lui $v0, 0x4040
    t2 = 0x63 << 16;                                            // 0x005b1f00: lui $t2, 0x63
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005b1f04: mtc1 $v0, $f0
    a0 = 0;                                                     // 0x005b1f08: move $a0, $zero
    a1 = sp + 0x30;                                             // 0x005b1f0c: addiu $a1, $sp, 0x30
    a2 = 0xff;                                                  // 0x005b1f10: addiu $a2, $zero, 0xff
    FPU_F0 = FPU_F1 + FPU_F0;                                   // 0x005b1f14: add.s $f0, $f1, $f0
    v0 = 1 << 16;                                               // 0x005b1f18: lui $v0, 1
    a3 = 0x1e;                                                  // 0x005b1f1c: addiu $a3, $zero, 0x1e
    t0 = 0;                                                     // 0x005b1f20: move $t0, $zero
    t2 = 0x00628840;  // t2 + -0x77c0                           // 0x005b1f24: addiu $t2, $t2, -0x77c0
    t1 = 0x0001a193;  // v0 | 0xa193                            // 0x005b1f28: ori $t1, $v0, 0xa193
    func_00627180();  // 627180                                 // 0x005b1f2c: jal 0x627180
    *(float*)(s0) = FPU_F0;  // Store float                     // 0x005b1f30: swc1 $f0, 0($s0)
    s0 = v0;                                                    // 0x005b1f34: move $s0, $v0
    if (s0 == 0) goto label_0x5b1f7c;                           // 0x005b1f38: beqz $s0, 0x5b1f7c
    /* nop */                                                   // 0x005b1f3c: nop 
    FPU_F12 = *(float*)((gp) + -0x7f9c);  // Load float         // 0x005b1f40: lwc1 $f12, -0x7f9c($gp)
    a0 = s0;                                                    // 0x005b1f44: move $a0, $s0
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x005b1f48: mtc1 $zero, $f13
    func_00627b60();  // 627b60                                 // 0x005b1f4c: jal 0x627b60
    FPU_F14 = FPU_F13;                                          // 0x005b1f50: mov.s $f14, $f13
    FPU_F0 = *(float*)((gp) + -0x7eb8);  // Load float          // 0x005b1f54: lwc1 $f0, -0x7eb8($gp)
    v1 = 0x12c;                                                 // 0x005b1f58: addiu $v1, $zero, 0x12c
    *(float*)((s0) + 0xa8) = FPU_F0;  // Store float            // 0x005b1f5c: swc1 $f0, 0xa8($s0)
    a0 = *(int16_t*)((s0) + 0x23e);                             // 0x005b1f60: lh $a0, 0x23e($s0)
    a0 = a0 | 0x100;                                            // 0x005b1f64: ori $a0, $a0, 0x100
    *(uint16_t*)((s0) + 0x23e) = a0;                            // 0x005b1f68: sh $a0, 0x23e($s0)
    *(uint16_t*)((s0) + 0xc) = 0;                               // 0x005b1f6c: sh $zero, 0xc($s0)
    *(uint16_t*)((s0) + 0x12) = v1;                             // 0x005b1f70: sh $v1, 0x12($s0)
    FPU_F0 = *(float*)((gp) + -0x7f64);  // Load float          // 0x005b1f74: lwc1 $f0, -0x7f64($gp)
    *(float*)((s0) + 0xf0) = FPU_F0;  // Store float            // 0x005b1f78: swc1 $f0, 0xf0($s0)
label_0x5b1f7c:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005b1f7c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x005b1f80: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005b1f84: lq $s0, 0($sp)
    return;                                                     // 0x005b1f88: jr $ra
    sp = sp + 0x40;                                             // 0x005b1f8c: addiu $sp, $sp, 0x40
}