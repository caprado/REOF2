void func_00676f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00676f20: addiu $sp, $sp, -0x20
    v0 = 0x3f80 << 16;                                          // 0x00676f24: lui $v0, 0x3f80
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00676f28: sd $ra, 0x10($sp)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00676f2c: mtc1 $v0, $f0
    *(vec128_t*)(sp) = s0;                                      // 0x00676f30: sq $s0, 0($sp)
    FPU_F2 = *(float*)((a0) + 0xc5c);  // Load float            // 0x00676f34: lwc1 $f2, 0xc5c($a0)
    s0 = a0;                                                    // 0x00676f38: move $s0, $a0
    FPU_F1 = *(float*)((gp) + -0x7de0);  // Load float          // 0x00676f3c: lwc1 $f1, -0x7de0($gp)
    FPU_F1 = FPU_F2 - FPU_F1;                                   // 0x00676f40: sub.s $f1, $f2, $f1
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00676f44: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x676f54;                         // 0x00676f48: bc1f 0x676f54
    *(float*)((a0) + 0xc5c) = FPU_F1;  // Store float           // 0x00676f4c: swc1 $f1, 0xc5c($a0)
    *(float*)((s0) + 0xc5c) = FPU_F0;  // Store float           // 0x00676f50: swc1 $f0, 0xc5c($s0)
label_0x676f54:
    func_00687ad0();  // 687ad0                                 // 0x00676f54: jal 0x687ad0
    a0 = s0;                                                    // 0x00676f58: move $a0, $s0
    if (v0 != 0) goto label_0x676fc4;                           // 0x00676f5c: bnez $v0, 0x676fc4
    /* nop */                                                   // 0x00676f60: nop 
    FPU_F12 = *(float*)((s0) + 0xc5c);  // Load float           // 0x00676f64: lwc1 $f12, 0xc5c($s0)
    func_0055eb00();  // 55eb00                                 // 0x00676f68: jal 0x55eb00
    a0 = s0;                                                    // 0x00676f6c: move $a0, $s0
    a0 = (int64_t)v0 << 0x38;                                   // 0x00676f70: dsll32 $a0, $v0, 0x18
    v1 = 2;                                                     // 0x00676f74: addiu $v1, $zero, 2
    a0 = (int64_t)a0 >> 0x38;                                   // 0x00676f78: dsra32 $a0, $a0, 0x18
    if (a0 != v1) goto label_0x676fb0;                          // 0x00676f7c: bne $a0, $v1, 0x676fb0
    /* nop */                                                   // 0x00676f80: nop 
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00676f84: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00676f88: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00676f8c: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00676f90: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00676f94: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x676fc4;                            // 0x00676f98: bgtz $v1, 0x676fc4
    a0 = s0;                                                    // 0x00676f9c: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00676fa0: jal 0x685230
    /* nop */                                                   // 0x00676fa4: nop 
    goto label_0x676fc8;                                        // 0x00676fa8: b 0x676fc8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676fac: ld $ra, 0x10($sp)
label_0x676fb0:
    v1 = *(int8_t*)((s0) + 0xd5d);                              // 0x00676fb0: lb $v1, 0xd5d($s0)
    if (v1 == 0) goto label_0x676fc4;                           // 0x00676fb4: beqz $v1, 0x676fc4
    a0 = s0;                                                    // 0x00676fb8: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00676fbc: jal 0x685230
    /* nop */                                                   // 0x00676fc0: nop 
label_0x676fc4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00676fc4: ld $ra, 0x10($sp)
label_0x676fc8:
    s0 = *(vec128_t*)(sp);                                      // 0x00676fc8: lq $s0, 0($sp)
    return;                                                     // 0x00676fcc: jr $ra
    sp = sp + 0x20;                                             // 0x00676fd0: addiu $sp, $sp, 0x20
}