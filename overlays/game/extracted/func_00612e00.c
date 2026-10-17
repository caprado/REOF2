void func_00612e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x00612e00: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00612e04: sd $ra, 0x60($sp)
    *(vec128_t*)((sp) + 0x50) = s4;                             // 0x00612e08: sq $s4, 0x50($sp)
    *(vec128_t*)((sp) + 0x40) = s3;                             // 0x00612e0c: sq $s3, 0x40($sp)
    s4 = a0;                                                    // 0x00612e10: move $s4, $a0
    *(vec128_t*)((sp) + 0x30) = s2;                             // 0x00612e14: sq $s2, 0x30($sp)
    s3 = a1;                                                    // 0x00612e18: move $s3, $a1
    *(vec128_t*)((sp) + 0x20) = s1;                             // 0x00612e1c: sq $s1, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00612e20: sq $s0, 0x10($sp)
    s1 = 0;                                                     // 0x00612e24: move $s1, $zero
    *(float*)((sp) + 4) = FPU_F21;  // Store float              // 0x00612e28: swc1 $f21, 4($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00612e2c: swc1 $f20, 0($sp)
    *(uint32_t*)((sp) + 0x7c) = a2;                             // 0x00612e30: sw $a2, 0x7c($sp)
    FPU_F21 = FPU_F12;                                          // 0x00612e34: mov.s $f21, $f12
    FPU_F20 = FPU_F13;                                          // 0x00612e38: mov.s $f20, $f13
    s0 = (int64_t)s1 << 0x38;                                   // 0x00612e3c: dsll32 $s0, $s1, 0x18
label_0x612e40:
    v0 = 0x48 << 16;                                            // 0x00612e40: lui $v0, 0x48
    s0 = (int64_t)s0 >> 0x38;                                   // 0x00612e44: dsra32 $s0, $s0, 0x18
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x00612e48: addiu $v0, $v0, -0x42d0
    v1 = s0 << 4;                                               // 0x00612e4c: sll $v1, $s0, 4
    a1 = 0;                                                     // 0x00612e50: move $a1, $zero
    v1 = v1 + s0;                                               // 0x00612e54: addu $v1, $v1, $s0
    v1 = v1 << 8;                                               // 0x00612e58: sll $v1, $v1, 8
    s2 = v0 + v1;                                               // 0x00612e5c: addu $s2, $v0, $v1
    func_00639f10();  // 639f10                                 // 0x00612e60: jal 0x639f10
    a0 = s2;                                                    // 0x00612e64: move $a0, $s2
    if (v0 != 0) goto label_0x612ed8;                           // 0x00612e68: bnez $v0, 0x612ed8
    v1 = s0 << 1;                                               // 0x00612e6c: sll $v1, $s0, 1
    a1 = *(int32_t*)((s2) + 0xbb8);                             // 0x00612e70: lw $a1, 0xbb8($s2)
    v1 = a1 & 0x400;                                            // 0x00612e74: andi $v1, $a1, 0x400
    if (v1 != 0) goto label_0x612ed4;                           // 0x00612e78: bnez $v1, 0x612ed4
    /* nop */                                                   // 0x00612e7c: nop 
    a0 = *(uint8_t*)((s2) + 0x54b);                             // 0x00612e80: lbu $a0, 0x54b($s2)
    v1 = 0xa;                                                   // 0x00612e84: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x612ed4;                          // 0x00612e88: beq $a0, $v1, 0x612ed4
    v1 = a1 & 8;                                                // 0x00612e8c: andi $v1, $a1, 8
    if (v1 != 0) goto label_0x612ed4;                           // 0x00612e90: bnez $v1, 0x612ed4
    /* nop */                                                   // 0x00612e94: nop 
    v1 = a1 & 0x1c8;                                            // 0x00612e98: andi $v1, $a1, 0x1c8
    if (v1 != 0) goto label_0x612ed4;                           // 0x00612e9c: bnez $v1, 0x612ed4
    v1 = a1 & 0x8000;                                           // 0x00612ea0: andi $v1, $a1, 0x8000
    if (v1 != 0) goto label_0x612ed4;                           // 0x00612ea4: bnez $v1, 0x612ed4
    /* nop */                                                   // 0x00612ea8: nop 
    a0 = *(int32_t*)((s2) + 0xbbc);                             // 0x00612eac: lw $a0, 0xbbc($s2)
    v1 = 1 << 16;                                               // 0x00612eb0: lui $v1, 1
    v1 = a0 & v1;                                               // 0x00612eb4: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x612ed4;                           // 0x00612eb8: bnez $v1, 0x612ed4
    /* nop */                                                   // 0x00612ebc: nop 
    a0 = *(int32_t*)((s2) + 0xcf0);                             // 0x00612ec0: lw $a0, 0xcf0($s2)
    v1 = 0xff0 << 16;                                           // 0x00612ec4: lui $v1, 0xff0
    v1 = a0 & v1;                                               // 0x00612ec8: and $v1, $a0, $v1
    if (v1 != 0) goto label_0x612ee4;                           // 0x00612ecc: bnez $v1, 0x612ee4
    /* nop */                                                   // 0x00612ed0: nop 
