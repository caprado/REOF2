void func_00551df0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x60;                                            // 0x00551df0: addiu $sp, $sp, -0x60
    v1 = 0x4348 << 16;                                          // 0x00551df4: lui $v1, 0x4348
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00551df8: sd $ra, 0x10($sp)
    at = 0x63 << 16;                                            // 0x00551dfc: lui $at, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x00551e00: sq $s0, 0($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00551e04: mtc1 $v1, $f0
    FPU_F1 = *(float*)((at) + -0x187c);  // Load float          // 0x00551e08: lwc1 $f1, -0x187c($at)
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x00551e0c: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x551e28;                          // 0x00551e10: bc1t 0x551e28
    /* nop */                                                   // 0x00551e14: nop 
    func_00549300();  // 549300                                 // 0x00551e18: jal 0x549300
    /* nop */                                                   // 0x00551e1c: nop 
    goto label_0x551fc4;                                        // 0x00551e20: b 0x551fc4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551e24: ld $ra, 0x10($sp)
label_0x551e28:
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00551e28: lb $a1, 4($a0)
    v1 = 2;                                                     // 0x00551e2c: addiu $v1, $zero, 2
    if (a1 == v1) goto label_0x551fb8;                          // 0x00551e30: beq $a1, $v1, 0x551fb8
    v1 = 1;                                                     // 0x00551e34: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x551ebc;                          // 0x00551e38: beq $a1, $v1, 0x551ebc
    /* nop */                                                   // 0x00551e3c: nop 
    if (a1 == 0) goto label_0x551e50;                           // 0x00551e40: beqz $a1, 0x551e50
    /* nop */                                                   // 0x00551e44: nop 
    goto label_0x551fc0;                                        // 0x00551e48: b 0x551fc0
    /* nop */                                                   // 0x00551e4c: nop 
label_0x551e50:
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00551e50: sb $v1, 1($a0)
    a3 = 0x0024a7d0;  // gp-0x6920                              // 0x00551e54: addiu $a3, $gp, -0x6920
    v1 = 0x200;                                                 // 0x00551e58: addiu $v1, $zero, 0x200
    a2 = 0x0024a7d2;  // gp-0x691e                              // 0x00551e5c: addiu $a2, $gp, -0x691e
    *(uint16_t*)((a0) + 0x24) = v1;                             // 0x00551e60: sh $v1, 0x24($a0)
    a1 = 0x0024a7d8;  // gp-0x6918                              // 0x00551e64: addiu $a1, $gp, -0x6918
    t0 = *(uint8_t*)((a0) + 2);                                 // 0x00551e68: lbu $t0, 2($a0)
    v1 = 0x0024a7da;  // gp-0x6916                              // 0x00551e6c: addiu $v1, $gp, -0x6916
    t0 = t0 << 2;                                               // 0x00551e70: sll $t0, $t0, 2
    a3 = a3 + t0;                                               // 0x00551e74: addu $a3, $a3, $t0
    a3 = *(int16_t*)(a3);                                       // 0x00551e78: lh $a3, 0($a3)
    *(uint16_t*)((a0) + 0x26) = a3;                             // 0x00551e7c: sh $a3, 0x26($a0)
    a3 = *(uint8_t*)((a0) + 2);                                 // 0x00551e80: lbu $a3, 2($a0)
    a3 = a3 << 2;                                               // 0x00551e84: sll $a3, $a3, 2
    a2 = a2 + a3;                                               // 0x00551e88: addu $a2, $a2, $a3
    a2 = *(int16_t*)(a2);                                       // 0x00551e8c: lh $a2, 0($a2)
    *(uint16_t*)((a0) + 0x28) = a2;                             // 0x00551e90: sh $a2, 0x28($a0)
    a2 = *(uint8_t*)((a0) + 2);                                 // 0x00551e94: lbu $a2, 2($a0)
    a2 = a2 << 2;                                               // 0x00551e98: sll $a2, $a2, 2
    a1 = a1 + a2;                                               // 0x00551e9c: addu $a1, $a1, $a2
    a1 = *(int16_t*)(a1);                                       // 0x00551ea0: lh $a1, 0($a1)
    *(uint16_t*)((a0) + 0x3c) = a1;                             // 0x00551ea4: sh $a1, 0x3c($a0)
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00551ea8: lbu $a1, 2($a0)
    a1 = a1 << 2;                                               // 0x00551eac: sll $a1, $a1, 2
    v1 = v1 + a1;                                               // 0x00551eb0: addu $v1, $v1, $a1
    v1 = *(int16_t*)(v1);                                       // 0x00551eb4: lh $v1, 0($v1)
    *(uint16_t*)((a0) + 0x3e) = v1;                             // 0x00551eb8: sh $v1, 0x3e($a0)
label_0x551ebc:
    a1 = *(uint8_t*)((a0) + 2);                                 // 0x00551ebc: lbu $a1, 2($a0)
    v1 = 1;                                                     // 0x00551ec0: addiu $v1, $zero, 1
    if (a1 != v1) goto label_0x551fc0;                          // 0x00551ec4: bne $a1, $v1, 0x551fc0
    at = 0x63 << 16;                                            // 0x00551ec8: lui $at, 0x63
    FPU_F1 = *(float*)((at) + -0x187c);  // Load float          // 0x00551ecc: lwc1 $f1, -0x187c($at)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00551ed0: mtc1 $zero, $f0
    /* nop */                                                   // 0x00551ed4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x00551ed8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x551eec;                         // 0x00551edc: bc1f 0x551eec
    /* nop */                                                   // 0x00551ee0: nop 
    goto label_0x551f10;                                        // 0x00551ee4: b 0x551f10
    *(uint8_t*)((a0) + 1) = 0;                                  // 0x00551ee8: sb $zero, 1($a0)
