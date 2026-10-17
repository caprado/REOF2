void func_00679e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00679e00: addiu $sp, $sp, -0x40
    a1 = 1;                                                     // 0x00679e04: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00679e08: sd $ra, 0x20($sp)
    v1 = 0xb0;                                                  // 0x00679e0c: addiu $v1, $zero, 0xb0
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00679e10: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00679e14: sq $s0, 0($sp)
    s0 = *(int32_t*)((a0) + 0x24);                              // 0x00679e18: lw $s0, 0x24($a0)
    *(uint8_t*)((a0) + 0xc9e) = a1;                             // 0x00679e1c: sb $a1, 0xc9e($a0)
    a1 = *(uint8_t*)((s0) + 0x54b);                             // 0x00679e20: lbu $a1, 0x54b($s0)
    if (a1 != v1) goto label_0x679ecc;                          // 0x00679e24: bne $a1, $v1, 0x679ecc
    s1 = a0;                                                    // 0x00679e28: move $s1, $a0
    v0 = *(uint8_t*)((s1) + 0xa);                               // 0x00679e2c: lbu $v0, 0xa($s1)
    a1 = 0x1d;                                                  // 0x00679e30: addiu $a1, $zero, 0x1d
    a2 = 0;                                                     // 0x00679e34: move $a2, $zero
    v0 = v0 + 1;                                                // 0x00679e38: addiu $v0, $v0, 1
    func_00686670();  // 686670                                 // 0x00679e3c: jal 0x686670
    *(uint8_t*)((s1) + 0xa) = v0;                               // 0x00679e40: sb $v0, 0xa($s1)
    a1 = 0x72 << 16;                                            // 0x00679e44: lui $a1, 0x72
    v0 = 0x4780 << 16;                                          // 0x00679e48: lui $v0, 0x4780
    a1 = 0x00726aa0;  // a1 + 0x6aa0                            // 0x00679e4c: addiu $a1, $a1, 0x6aa0
    a0 = sp + 0x30;                                             // 0x00679e50: addiu $a0, $sp, 0x30
    v1 = g_00726aa0;  // Global at 0x00726aa0                   // 0x00679e54: ld $v1, 0($a1)
    FPU_F1 = *(float*)((a1) + 8);  // Load float                // 0x00679e58: lwc1 $f1, 8($a1)
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00679e5c: mtc1 $v0, $f0
    *(uint64_t*)(a0) = v1;                                      // 0x00679e60: sd $v1, 0($a0)
    *(float*)((a0) + 8) = FPU_F1;  // Store float               // 0x00679e64: swc1 $f1, 8($a0)
    v0 = *(uint16_t*)((s1) + 0x92);                             // 0x00679e68: lhu $v0, 0x92($s1)
    FPU_F1 = *(float*)((gp) + -0x7e10);  // Load float          // 0x00679e6c: lwc1 $f1, -0x7e10($gp)
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x00679e70: mtc1 $v0, $f2
    /* nop */                                                   // 0x00679e74: nop 
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x00679e78: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F1 * FPU_F2;                                   // 0x00679e7c: mul.s $f1, $f1, $f2
    FPU_F12 = FPU_F1 / FPU_F0;                                  // 0x00679e80: div.s $f12, $f1, $f0
    /* nop */                                                   // 0x00679e84: nop 
    /* nop */                                                   // 0x00679e88: nop 
    func_00191970();  // 191970                                 // 0x00679e8c: jal 0x191970
    /* nop */                                                   // 0x00679e90: nop 
    a0 = sp + 0x30;                                             // 0x00679e94: addiu $a0, $sp, 0x30
    a1 = s0 + 0x38;                                             // 0x00679e98: addiu $a1, $s0, 0x38
    func_003434f0();  // 3434f0                                 // 0x00679e9c: jal 0x3434f0
    a2 = a0;                                                    // 0x00679ea0: move $a2, $a0
    a0 = s1 + 0xcc;                                             // 0x00679ea4: addiu $a0, $s1, 0xcc
    a1 = sp + 0x30;                                             // 0x00679ea8: addiu $a1, $sp, 0x30
    func_00343560();  // 343560                                 // 0x00679eac: jal 0x343560
    a2 = s1 + 0x38;                                             // 0x00679eb0: addiu $a2, $s1, 0x38
    a0 = 5;                                                     // 0x00679eb4: addiu $a0, $zero, 5
    v1 = 0x62;                                                  // 0x00679eb8: addiu $v1, $zero, 0x62
    *(uint16_t*)((s1) + 0xc) = a0;                              // 0x00679ebc: sh $a0, 0xc($s1)
    *(uint8_t*)((s0) + 0xb36) = v1;                             // 0x00679ec0: sb $v1, 0xb36($s0)
    goto label_0x679f00;                                        // 0x00679ec4: b 0x679f00
    *(uint8_t*)((s1) + 0xd05) = 0;                              // 0x00679ec8: sb $zero, 0xd05($s1)
label_0x679ecc:
    v1 = *(int16_t*)((s1) + 0x10);                              // 0x00679ecc: lh $v1, 0x10($s1)
    v1 = v1 + -1;                                               // 0x00679ed0: addiu $v1, $v1, -1
    *(uint16_t*)((s1) + 0x10) = v1;                             // 0x00679ed4: sh $v1, 0x10($s1)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00679ed8: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00679edc: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x679f00;                            // 0x00679ee0: bgtz $v1, 0x679f00
    /* nop */                                                   // 0x00679ee4: nop 
    func_006882f0();  // 6882f0                                 // 0x00679ee8: jal 0x6882f0
    /* nop */                                                   // 0x00679eec: nop 
    a0 = *(int32_t*)((s1) + 0xcb0);                             // 0x00679ef0: lw $a0, 0xcb0($s1)
    v1 = -0x2001;                                               // 0x00679ef4: addiu $v1, $zero, -0x2001
    v1 = a0 & v1;                                               // 0x00679ef8: and $v1, $a0, $v1
    *(uint32_t*)((s1) + 0xcb0) = v1;                            // 0x00679efc: sw $v1, 0xcb0($s1)
label_0x679f00:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00679f00: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00679f04: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00679f08: lq $s0, 0($sp)
    return;                                                     // 0x00679f0c: jr $ra
    sp = sp + 0x40;                                             // 0x00679f10: addiu $sp, $sp, 0x40
}