label_0x612ed4:
    v1 = s0 << 1;                                               // 0x00612ed4: sll $v1, $s0, 1
label_0x612ed8:
    v1 = s4 + v1;                                               // 0x00612ed8: addu $v1, $s4, $v1
    goto label_0x612fa0;                                        // 0x00612edc: b 0x612fa0
    *(uint16_t*)((v1) + 0xc00) = 0;                             // 0x00612ee0: sh $zero, 0xc00($v1)
label_0x612ee4:
    a0 = *(uint16_t*)((s2) + 0x1e2);                            // 0x00612ee4: lhu $a0, 0x1e2($s2)
    v1 = *(uint16_t*)((s4) + 0x1e2);                            // 0x00612ee8: lhu $v1, 0x1e2($s4)
    if (a0 != v1) goto label_0x612f00;                          // 0x00612eec: bne $a0, $v1, 0x612f00
    /* nop */                                                   // 0x00612ef0: nop 
    v1 = *(int8_t*)((s2) + 1);                                  // 0x00612ef4: lb $v1, 1($s2)
    if (v1 != 0) goto label_0x612f80;                           // 0x00612ef8: bnez $v1, 0x612f80
    a1 = s2;                                                    // 0x00612efc: move $a1, $s2
label_0x612f00:
    v1 = *(uint8_t*)((s4) + 0xbb2);                             // 0x00612f00: lbu $v1, 0xbb2($s4)
    if (v1 == 0) goto label_0x612f74;                           // 0x00612f04: beqz $v1, 0x612f74
    v1 = s0 << 1;                                               // 0x00612f08: sll $v1, $s0, 1
    a0 = s4;                                                    // 0x00612f0c: move $a0, $s4
    func_0057dea0();  // 57dea0                                 // 0x00612f10: jal 0x57dea0
    a1 = s1;                                                    // 0x00612f14: move $a1, $s1
    v0 = 0x4f00 << 16;                                          // 0x00612f18: lui $v0, 0x4f00
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00612f1c: mtc1 $v0, $f1
    /* nop */                                                   // 0x00612f20: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00612f24: c.le.s $f1, $f0
    if (FPU_cond) goto label_0x612f40;                          // 0x00612f28: bc1t 0x612f40
    /* nop */                                                   // 0x00612f2c: nop 
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00612f30: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00612f34: mfc1 $a1, $f0
    goto label_0x612f5c;                                        // 0x00612f38: b 0x612f5c
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x00612f3c: lbu $a2, 0xca6($s4)
label_0x612f40:
    FPU_F0 = FPU_F0 - FPU_F1;                                   // 0x00612f40: sub.s $f0, $f0, $f1
    v0 = 0x8000 << 16;                                          // 0x00612f44: lui $v0, 0x8000
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00612f48: cvt.w.s $f0, $f0
    a1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00612f4c: mfc1 $a1, $f0
    /* nop */                                                   // 0x00612f50: nop 
    a1 = a1 | v0;                                               // 0x00612f54: or $a1, $a1, $v0
    a2 = *(uint8_t*)((s4) + 0xca6);                             // 0x00612f58: lbu $a2, 0xca6($s4)
