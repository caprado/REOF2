void func_00655f50() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00655f50: addiu $sp, $sp, -0x20
    a1 = 0xff;                                                  // 0x00655f54: addiu $a1, $zero, 0xff
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00655f58: sd $ra, 0x10($sp)
    v1 = 1;                                                     // 0x00655f5c: addiu $v1, $zero, 1
    *(vec128_t*)(sp) = s0;                                      // 0x00655f60: sq $s0, 0($sp)
    *(uint8_t*)((a0) + 0x32) = a1;                              // 0x00655f64: sb $a1, 0x32($a0)
    a1 = *(uint8_t*)((a0) + 0xa);                               // 0x00655f68: lbu $a1, 0xa($a0)
    if (a1 == v1) goto label_0x656008;                          // 0x00655f6c: beq $a1, $v1, 0x656008
    s0 = a0;                                                    // 0x00655f70: move $s0, $a0
    if (a1 == 0) goto label_0x655f84;                           // 0x00655f74: beqz $a1, 0x655f84
    /* nop */                                                   // 0x00655f78: nop 
    goto label_0x656068;                                        // 0x00655f7c: b 0x656068
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00655f80: ld $ra, 0x10($sp)
label_0x655f84:
    v0 = a1 + 1;                                                // 0x00655f84: addiu $v0, $a1, 1
    *(uint8_t*)((s0) + 0xa) = v0;                               // 0x00655f88: sb $v0, 0xa($s0)
    FPU_F12 = 0;  // move to FPU (bit copy)                     // 0x00655f8c: mtc1 $zero, $f12
    a1 = 0x1a;                                                  // 0x00655f90: addiu $a1, $zero, 0x1a
    func_00659ea0();  // 659ea0                                 // 0x00655f94: jal 0x659ea0
    *(uint8_t*)((s0) + 0x54f) = 0;                              // 0x00655f98: sb $zero, 0x54f($s0)
    FPU_F1 = *(float*)((s0) + 0x1e4);  // Load float            // 0x00655f9c: lwc1 $f1, 0x1e4($s0)
    FPU_F0 = 0;  // move to FPU (bit copy)                      // 0x00655fa0: mtc1 $zero, $f0
    /* nop */                                                   // 0x00655fa4: nop 
    FPU_cond = (FPU_F0 == FPU_F1);                              // 0x00655fa8: c.eq.s $f0, $f1
    if (!FPU_cond) goto label_0x655fd0;                         // 0x00655fac: bc1f 0x655fd0
    v1 = 0xff;                                                  // 0x00655fb0: addiu $v1, $zero, 0xff
    *(uint8_t*)((s0) + 0xce6) = v1;                             // 0x00655fb4: sb $v1, 0xce6($s0)
    *(uint8_t*)((s0) + 0xce5) = v1;                             // 0x00655fb8: sb $v1, 0xce5($s0)
    *(uint8_t*)((s0) + 0xce4) = v1;                             // 0x00655fbc: sb $v1, 0xce4($s0)
    FPU_F0 = *(float*)((gp) + -0x7f14);  // Load float          // 0x00655fc0: lwc1 $f0, -0x7f14($gp)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00655fc4: swc1 $f0, 0xbc($s0)
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x00655fc8: swc1 $f0, 0xb8($s0)
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00655fcc: swc1 $f0, 0xb4($s0)
label_0x655fd0:
    v1 = *(uint8_t*)((s0) + 0xbc5);                             // 0x00655fd0: lbu $v1, 0xbc5($s0)
    if (v1 != 0) goto label_0x656064;                           // 0x00655fd4: bnez $v1, 0x656064
    a0 = s0;                                                    // 0x00655fd8: move $a0, $s0
    a1 = 5;                                                     // 0x00655fdc: addiu $a1, $zero, 5
    func_001b8a80();  // 1b8a80                                 // 0x00655fe0: jal 0x1b8a80
    a2 = 0;                                                     // 0x00655fe4: move $a2, $zero
    a1 = 0x55 << 16;                                            // 0x00655fe8: lui $a1, 0x55
    a0 = s0;                                                    // 0x00655fec: move $a0, $s0
    func_00545910();  // 545910                                 // 0x00655ff0: jal 0x545910
    a1 = 0x0054d2e0;  // a1 + -0x2d20                           // 0x00655ff4: addiu $a1, $a1, -0x2d20
    if (v0 == 0) goto label_0x656064;                           // 0x00655ff8: beqz $v0, 0x656064
    v1 = 1;                                                     // 0x00655ffc: addiu $v1, $zero, 1
    goto label_0x656064;                                        // 0x00656000: b 0x656064
    *(uint8_t*)((s0) + 0xbc5) = v1;                             // 0x00656004: sb $v1, 0xbc5($s0)
label_0x656008:
    v0 = 0x3f80 << 16;                                          // 0x00656008: lui $v0, 0x3f80
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x0065600c: mtc1 $v0, $f12
    func_0055eb00();  // 55eb00                                 // 0x00656010: jal 0x55eb00
    /* nop */                                                   // 0x00656014: nop 
    v1 = (int64_t)v0 << 0x38;                                   // 0x00656018: dsll32 $v1, $v0, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x0065601c: dsra32 $v1, $v1, 0x18
    if (v1 <= 0) goto label_0x656064;                           // 0x00656020: blez $v1, 0x656064
    a0 = s0;                                                    // 0x00656024: move $a0, $s0
    func_0065a670();  // 65a670                                 // 0x00656028: jal 0x65a670
    a1 = 1;                                                     // 0x0065602c: addiu $a1, $zero, 1
    v0 = *(uint8_t*)((s0) + 0xbc4);                             // 0x00656030: lbu $v0, 0xbc4($s0)
    a0 = s0;                                                    // 0x00656034: move $a0, $s0
    v0 = v0 + 1;                                                // 0x00656038: addiu $v0, $v0, 1
    func_0057d400();  // 57d400                                 // 0x0065603c: jal 0x57d400
    *(uint8_t*)((s0) + 0xbbb) = v0;                             // 0x00656040: sb $v0, 0xbbb($s0)
    *(float*)((s0) + 0xbc) = FPU_F0;  // Store float            // 0x00656044: swc1 $f0, 0xbc($s0)
    v0 = 1;                                                     // 0x00656048: addiu $v0, $zero, 1
    *(float*)((s0) + 0xb8) = FPU_F0;  // Store float            // 0x0065604c: swc1 $f0, 0xb8($s0)
    a0 = s0;                                                    // 0x00656050: move $a0, $s0
    *(float*)((s0) + 0xb4) = FPU_F0;  // Store float            // 0x00656054: swc1 $f0, 0xb4($s0)
    *(uint8_t*)((s0) + 0x54f) = v0;                             // 0x00656058: sb $v0, 0x54f($s0)
    func_00658c20();  // 658c20                                 // 0x0065605c: jal 0x658c20
    *(uint8_t*)((s0) + 0xbc5) = 0;                              // 0x00656060: sb $zero, 0xbc5($s0)
label_0x656064:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00656064: ld $ra, 0x10($sp)
label_0x656068:
    s0 = *(vec128_t*)(sp);                                      // 0x00656068: lq $s0, 0($sp)
    return;                                                     // 0x0065606c: jr $ra
    sp = sp + 0x20;                                             // 0x00656070: addiu $sp, $sp, 0x20
}