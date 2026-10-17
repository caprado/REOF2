void func_00659ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00659ea0: addiu $sp, $sp, -0x40
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00659ea4: sd $ra, 0x30($sp)
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00659ea8: mtc1 $zero, $f13
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00659eac: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00659eb0: sq $s0, 0x10($sp)
    s1 = a0;                                                    // 0x00659eb4: move $s1, $a0
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00659eb8: swc1 $f20, 0($sp)
    s0 = a1;                                                    // 0x00659ebc: move $s0, $a1
    v1 = *(int16_t*)((a0) + 0x520);                             // 0x00659ec0: lh $v1, 0x520($a0)
    if (v1 == s0) goto label_0x659fa4;                          // 0x00659ec4: beq $v1, $s0, 0x659fa4
    FPU_F20 = FPU_F12;                                          // 0x00659ec8: mov.s $f20, $f12
    v0 = 0x1f;                                                  // 0x00659ecc: addiu $v0, $zero, 0x1f
    if (v1 == v0) goto label_0x659eec;                          // 0x00659ed0: beq $v1, $v0, 0x659eec
    /* nop */                                                   // 0x00659ed4: nop 
    if (s0 == v0) goto label_0x659eec;                          // 0x00659ed8: beq $s0, $v0, 0x659eec
    /* nop */                                                   // 0x00659edc: nop 
    v0 = 0x19;                                                  // 0x00659ee0: addiu $v0, $zero, 0x19
    if (v1 != v0) goto label_0x659efc;                          // 0x00659ee4: bne $v1, $v0, 0x659efc
    v0 = 0x18;                                                  // 0x00659ee8: addiu $v0, $zero, 0x18
label_0x659eec:
    v0 = 0x41a0 << 16;                                          // 0x00659eec: lui $v0, 0x41a0
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00659ef0: mtc1 $v0, $f13
    goto label_0x659f8c;                                        // 0x00659ef4: b 0x659f8c
    a1 = (int64_t)s0 << 0x30;                                   // 0x00659ef8: dsll32 $a1, $s0, 0x10
label_0x659efc:
    if (v1 == v0) goto label_0x659f18;                          // 0x00659efc: beq $v1, $v0, 0x659f18
    /* nop */                                                   // 0x00659f00: nop 
    v0 = 0xa;                                                   // 0x00659f04: addiu $v0, $zero, 0xa
    if (v1 == v0) goto label_0x659f18;                          // 0x00659f08: beq $v1, $v0, 0x659f18
    v0 = 0xb;                                                   // 0x00659f0c: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x659f24;                          // 0x00659f10: bne $v1, $v0, 0x659f24
    /* nop */                                                   // 0x00659f14: nop 
label_0x659f18:
    FPU_F13 = 0;  // move to FPU (bit copy)                     // 0x00659f18: mtc1 $zero, $f13
    goto label_0x659f88;                                        // 0x00659f1c: b 0x659f88
    /* nop */                                                   // 0x00659f20: nop 
label_0x659f24:
    v0 = (s0 < 6) ? 1 : 0;                                      // 0x00659f24: slti $v0, $s0, 6
    if (v0 != 0) goto label_0x659f54;                           // 0x00659f28: bnez $v0, 0x659f54
    v0 = 0x1c;                                                  // 0x00659f2c: addiu $v0, $zero, 0x1c
    at = (s0 < 0xa) ? 1 : 0;                                    // 0x00659f30: slti $at, $s0, 0xa
    if (at == 0) goto label_0x659f54;                           // 0x00659f34: beqz $at, 0x659f54
    /* nop */                                                   // 0x00659f38: nop 
    func_0055eff0();  // 55eff0                                 // 0x00659f3c: jal 0x55eff0
    /* nop */                                                   // 0x00659f40: nop 
    v0 = 0x4120 << 16;                                          // 0x00659f44: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00659f48: mtc1 $v0, $f13
    goto label_0x659f88;                                        // 0x00659f4c: b 0x659f88
    /* nop */                                                   // 0x00659f50: nop 
label_0x659f54:
    if (s0 != v0) goto label_0x659f74;                          // 0x00659f54: bne $s0, $v0, 0x659f74
    a0 = s1;                                                    // 0x00659f58: move $a0, $s1
    func_0055eff0();  // 55eff0                                 // 0x00659f5c: jal 0x55eff0
    /* nop */                                                   // 0x00659f60: nop 
    v0 = 0x4120 << 16;                                          // 0x00659f64: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00659f68: mtc1 $v0, $f13
    goto label_0x659f88;                                        // 0x00659f6c: b 0x659f88
    /* nop */                                                   // 0x00659f70: nop 
label_0x659f74:
    v1 = *(uint8_t*)((s1) + 8);                                 // 0x00659f74: lbu $v1, 8($s1)
    v0 = 1;                                                     // 0x00659f78: addiu $v0, $zero, 1
    if (v1 != v0) goto label_0x659f88;                          // 0x00659f7c: bne $v1, $v0, 0x659f88
    v0 = 0x4120 << 16;                                          // 0x00659f80: lui $v0, 0x4120
    FPU_F13 = v0;  // move to FPU (bit copy)                    // 0x00659f84: mtc1 $v0, $f13
label_0x659f88:
    a1 = (int64_t)s0 << 0x30;                                   // 0x00659f88: dsll32 $a1, $s0, 0x10
label_0x659f8c:
    a0 = s1;                                                    // 0x00659f8c: move $a0, $s1
    a1 = (int64_t)a1 >> 0x30;                                   // 0x00659f90: dsra32 $a1, $a1, 0x10
    func_0057cc60();  // 57cc60                                 // 0x00659f94: jal 0x57cc60
    FPU_F12 = FPU_F20;                                          // 0x00659f98: mov.s $f12, $f20
    goto label_0x659fb8;                                        // 0x00659f9c: b 0x659fb8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00659fa0: ld $ra, 0x30($sp)
label_0x659fa4:
    v0 = 0x3f80 << 16;                                          // 0x00659fa4: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00659fa8: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00659fac: jal 0x55eb00
    /* nop */                                                   // 0x00659fb0: nop 
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00659fb4: ld $ra, 0x30($sp)
label_0x659fb8:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00659fb8: lwc1 $f20, 0($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00659fbc: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00659fc0: lq $s0, 0x10($sp)
    return;                                                     // 0x00659fc4: jr $ra
    sp = sp + 0x40;                                             // 0x00659fc8: addiu $sp, $sp, 0x40
}