label_0x612f5c:
    t0 = s1 & 0xff;                                             // 0x00612f5c: andi $t0, $s1, 0xff
    a0 = s4;                                                    // 0x00612f60: move $a0, $s4
    func_00613b60();  // 613b60                                 // 0x00612f64: jal 0x613b60
    a3 = 0;                                                     // 0x00612f68: move $a3, $zero
    goto label_0x612fa4;                                        // 0x00612f6c: b 0x612fa4
    v1 = s1 + 1;                                                // 0x00612f70: addiu $v1, $s1, 1
label_0x612f74:
    v1 = s4 + v1;                                               // 0x00612f74: addu $v1, $s4, $v1
    goto label_0x612fa0;                                        // 0x00612f78: b 0x612fa0
    *(uint16_t*)((v1) + 0xc00) = 0;                             // 0x00612f7c: sh $zero, 0xc00($v1)
label_0x612f80:
    t1 = s1 & 0xff;                                             // 0x00612f80: andi $t1, $s1, 0xff
    a0 = s4;                                                    // 0x00612f84: move $a0, $s4
    a2 = s3;                                                    // 0x00612f88: move $a2, $s3
    FPU_F12 = FPU_F21;                                          // 0x00612f8c: mov.s $f12, $f21
    a3 = sp + 0x7c;                                             // 0x00612f90: addiu $a3, $sp, 0x7c
    FPU_F13 = FPU_F20;                                          // 0x00612f94: mov.s $f13, $f20
    func_006133f0();  // 6133f0                                 // 0x00612f98: jal 0x6133f0
    t0 = 0;                                                     // 0x00612f9c: move $t0, $zero
label_0x612fa0:
    v1 = s1 + 1;                                                // 0x00612fa0: addiu $v1, $s1, 1
label_0x612fa4:
    s1 = (int64_t)v1 << 0x38;                                   // 0x00612fa4: dsll32 $s1, $v1, 0x18
    s1 = (int64_t)s1 >> 0x38;                                   // 0x00612fa8: dsra32 $s1, $s1, 0x18
    v1 = (s1 < 4) ? 1 : 0;                                      // 0x00612fac: slti $v1, $s1, 4
    if (v1 != 0) goto label_0x612e40;                           // 0x00612fb0: bnez $v1, 0x612e40
    s0 = (int64_t)s1 << 0x38;                                   // 0x00612fb4: dsll32 $s0, $s1, 0x18
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00612fb8: ld $ra, 0x60($sp)
    FPU_F21 = *(float*)((sp) + 4);  // Load float               // 0x00612fbc: lwc1 $f21, 4($sp)
    s4 = *(vec128_t*)((sp) + 0x50);                             // 0x00612fc0: lq $s4, 0x50($sp)
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00612fc4: lwc1 $f20, 0($sp)
    s3 = *(vec128_t*)((sp) + 0x40);                             // 0x00612fc8: lq $s3, 0x40($sp)
    s2 = *(vec128_t*)((sp) + 0x30);                             // 0x00612fcc: lq $s2, 0x30($sp)
    s1 = *(vec128_t*)((sp) + 0x20);                             // 0x00612fd0: lq $s1, 0x20($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00612fd4: lq $s0, 0x10($sp)
    return;                                                     // 0x00612fd8: jr $ra
    sp = sp + 0x80;                                             // 0x00612fdc: addiu $sp, $sp, 0x80
}