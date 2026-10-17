void func_005b6ea0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005b6ea0: addiu $sp, $sp, -0x20
    a1 = 1;                                                     // 0x005b6ea4: addiu $a1, $zero, 1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005b6ea8: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005b6eac: sq $s0, 0($sp)
    v1 = *(uint8_t*)((a0) + 0xa);                               // 0x005b6eb0: lbu $v1, 0xa($a0)
    if (v1 == a1) goto label_0x5b6ee8;                          // 0x005b6eb4: beq $v1, $a1, 0x5b6ee8
    s0 = a0;                                                    // 0x005b6eb8: move $s0, $a0
    if (v1 == 0) goto label_0x5b6ecc;                           // 0x005b6ebc: beqz $v1, 0x5b6ecc
    a0 = v1 + 1;                                                // 0x005b6ec0: addiu $a0, $v1, 1
    goto label_0x5b7010;                                        // 0x005b6ec4: b 0x5b7010
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b6ec8: ld $ra, 0x10($sp)
label_0x5b6ecc:
    *(uint8_t*)((s0) + 0xa) = a0;                               // 0x005b6ecc: sb $a0, 0xa($s0)
    v1 = 0x4020 << 16;                                          // 0x005b6ed0: lui $v1, 0x4020
    *(uint8_t*)((s0) + 0xbbd) = a1;                             // 0x005b6ed4: sb $a1, 0xbbd($s0)
    *(uint32_t*)((s0) + 0xcc) = 0;                              // 0x005b6ed8: sw $zero, 0xcc($s0)
    *(uint32_t*)((s0) + 0xd4) = 0;                              // 0x005b6edc: sw $zero, 0xd4($s0)
    goto label_0x5b700c;                                        // 0x005b6ee0: b 0x5b700c
    *(uint32_t*)((s0) + 0xd0) = v1;                             // 0x005b6ee4: sw $v1, 0xd0($s0)