label_0x551eec:
    *(uint8_t*)((a0) + 1) = v1;                                 // 0x00551eec: sb $v1, 1($a0)
    at = 0x63 << 16;                                            // 0x00551ef0: lui $at, 0x63
    FPU_F1 = *(float*)((gp) + -0x7da4);  // Load float          // 0x00551ef4: lwc1 $f1, -0x7da4($gp)
    FPU_F0 = *(float*)((at) + -0x187c);  // Load float          // 0x00551ef8: lwc1 $f0, -0x187c($at)
    FPU_F0 = FPU_F1 * FPU_F0;                                   // 0x00551efc: mul.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00551f00: cvt.w.s $f0, $f0
    v0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00551f04: mfc1 $v0, $f0
    /* nop */                                                   // 0x00551f08: nop 
    *(uint16_t*)((a0) + 0x3c) = v0;                             // 0x00551f0c: sh $v0, 0x3c($a0)
label_0x551f10:
    at = 0x63 << 16;                                            // 0x00551f10: lui $at, 0x63
    a1 = 0x5f << 16;                                            // 0x00551f14: lui $a1, 0x5f
    FPU_F0 = *(float*)((at) + -0x187c);  // Load float          // 0x00551f18: lwc1 $f0, -0x187c($at)
    a0 = sp + 0x40;                                             // 0x00551f1c: addiu $a0, $sp, 0x40
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00551f20: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00551f24: mfc1 $a2, $f0
    func_0010a4d8();  // 10a4d8                                 // 0x00551f28: jal 0x10a4d8
    a1 = 0x005f1380;  // a1 + 0x1380                            // 0x00551f2c: addiu $a1, $a1, 0x1380
    a0 = sp + 0x40;                                             // 0x00551f30: addiu $a0, $sp, 0x40
    func_00554440();  // 554440                                 // 0x00551f34: jal 0x554440
    a1 = sp + 0x20;                                             // 0x00551f38: addiu $a1, $sp, 0x20
    a1 = 0x5f << 16;                                            // 0x00551f3c: lui $a1, 0x5f
    a0 = sp + 0x40;                                             // 0x00551f40: addiu $a0, $sp, 0x40
    a1 = 0x005f1388;  // a1 + 0x1388                            // 0x00551f44: addiu $a1, $a1, 0x1388
    func_0010a4d8();  // 10a4d8                                 // 0x00551f48: jal 0x10a4d8
    a2 = sp + 0x20;                                             // 0x00551f4c: addiu $a2, $sp, 0x20
    func_0010ae00();  // 10ae00                                 // 0x00551f50: jal 0x10ae00
    a0 = sp + 0x40;                                             // 0x00551f54: addiu $a0, $sp, 0x40
    s0 = v0;                                                    // 0x00551f58: move $s0, $v0
    func_00546080();  // 546080                                 // 0x00551f5c: jal 0x546080
    a0 = 0;                                                     // 0x00551f60: move $a0, $zero
    func_005460a0();  // 5460a0                                 // 0x00551f64: jal 0x5460a0
    a0 = 0x14;                                                  // 0x00551f68: addiu $a0, $zero, 0x14
    v0 = s0 << 2;                                               // 0x00551f6c: sll $v0, $s0, 2
    v0 = v0 + s0;                                               // 0x00551f70: addu $v0, $v0, $s0
    v1 = v0 << 2;                                               // 0x00551f74: sll $v1, $v0, 2
    if (v1 >= 0) goto label_0x551f88;                           // 0x00551f78: bgez $v1, 0x551f88
    v0 = v1 >> 1;                                               // 0x00551f7c: sra $v0, $v1, 1
    v0 = v1 + 1;                                                // 0x00551f80: addiu $v0, $v1, 1
    v0 = v0 >> 1;                                               // 0x00551f84: sra $v0, $v0, 1
label_0x551f88:
    if (v0 >= 0) goto label_0x551f98;                           // 0x00551f88: bgez $v0, 0x551f98
    v1 = v0 >> 1;                                               // 0x00551f8c: sra $v1, $v0, 1
    v0 = v0 + 1;                                                // 0x00551f90: addiu $v0, $v0, 1
    v1 = v0 >> 1;                                               // 0x00551f94: sra $v1, $v0, 1
label_0x551f98:
    v0 = 0x140;                                                 // 0x00551f98: addiu $v0, $zero, 0x140
    a1 = 0x136;                                                 // 0x00551f9c: addiu $a1, $zero, 0x136
    a0 = v0 - v1;                                               // 0x00551fa0: subu $a0, $v0, $v1
    a2 = 2;                                                     // 0x00551fa4: addiu $a2, $zero, 2
    func_00545fa0();  // 545fa0                                 // 0x00551fa8: jal 0x545fa0
    a3 = sp + 0x40;                                             // 0x00551fac: addiu $a3, $sp, 0x40
    goto label_0x551fc0;                                        // 0x00551fb0: b 0x551fc0
    /* nop */                                                   // 0x00551fb4: nop 
label_0x551fb8:
    func_00549300();  // 549300                                 // 0x00551fb8: jal 0x549300
    /* nop */                                                   // 0x00551fbc: nop 
label_0x551fc0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00551fc0: ld $ra, 0x10($sp)
label_0x551fc4:
    s0 = *(vec128_t*)(sp);                                      // 0x00551fc4: lq $s0, 0($sp)
    return;                                                     // 0x00551fc8: jr $ra
    sp = sp + 0x60;                                             // 0x00551fcc: addiu $sp, $sp, 0x60
}