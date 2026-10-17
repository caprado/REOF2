void func_00679f20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00679f20: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00679f24: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00679f28: sq $s0, 0($sp)
    v0 = *(int16_t*)((a0) + 0xc);                               // 0x00679f2c: lh $v0, 0xc($a0)
    if (v0 <= 0) goto label_0x679f70;                           // 0x00679f30: blez $v0, 0x679f70
    s0 = a0;                                                    // 0x00679f34: move $s0, $a0
    v1 = v0 + -1;                                               // 0x00679f38: addiu $v1, $v0, -1
    *(uint16_t*)((s0) + 0xc) = v1;                              // 0x00679f3c: sh $v1, 0xc($s0)
    v0 = 0x40a0 << 16;                                          // 0x00679f40: lui $v0, 0x40a0
    FPU_F1 = *(float*)((s0) + 0xcc);  // Load float             // 0x00679f44: lwc1 $f1, 0xcc($s0)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00679f48: mtc1 $v0, $f2
    FPU_F0 = *(float*)((s0) + 0x38);  // Load float             // 0x00679f4c: lwc1 $f0, 0x38($s0)
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00679f50: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00679f54: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x38) = FPU_F0;  // Store float            // 0x00679f58: swc1 $f0, 0x38($s0)
    FPU_F1 = *(float*)((s0) + 0xd4);  // Load float             // 0x00679f5c: lwc1 $f1, 0xd4($s0)
    FPU_F0 = *(float*)((s0) + 0x40);  // Load float             // 0x00679f60: lwc1 $f0, 0x40($s0)
    FPU_F1 = FPU_F1 / FPU_F2;                                   // 0x00679f64: div.s $f1, $f1, $f2
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x00679f68: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x40) = FPU_F0;  // Store float            // 0x00679f6c: swc1 $f0, 0x40($s0)
label_0x679f70:
    v1 = 1;                                                     // 0x00679f70: addiu $v1, $zero, 1
    v0 = 6;                                                     // 0x00679f74: addiu $v0, $zero, 6
    *(uint8_t*)((s0) + 0xc9e) = v1;                             // 0x00679f78: sb $v1, 0xc9e($s0)
    v1 = *(uint8_t*)((s0) + 0xb36);                             // 0x00679f7c: lbu $v1, 0xb36($s0)
    if (v1 != v0) goto label_0x679fa4;                          // 0x00679f80: bne $v1, $v0, 0x679fa4
    /* nop */                                                   // 0x00679f84: nop 
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00679f88: sb $v0, 0xa($s0)
    a0 = s0;                                                    // 0x00679f8c: move $a0, $s0
    a1 = 0x20;                                                  // 0x00679f90: addiu $a1, $zero, 0x20
    func_00686670();  // 686670                                 // 0x00679f94: jal 0x686670
    a2 = 0;                                                     // 0x00679f98: move $a2, $zero
    goto label_0x679ff8;                                        // 0x00679f9c: b 0x679ff8
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679fa0: ld $ra, 0x10($sp)
label_0x679fa4:
    v0 = 0x3f80 << 16;                                          // 0x00679fa4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00679fa8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00679fac: jal 0x55eb00
    a0 = s0;                                                    // 0x00679fb0: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x00679fb4: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00679fb8: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x679ff4;                           // 0x00679fbc: blez $v1, 0x679ff4
    /* nop */                                                   // 0x00679fc0: nop 
    v1 = *(uint8_t*)((s0) + 0xa);                               // 0x00679fc4: lbu $v1, 0xa($s0)
    v0 = 4;                                                     // 0x00679fc8: addiu $v0, $zero, 4
    a0 = s0;                                                    // 0x00679fcc: move $a0, $s0
    a1 = 0x1f;                                                  // 0x00679fd0: addiu $a1, $zero, 0x1f
    a2 = 0;                                                     // 0x00679fd4: move $a2, $zero
    v1 = v1 + 1;                                                // 0x00679fd8: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0xa) = v1;                               // 0x00679fdc: sb $v1, 0xa($s0)
    *(uint16_t*)((s0) + 0xe) = v0;                              // 0x00679fe0: sh $v0, 0xe($s0)
    func_00686670();  // 686670                                 // 0x00679fe4: jal 0x686670
    *(uint16_t*)((s0) + 0x10) = 0;                              // 0x00679fe8: sh $zero, 0x10($s0)
    func_0055efb0();  // 55efb0                                 // 0x00679fec: jal 0x55efb0
    a0 = s0;                                                    // 0x00679ff0: move $a0, $s0
label_0x679ff4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00679ff4: ld $ra, 0x10($sp)
label_0x679ff8:
    s0 = *(vec128_t*)(sp);                                      // 0x00679ff8: lq $s0, 0($sp)
    return;                                                     // 0x00679ffc: jr $ra
    sp = sp + 0x20;                                             // 0x0067a000: addiu $sp, $sp, 0x20
}