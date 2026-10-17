void func_005e5f00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005e5f00: addiu $sp, $sp, -0x20
    v1 = 2;                                                     // 0x005e5f04: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005e5f08: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005e5f0c: sq $s0, 0($sp)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x005e5f10: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x5e5ffc;                          // 0x005e5f14: beq $a1, $v1, 0x5e5ffc
    s0 = a0;                                                    // 0x005e5f18: move $s0, $a0
    v1 = 1;                                                     // 0x005e5f1c: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x5e5f90;                          // 0x005e5f20: beq $a1, $v1, 0x5e5f90
    /* nop */                                                   // 0x005e5f24: nop 
    if (a1 == 0) goto label_0x5e5f38;                           // 0x005e5f28: beqz $a1, 0x5e5f38
    /* nop */                                                   // 0x005e5f2c: nop 
    goto label_0x5e603c;                                        // 0x005e5f30: b 0x5e603c
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e5f34: ld $ra, 0x10($sp)
label_0x5e5f38:
    v0 = a1 + 1;                                                // 0x005e5f38: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5f3c: sb $v0, 0xa($s0)
    v1 = *(int16_t*)((s0) + 0xbf4);                             // 0x005e5f40: lh $v1, 0xbf4($s0)
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e5f44: lh $v0, 0x92($s0)
    v0 = v1 + v0;                                               // 0x005e5f48: addu $v0, $v1, $v0
    *(uint16_t*)((s0) + 0x10) = v0;                             // 0x005e5f4c: sh $v0, 0x10($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e5f50: lbu $v0, 0x115($s0)
    v0 = v0 & 0xfe;                                             // 0x005e5f54: andi $v0, $v0, 0xfe
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e5f58: sb $v0, 0x115($s0)
    v0 = *(int16_t*)((s0) + 0xc);                               // 0x005e5f5c: lh $v0, 0xc($s0)
    if (v0 == 0) goto label_0x5e5f7c;                           // 0x005e5f60: beqz $v0, 0x5e5f7c
    /* nop */                                                   // 0x005e5f64: nop 
    a1 = 6;                                                     // 0x005e5f68: addiu $a1, $zero, 6
    func_005e94f0();  // 5e94f0                                 // 0x005e5f6c: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5f70: move $a2, $zero
    goto label_0x5e6038;                                        // 0x005e5f74: b 0x5e6038
    /* nop */                                                   // 0x005e5f78: nop 
label_0x5e5f7c:
    a1 = 0xf;                                                   // 0x005e5f7c: addiu $a1, $zero, 0xf
    func_005e94f0();  // 5e94f0                                 // 0x005e5f80: jal 0x5e94f0
    a2 = 0;                                                     // 0x005e5f84: move $a2, $zero
    goto label_0x5e6038;                                        // 0x005e5f88: b 0x5e6038
    /* nop */                                                   // 0x005e5f8c: nop 
label_0x5e5f90:
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x005e5f90: lwc1 $f1, 0x1e4($s0)
    v0 = 0x40c0 << 16;                                          // 0x005e5f94: lui $v0, 0x40c0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e5f98: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e5f9c: nop 
    FPU_cond = (FPU_F1 < FPU_F0);                               // 0x005e5fa0: c.lt.s $f1, $f0
    if (FPU_cond) goto label_0x5e6000;                          // 0x005e5fa4: bc1t 0x5e6000
    v0 = 0x3f80 << 16;                                          // 0x005e5fa8: lui $v0, 0x3f80
    v0 = 0x4180 << 16;                                          // 0x005e5fac: lui $v0, 0x4180
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005e5fb0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005e5fb4: nop 
    FPU_cond = (FPU_F1 <= FPU_F0);                              // 0x005e5fb8: c.le.s $f1, $f0
    if (!FPU_cond) goto label_0x5e5ff8;                         // 0x005e5fbc: bc1f 0x5e5ff8
    v0 = a1 + 1;                                                // 0x005e5fc0: addiu $v0, $a1, 1
    v1 = *(int16_t*)((s0) + 0x10);                              // 0x005e5fc4: lh $v1, 0x10($s0)
    a2 = 0xa00;                                                 // 0x005e5fc8: addiu $a2, $zero, 0xa00
    v0 = *(int16_t*)((s0) + 0x92);                              // 0x005e5fcc: lh $v0, 0x92($s0)
    v0 = v1 - v0;                                               // 0x005e5fd0: subu $v0, $v1, $v0
    a1 = (int64_t)v0 << 0x30;                                   // 0x005e5fd4: dsll32 $a1, $v0, 0x10
    func_00614d00();  // 614d00                                 // 0x005e5fd8: jal 0x614d00
    a1 = (int64_t)a1 >> 0x30;                                   // 0x005e5fdc: dsra32 $a1, $a1, 0x10
    if (v0 == 0) goto label_0x5e5ffc;                           // 0x005e5fe0: beqz $v0, 0x5e5ffc
    /* nop */                                                   // 0x005e5fe4: nop 
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005e5fe8: lbu $v0, 0xa($s0)
    v0 = v0 + 1;                                                // 0x005e5fec: addiu $v0, $v0, 1
    goto label_0x5e5ffc;                                        // 0x005e5ff0: b 0x5e5ffc
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5ff4: sb $v0, 0xa($s0)
label_0x5e5ff8:
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x005e5ff8: sb $v0, 0xa($s0)
label_0x5e5ffc:
    v0 = 0x3f80 << 16;                                          // 0x005e5ffc: lui $v0, 0x3f80
label_0x5e6000:
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x005e6000: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x005e6004: jal 0x55eb00
    a0 = s0;                                                    // 0x005e6008: move $a0, $s0
    v1 = (int64_t)v0 << 0x38;                                   // 0x005e600c: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x005e6010: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x5e6038;                           // 0x005e6014: blez $v1, 0x5e6038
    /* nop */                                                   // 0x005e6018: nop 
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005e601c: lbu $v0, 0x115($s0)
    a0 = s0;                                                    // 0x005e6020: move $a0, $s0
    a1 = 1;                                                     // 0x005e6024: addiu $a1, $zero, 1
    a2 = 7;                                                     // 0x005e6028: addiu $a2, $zero, 7
    v0 = v0 | 1;                                                // 0x005e602c: ori $v0, $v0, 1
    func_005e90d0();  // 5e90d0                                 // 0x005e6030: jal 0x5e90d0
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005e6034: sb $v0, 0x115($s0)
label_0x5e6038:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005e6038: ld $ra, 0x10($sp)
label_0x5e603c:
    s0 = *(vec128_t*)(sp);                                      // 0x005e603c: lq $s0, 0($sp)
    return;                                                     // 0x005e6040: jr $ra
    sp = sp + 0x20;                                             // 0x005e6044: addiu $sp, $sp, 0x20
}