label_0x5b6ee8:
    v1 = 0x5dc;                                                 // 0x005b6ee8: addiu $v1, $zero, 0x5dc
    *(uint8_t*)((s0) + 0xc9e) = a1;                             // 0x005b6eec: sb $a1, 0xc9e($s0)
    FPU_F2 = v1;  // move to FPU (bit copy)                     // 0x005b6ef0: mtc1 $v1, $f2
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b6ef4: lwc1 $f1, 0xd28($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b6ef8: cvt.s.w $f2, $f2
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b6efc: lwc1 $f0, 0x3c($s0)
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005b6f00: add.s $f1, $f2, $f1
    FPU_cond = (FPU_F0 < FPU_F1);                               // 0x005b6f04: c.lt.s $f0, $f1
    if (FPU_cond) goto label_0x5b6f2c;                          // 0x005b6f08: bc1t 0x5b6f2c
    /* nop */                                                   // 0x005b6f0c: nop 
    a0 = 5;                                                     // 0x005b6f10: addiu $a0, $zero, 5
    v1 = 3;                                                     // 0x005b6f14: addiu $v1, $zero, 3
    *(uint8_t*)((s0) + 8) = a0;                                 // 0x005b6f18: sb $a0, 8($s0)
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005b6f1c: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005b6f20: sb $zero, 0xa($s0)
    goto label_0x5b700c;                                        // 0x005b6f24: b 0x5b700c
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005b6f28: sb $zero, 0xb($s0)
label_0x5b6f2c:
    func_005ba1b0();  // 5ba1b0                                 // 0x005b6f2c: jal 0x5ba1b0
    /* nop */                                                   // 0x005b6f30: nop 
    v0 = 0x6a4;                                                 // 0x005b6f34: addiu $v0, $zero, 0x6a4
    FPU_F2 = v0;  // move to FPU (bit copy)                     // 0x005b6f38: mtc1 $v0, $f2
    FPU_F1 = *(float*)((s0) + 0xd28);  // Load float            // 0x005b6f3c: lwc1 $f1, 0xd28($s0)
    FPU_F2 = (float)(int32_t)FPU_F2;  // int -> float           // 0x005b6f40: cvt.s.w $f2, $f2
    FPU_F1 = FPU_F2 + FPU_F1;                                   // 0x005b6f44: add.s $f1, $f2, $f1
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x005b6f48: mtc1 $zero, $f0
    /* nop */                                                   // 0x005b6f4c: nop 
    FPU_cond = (FPU_F1 == FPU_F0);                              // 0x005b6f50: c.eq.s $f1, $f0
    if (FPU_cond) goto label_0x5b6f94;                          // 0x005b6f54: bc1t 0x5b6f94
    /* nop */                                                   // 0x005b6f58: nop 
    FPU_F1 = *(float*)((s0) + 0xd0);  // Load float             // 0x005b6f5c: lwc1 $f1, 0xd0($s0)
    FPU_F0 = *(float*)((s0) + 0x3c);  // Load float             // 0x005b6f60: lwc1 $f0, 0x3c($s0)
    FPU_F0 = FPU_F0 + FPU_F1;                                   // 0x005b6f64: add.s $f0, $f0, $f1
    *(float*)((s0) + 0x3c) = FPU_F0;  // Store float            // 0x005b6f68: swc1 $f0, 0x3c($s0)
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x005b6f6c: lh $v0, 0x90($s0)
    v0 = v0 + -0x400;                                           // 0x005b6f70: addiu $v0, $v0, -0x400
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x005b6f74: sh $v0, 0x90($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6f78: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6f7c: dsra32 $v0, $v0, 0x10
    at = (v0 < -0xfff) ? 1 : 0;                                 // 0x005b6f80: slti $at, $v0, -0xfff
    if (at == 0) goto label_0x5b6fb4;                           // 0x005b6f84: beqz $at, 0x5b6fb4
    v0 = -0x1000;                                               // 0x005b6f88: addiu $v0, $zero, -0x1000
    goto label_0x5b6fb4;                                        // 0x005b6f8c: b 0x5b6fb4
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x005b6f90: sh $v0, 0x90($s0)
label_0x5b6f94:
    v0 = *(int16_t*)((s0) + 0x90);                              // 0x005b6f94: lh $v0, 0x90($s0)
    v0 = v0 + 0x400;                                            // 0x005b6f98: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x90) = v0;                             // 0x005b6f9c: sh $v0, 0x90($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6fa0: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6fa4: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b6fb4;                            // 0x005b6fa8: bltz $v0, 0x5b6fb4
    /* nop */                                                   // 0x005b6fac: nop 
    *(uint16_t*)((s0) + 0x90) = 0;                              // 0x005b6fb0: sh $zero, 0x90($s0)
label_0x5b6fb4:
    v0 = *(int16_t*)((s0) + 0x94);                              // 0x005b6fb4: lh $v0, 0x94($s0)
    if (v0 <= 0) goto label_0x5b6fe0;                           // 0x005b6fb8: blez $v0, 0x5b6fe0
    /* nop */                                                   // 0x005b6fbc: nop 
    v0 = v0 + -0x400;                                           // 0x005b6fc0: addiu $v0, $v0, -0x400
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x005b6fc4: sh $v0, 0x94($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6fc8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6fcc: dsra32 $v0, $v0, 0x10
    if (v0 > 0) goto label_0x5b6ffc;                            // 0x005b6fd0: bgtz $v0, 0x5b6ffc
    /* nop */                                                   // 0x005b6fd4: nop 
    goto label_0x5b6ffc;                                        // 0x005b6fd8: b 0x5b6ffc
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x005b6fdc: sh $zero, 0x94($s0)
label_0x5b6fe0:
    v0 = v0 + 0x400;                                            // 0x005b6fe0: addiu $v0, $v0, 0x400
    *(uint16_t*)((s0) + 0x94) = v0;                             // 0x005b6fe4: sh $v0, 0x94($s0)
    v0 = (int64_t)v0 << 0x30;                                   // 0x005b6fe8: dsll32 $v0, $v0, 0x10
    v0 = (int64_t)v0 >> 0x30;                                   // 0x005b6fec: dsra32 $v0, $v0, 0x10
    if (v0 < 0) goto label_0x5b6ffc;                            // 0x005b6ff0: bltz $v0, 0x5b6ffc
    /* nop */                                                   // 0x005b6ff4: nop 
    *(uint16_t*)((s0) + 0x94) = 0;                              // 0x005b6ff8: sh $zero, 0x94($s0)
label_0x5b6ffc:
    v0 = 0x3f80 << 16;                                          // 0x005b6ffc: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005b7000: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005b7004: jal 0x55eb00
    a0 = s0;                                                    // 0x005b7008: move $a0, $s0
label_0x5b700c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005b700c: ld $ra, 0x10($sp)
label_0x5b7010:
    s0 = *(vec128_t*)(sp);                                      // 0x005b7010: lq $s0, 0($sp)
    return;                                                     // 0x005b7014: jr $ra
    sp = sp + 0x20;                                             // 0x005b7018: addiu $sp, $sp, 0x20
}