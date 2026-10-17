void func_00577e00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x00577e00: addiu $sp, $sp, -0x40
    v1 = 0xc200 << 16;                                          // 0x00577e04: lui $v1, 0xc200
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x00577e08: sd $ra, 0x30($sp)
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00577e0c: mtc1 $v1, $f0
    *(vec128_t*)((sp) + 0x20) = s0;                             // 0x00577e10: sq $s0, 0x20($sp)
    *(float*)((sp) + 0x1c) = FPU_F23;  // Store float           // 0x00577e14: swc1 $f23, 0x1c($sp)
    s0 = a1;                                                    // 0x00577e18: move $s0, $a1
    *(float*)((sp) + 0x18) = FPU_F22;  // Store float           // 0x00577e1c: swc1 $f22, 0x18($sp)
    FPU_F22 = FPU_F13;                                          // 0x00577e20: mov.s $f22, $f13
    *(float*)((sp) + 0x14) = FPU_F21;  // Store float           // 0x00577e24: swc1 $f21, 0x14($sp)
    *(float*)((sp) + 0x10) = FPU_F20;  // Store float           // 0x00577e28: swc1 $f20, 0x10($sp)
    FPU_cond = (FPU_F22 < FPU_F0);                              // 0x00577e2c: c.lt.s $f22, $f0
    FPU_F23 = FPU_F12;                                          // 0x00577e30: mov.s $f23, $f12
    FPU_F21 = FPU_F14;                                          // 0x00577e34: mov.s $f21, $f14
    if (FPU_cond) goto label_0x578bf4;                          // 0x00577e38: bc1t 0x578bf4
    FPU_F20 = FPU_F15;                                          // 0x00577e3c: mov.s $f20, $f15
    v1 = 0x43e0 << 16;                                          // 0x00577e40: lui $v1, 0x43e0
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00577e44: mtc1 $v1, $f0
    /* nop */                                                   // 0x00577e48: nop 
    FPU_cond = (FPU_F22 <= FPU_F0);                             // 0x00577e4c: c.le.s $f22, $f0
    if (FPU_cond) goto label_0x577e60;                          // 0x00577e50: bc1t 0x577e60
    /* nop */                                                   // 0x00577e54: nop 
    goto label_0x578bf8;                                        // 0x00577e58: b 0x578bf8
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00577e5c: ld $ra, 0x30($sp)
label_0x577e60:
    if (s0 != 0) goto label_0x577e70;                           // 0x00577e60: bnez $s0, 0x577e70
    v1 = a0 & 0xff;                                             // 0x00577e64: andi $v1, $a0, 0xff
    s0 = -1;                                                    // 0x00577e68: addiu $s0, $zero, -1
    v1 = a0 & 0xff;                                             // 0x00577e6c: andi $v1, $a0, 0xff
label_0x577e70:
    at = ((unsigned)v1 < (unsigned)0x18) ? 1 : 0;               // 0x00577e70: sltiu $at, $v1, 0x18
    if (at == 0) goto label_0x578bf4;                           // 0x00577e74: beqz $at, 0x578bf4
    /* nop */                                                   // 0x00577e78: nop 
    a0 = 0x5f << 16;                                            // 0x00577e7c: lui $a0, 0x5f
    v1 = v1 << 2;                                               // 0x00577e80: sll $v1, $v1, 2
    a0 = 0x005f2630;  // a0 + 0x2630                            // 0x00577e84: addiu $a0, $a0, 0x2630
    v1 = v1 + a0;                                               // 0x00577e88: addu $v1, $v1, $a0
    v1 = *(int32_t*)(v1);                                       // 0x00577e8c: lw $v1, 0($v1)
    /* indirect jump via v1 (switch / jump table) */            // 0x00577e90: jr $v1
    /* nop */                                                   // 0x00577e94: nop 
    func_005776e0();  // 5776e0                                 // 0x00577e98: jal 0x5776e0
    a0 = 0;                                                     // 0x00577e9c: move $a0, $zero
    a1 = v0;                                                    // 0x00577ea0: move $a1, $v0
    a0 = s0;                                                    // 0x00577ea4: move $a0, $s0
    v0 = 0x4000 << 16;                                          // 0x00577ea8: lui $v0, 0x4000
    t0 = 0x16;                                                  // 0x00577eac: addiu $t0, $zero, 0x16
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00577eb0: mtc1 $v0, $f1
    t1 = 0x1d;                                                  // 0x00577eb4: addiu $t1, $zero, 0x1d
    t2 = 0x2a;                                                  // 0x00577eb8: addiu $t2, $zero, 0x2a
    t3 = 0x20;                                                  // 0x00577ebc: addiu $t3, $zero, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00577ec0: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577ec4: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577ec8: nop 
    FPU_F1 = FPU_F23 - FPU_F1;                                  // 0x00577ecc: sub.s $f1, $f23, $f1
    v0 = 0x41;                                                  // 0x00577ed0: addiu $v0, $zero, 0x41
    *(uint64_t*)(sp) = v0;                                      // 0x00577ed4: sd $v0, 0($sp)
    FPU_F0 = FPU_F22 - FPU_F0;                                  // 0x00577ed8: sub.s $f0, $f22, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577edc: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00577ee0: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577ee4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577ee8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577eec: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00577ef0: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00577ef4: jal 0x5776e0
    a0 = 0;                                                     // 0x00577ef8: move $a0, $zero
    a1 = v0;                                                    // 0x00577efc: move $a1, $v0
    a0 = s0;                                                    // 0x00577f00: move $a0, $s0
    v0 = 0x4190 << 16;                                          // 0x00577f04: lui $v0, 0x4190
    t0 = 0x52;                                                  // 0x00577f08: addiu $t0, $zero, 0x52
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00577f0c: mtc1 $v0, $f1
    t1 = 0x1d;                                                  // 0x00577f10: addiu $t1, $zero, 0x1d
    t2 = 0x40;                                                  // 0x00577f14: addiu $t2, $zero, 0x40
    t3 = 0x20;                                                  // 0x00577f18: addiu $t3, $zero, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00577f1c: lui $v0, 0x3f80
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00577f20: mtc1 $v0, $f0
    /* nop */                                                   // 0x00577f24: nop 
    FPU_F1 = FPU_F1 + FPU_F23;                                  // 0x00577f28: add.s $f1, $f1, $f23
    v0 = 0x61;                                                  // 0x00577f2c: addiu $v0, $zero, 0x61
    *(uint64_t*)(sp) = v0;                                      // 0x00577f30: sd $v0, 0($sp)
    v0 = 0x41;                                                  // 0x00577f34: addiu $v0, $zero, 0x41
    FPU_F0 = FPU_F22 - FPU_F0;                                  // 0x00577f38: sub.s $f0, $f22, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577f3c: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00577f40: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577f44: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577f48: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577f4c: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00577f50: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00577f54: jal 0x5776e0
    a0 = 0;                                                     // 0x00577f58: move $a0, $zero
    v1 = 0x42c8 << 16;                                          // 0x00577f5c: lui $v1, 0x42c8
    a0 = s0;                                                    // 0x00577f60: move $a0, $s0
    FPU_F1 = v1;  // move to FPU (bit copy)                     // 0x00577f64: mtc1 $v1, $f1
    a1 = v0;                                                    // 0x00577f68: move $a1, $v0
    t0 = 0x10;                                                  // 0x00577f6c: addiu $t0, $zero, 0x10
    t1 = 0x1d;                                                  // 0x00577f70: addiu $t1, $zero, 0x1d
    v1 = 0x3f80 << 16;                                          // 0x00577f74: lui $v1, 0x3f80
    t2 = 0x70;                                                  // 0x00577f78: addiu $t2, $zero, 0x70
    FPU_F0 = v1;  // move to FPU (bit copy)                     // 0x00577f7c: mtc1 $v1, $f0
    t3 = 0x20;                                                  // 0x00577f80: addiu $t3, $zero, 0x20
    FPU_F1 = FPU_F1 + FPU_F23;                                  // 0x00577f84: add.s $f1, $f1, $f23
    v1 = 0x81;                                                  // 0x00577f88: addiu $v1, $zero, 0x81
    *(uint64_t*)(sp) = v1;                                      // 0x00577f8c: sd $v1, 0($sp)
    v1 = 0x41;                                                  // 0x00577f90: addiu $v1, $zero, 0x41
    FPU_F0 = FPU_F22 - FPU_F0;                                  // 0x00577f94: sub.s $f0, $f22, $f0
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577f98: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00577f9c: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577fa0: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577fa4: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577fa8: jal 0x575370
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00577fac: sd $v1, 8($sp)
    goto label_0x578bf4;                                        // 0x00577fb0: b 0x578bf4
    /* nop */                                                   // 0x00577fb4: nop 
    func_005776e0();  // 5776e0                                 // 0x00577fb8: jal 0x5776e0
    a0 = 0;                                                     // 0x00577fbc: move $a0, $zero
    a1 = v0;                                                    // 0x00577fc0: move $a1, $v0
    t1 = 0x20;                                                  // 0x00577fc4: addiu $t1, $zero, 0x20
    v0 = 0x3f80 << 16;                                          // 0x00577fc8: lui $v0, 0x3f80
    a0 = s0;                                                    // 0x00577fcc: move $a0, $s0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x00577fd0: mtc1 $v0, $f1
    t0 = 0x16;                                                  // 0x00577fd4: addiu $t0, $zero, 0x16
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00577fd8: cvt.w.s $f0, $f22
    t2 = 0x2a;                                                  // 0x00577fdc: addiu $t2, $zero, 0x2a
    v0 = 0x41;                                                  // 0x00577fe0: addiu $v0, $zero, 0x41
    t3 = t1;                                                    // 0x00577fe4: move $t3, $t1
    *(uint64_t*)(sp) = v0;                                      // 0x00577fe8: sd $v0, 0($sp)
    FPU_F1 = FPU_F23 - FPU_F1;                                  // 0x00577fec: sub.s $f1, $f23, $f1
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00577ff0: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00577ff4: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00577ff8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00577ffc: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578000: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00578004: jal 0x5776e0
    a0 = 0;                                                     // 0x00578008: move $a0, $zero
    a1 = v0;                                                    // 0x0057800c: move $a1, $v0
    t1 = 0x20;                                                  // 0x00578010: addiu $t1, $zero, 0x20
    v0 = 0x4198 << 16;                                          // 0x00578014: lui $v0, 0x4198
    a0 = s0;                                                    // 0x00578018: move $a0, $s0
    FPU_F1 = v0;  // move to FPU (bit copy)                     // 0x0057801c: mtc1 $v0, $f1
    t0 = 0xde;                                                  // 0x00578020: addiu $t0, $zero, 0xde
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578024: cvt.w.s $f0, $f22
    t2 = 0x40;                                                  // 0x00578028: addiu $t2, $zero, 0x40
    v0 = 0x61;                                                  // 0x0057802c: addiu $v0, $zero, 0x61
    t3 = t1;                                                    // 0x00578030: move $t3, $t1
    *(uint64_t*)(sp) = v0;                                      // 0x00578034: sd $v0, 0($sp)
    v0 = 0x41;                                                  // 0x00578038: addiu $v0, $zero, 0x41
    FPU_F1 = FPU_F1 + FPU_F23;                                  // 0x0057803c: add.s $f1, $f1, $f23
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578040: cvt.w.s $f1, $f1
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578044: mfc1 $a2, $f1
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578048: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057804c: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578050: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00578054: jal 0x5776e0
    a0 = 0;                                                     // 0x00578058: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057805c: cvt.w.s $f0, $f22
    a2 = 0x4370 << 16;                                          // 0x00578060: lui $a2, 0x4370
    v1 = 0x81;                                                  // 0x00578064: addiu $v1, $zero, 0x81
    t1 = 0x20;                                                  // 0x00578068: addiu $t1, $zero, 0x20
    *(uint64_t*)(sp) = v1;                                      // 0x0057806c: sd $v1, 0($sp)
    a0 = s0;                                                    // 0x00578070: move $a0, $s0
    v1 = 0x41;                                                  // 0x00578074: addiu $v1, $zero, 0x41
    a1 = v0;                                                    // 0x00578078: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057807c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578080: addiu $t0, $zero, 0x10
    t2 = 0x70;                                                  // 0x00578084: addiu $t2, $zero, 0x70
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00578088: mtc1 $a2, $f1
    /* nop */                                                   // 0x0057808c: nop 
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578090: mfc1 $a3, $f0
    FPU_F0 = FPU_F1 + FPU_F23;                                  // 0x00578094: add.s $f0, $f1, $f23
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578098: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057809c: mfc1 $a2, $f0
    func_00575370();  // 575370                                 // 0x005780a0: jal 0x575370
    t3 = t1;                                                    // 0x005780a4: move $t3, $t1
    goto label_0x578bf4;                                        // 0x005780a8: b 0x578bf4
    /* nop */                                                   // 0x005780ac: nop 
    func_005776e0();  // 5776e0                                 // 0x005780b0: jal 0x5776e0
    a0 = 0;                                                     // 0x005780b4: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005780b8: cvt.w.s $f0, $f23
    a1 = 0xde;                                                  // 0x005780bc: addiu $a1, $zero, 0xde
    *(uint64_t*)(sp) = a1;                                      // 0x005780c0: sd $a1, 0($sp)
    v1 = 0xdf;                                                  // 0x005780c4: addiu $v1, $zero, 0xdf
    a0 = s0;                                                    // 0x005780c8: move $a0, $s0
    a1 = v0;                                                    // 0x005780cc: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005780d0: sd $v1, 8($sp)
    t0 = 0xdd;                                                  // 0x005780d4: addiu $t0, $zero, 0xdd
    t1 = 0x1e;                                                  // 0x005780d8: addiu $t1, $zero, 0x1e
    t2 = 0;                                                     // 0x005780dc: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005780e0: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005780e4: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005780e8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x005780ec: jal 0x575370
    t3 = 0xc0;                                                  // 0x005780f0: addiu $t3, $zero, 0xc0
    goto label_0x578bf4;                                        // 0x005780f4: b 0x578bf4
    /* nop */                                                   // 0x005780f8: nop 
    func_005776e0();  // 5776e0                                 // 0x005780fc: jal 0x5776e0
    a0 = 1;                                                     // 0x00578100: addiu $a0, $zero, 1
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578104: cvt.w.s $f0, $f23
    t0 = 0xdd;                                                  // 0x00578108: addiu $t0, $zero, 0xdd
    t1 = 0x1e;                                                  // 0x0057810c: addiu $t1, $zero, 0x1e
    *(uint64_t*)(sp) = t0;                                      // 0x00578110: sd $t0, 0($sp)
    a0 = s0;                                                    // 0x00578114: move $a0, $s0
    a1 = v0;                                                    // 0x00578118: move $a1, $v0
    *(uint64_t*)((sp) + 8) = t1;                                // 0x0057811c: sd $t1, 8($sp)
    t2 = 0;                                                     // 0x00578120: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578124: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578128: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057812c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578130: jal 0x575370
    t3 = 0;                                                     // 0x00578134: move $t3, $zero
    goto label_0x578bf4;                                        // 0x00578138: b 0x578bf4
    /* nop */                                                   // 0x0057813c: nop 
    func_005776e0();  // 5776e0                                 // 0x00578140: jal 0x5776e0
    a0 = 0;                                                     // 0x00578144: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578148: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x0057814c: move $a1, $v0
    v0 = 0x20;                                                  // 0x00578150: addiu $v0, $zero, 0x20
    t0 = 0x14;                                                  // 0x00578154: addiu $t0, $zero, 0x14
    *(uint64_t*)(sp) = v0;                                      // 0x00578158: sd $v0, 0($sp)
    a0 = s0;                                                    // 0x0057815c: move $a0, $s0
    v0 = 0x60;                                                  // 0x00578160: addiu $v0, $zero, 0x60
    t1 = t0;                                                    // 0x00578164: move $t1, $t0
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578168: sd $v0, 8($sp)
    t2 = 0;                                                     // 0x0057816c: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578170: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578174: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578178: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x0057817c: jal 0x575370
    t3 = 0x40;                                                  // 0x00578180: addiu $t3, $zero, 0x40
    func_005776e0();  // 5776e0                                 // 0x00578184: jal 0x5776e0
    a0 = 0;                                                     // 0x00578188: move $a0, $zero
    a1 = v0;                                                    // 0x0057818c: move $a1, $v0
    t3 = 0x40;                                                  // 0x00578190: addiu $t3, $zero, 0x40
    v0 = 0x41a0 << 16;                                          // 0x00578194: lui $v0, 0x41a0
    t0 = 0x14;                                                  // 0x00578198: addiu $t0, $zero, 0x14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x0057819c: mtc1 $v0, $f0
    *(uint64_t*)(sp) = t3;                                      // 0x005781a0: sd $t3, 0($sp)
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x005781a4: add.s $f1, $f23, $f21
    a0 = s0;                                                    // 0x005781a8: move $a0, $s0
    v0 = 0x60;                                                  // 0x005781ac: addiu $v0, $zero, 0x60
    t1 = t0;                                                    // 0x005781b0: move $t1, $t0
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005781b4: sd $v0, 8($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005781b8: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005781bc: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005781c0: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005781c4: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005781c8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x005781cc: jal 0x575370
    t2 = 0x20;                                                  // 0x005781d0: addiu $t2, $zero, 0x20
    func_005776e0();  // 5776e0                                 // 0x005781d4: jal 0x5776e0
    a0 = 0;                                                     // 0x005781d8: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005781dc: cvt.w.s $f0, $f22
    a2 = 0x4180 << 16;                                          // 0x005781e0: lui $a2, 0x4180
    a1 = 0x20;                                                  // 0x005781e4: addiu $a1, $zero, 0x20
    t0 = 0x4200 << 16;                                          // 0x005781e8: lui $t0, 0x4200
    *(uint64_t*)(sp) = a1;                                      // 0x005781ec: sd $a1, 0($sp)
    v1 = 0x60;                                                  // 0x005781f0: addiu $v1, $zero, 0x60
    a0 = s0;                                                    // 0x005781f4: move $a0, $s0
    a1 = v0;                                                    // 0x005781f8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005781fc: sd $v1, 8($sp)
    t1 = 0x14;                                                  // 0x00578200: addiu $t1, $zero, 0x14
    t2 = 0x10;                                                  // 0x00578204: addiu $t2, $zero, 0x10
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00578208: mtc1 $a2, $f1
    /* nop */                                                   // 0x0057820c: nop 
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578210: mfc1 $a3, $f0
    FPU_F0 = FPU_F1 + FPU_F23;                                  // 0x00578214: add.s $f0, $f1, $f23
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578218: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057821c: mfc1 $a2, $f0
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x00578220: mtc1 $t0, $f0
    /* nop */                                                   // 0x00578224: nop 
    FPU_F0 = FPU_F21 - FPU_F0;                                  // 0x00578228: sub.s $f0, $f21, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x0057822c: cvt.w.s $f0, $f0
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578230: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578234: jal 0x575370
    t3 = 0x40;                                                  // 0x00578238: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x0057823c: b 0x578bf4
    /* nop */                                                   // 0x00578240: nop 
    func_005776e0();  // 5776e0                                 // 0x00578244: jal 0x5776e0
    a0 = 0;                                                     // 0x00578248: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x0057824c: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x00578250: move $a1, $v0
    v0 = 0x20;                                                  // 0x00578254: addiu $v0, $zero, 0x20
    t0 = 0x14;                                                  // 0x00578258: addiu $t0, $zero, 0x14
    *(uint64_t*)(sp) = v0;                                      // 0x0057825c: sd $v0, 0($sp)
    a0 = s0;                                                    // 0x00578260: move $a0, $s0
    v0 = 0x80;                                                  // 0x00578264: addiu $v0, $zero, 0x80
    t1 = t0;                                                    // 0x00578268: move $t1, $t0
    *(uint64_t*)((sp) + 8) = v0;                                // 0x0057826c: sd $v0, 8($sp)
    t2 = 0;                                                     // 0x00578270: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578274: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578278: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057827c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578280: jal 0x575370
    t3 = 0x60;                                                  // 0x00578284: addiu $t3, $zero, 0x60
    func_005776e0();  // 5776e0                                 // 0x00578288: jal 0x5776e0
    a0 = 0;                                                     // 0x0057828c: move $a0, $zero
    a1 = v0;                                                    // 0x00578290: move $a1, $v0
    t0 = 0x14;                                                  // 0x00578294: addiu $t0, $zero, 0x14
    v0 = 0x41a0 << 16;                                          // 0x00578298: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0057829c: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005782a0: mtc1 $v0, $f0
    t1 = t0;                                                    // 0x005782a4: move $t1, $t0
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x005782a8: add.s $f1, $f23, $f21
    t2 = 0x20;                                                  // 0x005782ac: addiu $t2, $zero, 0x20
    v0 = 0x40;                                                  // 0x005782b0: addiu $v0, $zero, 0x40
    t3 = 0x60;                                                  // 0x005782b4: addiu $t3, $zero, 0x60
    *(uint64_t*)(sp) = v0;                                      // 0x005782b8: sd $v0, 0($sp)
    v0 = 0x80;                                                  // 0x005782bc: addiu $v0, $zero, 0x80
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005782c0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005782c4: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005782c8: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005782cc: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005782d0: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x005782d4: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005782d8: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x005782dc: jal 0x5776e0
    a0 = 0;                                                     // 0x005782e0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005782e4: cvt.w.s $f0, $f22
    a2 = 0x4180 << 16;                                          // 0x005782e8: lui $a2, 0x4180
    a1 = 0x20;                                                  // 0x005782ec: addiu $a1, $zero, 0x20
    t0 = 0x4200 << 16;                                          // 0x005782f0: lui $t0, 0x4200
    *(uint64_t*)(sp) = a1;                                      // 0x005782f4: sd $a1, 0($sp)
    v1 = 0x80;                                                  // 0x005782f8: addiu $v1, $zero, 0x80
    a0 = s0;                                                    // 0x005782fc: move $a0, $s0
    a1 = v0;                                                    // 0x00578300: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578304: sd $v1, 8($sp)
    t1 = 0x14;                                                  // 0x00578308: addiu $t1, $zero, 0x14
    t2 = 0x10;                                                  // 0x0057830c: addiu $t2, $zero, 0x10
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00578310: mtc1 $a2, $f1
    /* nop */                                                   // 0x00578314: nop 
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578318: mfc1 $a3, $f0
    FPU_F0 = FPU_F1 + FPU_F23;                                  // 0x0057831c: add.s $f0, $f1, $f23
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578320: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578324: mfc1 $a2, $f0
    FPU_F0 = t0;  // move to FPU (bit copy)                     // 0x00578328: mtc1 $t0, $f0
    /* nop */                                                   // 0x0057832c: nop 
    FPU_F0 = FPU_F21 - FPU_F0;                                  // 0x00578330: sub.s $f0, $f21, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578334: cvt.w.s $f0, $f0
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578338: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x0057833c: jal 0x575370
    t3 = 0x60;                                                  // 0x00578340: addiu $t3, $zero, 0x60
    goto label_0x578bf4;                                        // 0x00578344: b 0x578bf4
    /* nop */                                                   // 0x00578348: nop 
    func_005776e0();  // 5776e0                                 // 0x0057834c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578350: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578354: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x00578358: move $a1, $v0
    v0 = 0x20;                                                  // 0x0057835c: addiu $v0, $zero, 0x20
    t0 = 0x14;                                                  // 0x00578360: addiu $t0, $zero, 0x14
    *(uint64_t*)(sp) = v0;                                      // 0x00578364: sd $v0, 0($sp)
    a0 = s0;                                                    // 0x00578368: move $a0, $s0
    v0 = 0xa0;                                                  // 0x0057836c: addiu $v0, $zero, 0xa0
    t1 = t0;                                                    // 0x00578370: move $t1, $t0
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578374: sd $v0, 8($sp)
    t2 = 0;                                                     // 0x00578378: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057837c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578380: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578384: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578388: jal 0x575370
    t3 = 0x80;                                                  // 0x0057838c: addiu $t3, $zero, 0x80
    func_005776e0();  // 5776e0                                 // 0x00578390: jal 0x5776e0
    a0 = 0;                                                     // 0x00578394: move $a0, $zero
    a1 = v0;                                                    // 0x00578398: move $a1, $v0
    t0 = 0x14;                                                  // 0x0057839c: addiu $t0, $zero, 0x14
    v0 = 0x41a0 << 16;                                          // 0x005783a0: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x005783a4: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005783a8: mtc1 $v0, $f0
    t1 = t0;                                                    // 0x005783ac: move $t1, $t0
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x005783b0: add.s $f1, $f23, $f21
    t2 = 0x20;                                                  // 0x005783b4: addiu $t2, $zero, 0x20
    v0 = 0x40;                                                  // 0x005783b8: addiu $v0, $zero, 0x40
    t3 = 0x80;                                                  // 0x005783bc: addiu $t3, $zero, 0x80
    *(uint64_t*)(sp) = v0;                                      // 0x005783c0: sd $v0, 0($sp)
    v0 = 0xa0;                                                  // 0x005783c4: addiu $v0, $zero, 0xa0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005783c8: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005783cc: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005783d0: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005783d4: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005783d8: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x005783dc: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005783e0: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x005783e4: jal 0x5776e0
    a0 = 0;                                                     // 0x005783e8: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005783ec: cvt.w.s $f0, $f22
    a2 = 0x4080 << 16;                                          // 0x005783f0: lui $a2, 0x4080
    v1 = 0x20;                                                  // 0x005783f4: addiu $v1, $zero, 0x20
    a0 = s0;                                                    // 0x005783f8: move $a0, $s0
    *(uint64_t*)(sp) = v1;                                      // 0x005783fc: sd $v1, 0($sp)
    a1 = v0;                                                    // 0x00578400: move $a1, $v0
    v1 = 0xa0;                                                  // 0x00578404: addiu $v1, $zero, 0xa0
    t1 = 0x14;                                                  // 0x00578408: addiu $t1, $zero, 0x14
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057840c: sd $v1, 8($sp)
    t2 = 0x10;                                                  // 0x00578410: addiu $t2, $zero, 0x10
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x00578414: mtc1 $a2, $f2
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578418: mfc1 $a3, $f0
    FPU_F1 = FPU_F2 + FPU_F23;                                  // 0x0057841c: add.s $f1, $f2, $f23
    FPU_F0 = FPU_F21 - FPU_F2;                                  // 0x00578420: sub.s $f0, $f21, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578424: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578428: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057842c: mfc1 $a2, $f1
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578430: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578434: jal 0x575370
    t3 = 0x80;                                                  // 0x00578438: addiu $t3, $zero, 0x80
    goto label_0x578bf4;                                        // 0x0057843c: b 0x578bf4
    /* nop */                                                   // 0x00578440: nop 
    func_005776e0();  // 5776e0                                 // 0x00578444: jal 0x5776e0
    a0 = 0;                                                     // 0x00578448: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x0057844c: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x00578450: move $a1, $v0
    v0 = 0x20;                                                  // 0x00578454: addiu $v0, $zero, 0x20
    t0 = 0x14;                                                  // 0x00578458: addiu $t0, $zero, 0x14
    *(uint64_t*)(sp) = v0;                                      // 0x0057845c: sd $v0, 0($sp)
    a0 = s0;                                                    // 0x00578460: move $a0, $s0
    v0 = 0xc0;                                                  // 0x00578464: addiu $v0, $zero, 0xc0
    t1 = t0;                                                    // 0x00578468: move $t1, $t0
    *(uint64_t*)((sp) + 8) = v0;                                // 0x0057846c: sd $v0, 8($sp)
    t2 = 0;                                                     // 0x00578470: move $t2, $zero
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578474: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578478: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057847c: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x00578480: jal 0x575370
    t3 = 0xa0;                                                  // 0x00578484: addiu $t3, $zero, 0xa0
    func_005776e0();  // 5776e0                                 // 0x00578488: jal 0x5776e0
    a0 = 0;                                                     // 0x0057848c: move $a0, $zero
    a1 = v0;                                                    // 0x00578490: move $a1, $v0
    t0 = 0x14;                                                  // 0x00578494: addiu $t0, $zero, 0x14
    v0 = 0x41a0 << 16;                                          // 0x00578498: lui $v0, 0x41a0
    a0 = s0;                                                    // 0x0057849c: move $a0, $s0
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005784a0: mtc1 $v0, $f0
    t1 = t0;                                                    // 0x005784a4: move $t1, $t0
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x005784a8: add.s $f1, $f23, $f21
    t2 = 0x20;                                                  // 0x005784ac: addiu $t2, $zero, 0x20
    v0 = 0x40;                                                  // 0x005784b0: addiu $v0, $zero, 0x40
    t3 = 0xa0;                                                  // 0x005784b4: addiu $t3, $zero, 0xa0
    *(uint64_t*)(sp) = v0;                                      // 0x005784b8: sd $v0, 0($sp)
    v0 = 0xc0;                                                  // 0x005784bc: addiu $v0, $zero, 0xc0
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x005784c0: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005784c4: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005784c8: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005784cc: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005784d0: mfc1 $a3, $f0
    func_00575370();  // 575370                                 // 0x005784d4: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005784d8: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x005784dc: jal 0x5776e0
    a0 = 0;                                                     // 0x005784e0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005784e4: cvt.w.s $f0, $f22
    a2 = 0x3f80 << 16;                                          // 0x005784e8: lui $a2, 0x3f80
    v1 = 0x20;                                                  // 0x005784ec: addiu $v1, $zero, 0x20
    a0 = s0;                                                    // 0x005784f0: move $a0, $s0
    *(uint64_t*)(sp) = v1;                                      // 0x005784f4: sd $v1, 0($sp)
    a1 = v0;                                                    // 0x005784f8: move $a1, $v0
    v1 = 0xc0;                                                  // 0x005784fc: addiu $v1, $zero, 0xc0
    t1 = 0x14;                                                  // 0x00578500: addiu $t1, $zero, 0x14
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578504: sd $v1, 8($sp)
    t2 = 0x10;                                                  // 0x00578508: addiu $t2, $zero, 0x10
    FPU_F2 = a2;  // move to FPU (bit copy)                     // 0x0057850c: mtc1 $a2, $f2
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578510: mfc1 $a3, $f0
    FPU_F1 = FPU_F23 - FPU_F2;                                  // 0x00578514: sub.s $f1, $f23, $f2
    FPU_F0 = FPU_F21 - FPU_F2;                                  // 0x00578518: sub.s $f0, $f21, $f2
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x0057851c: cvt.w.s $f1, $f1
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578520: cvt.w.s $f0, $f0
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578524: mfc1 $a2, $f1
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578528: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x0057852c: jal 0x575370
    t3 = 0xa0;                                                  // 0x00578530: addiu $t3, $zero, 0xa0
    goto label_0x578bf4;                                        // 0x00578534: b 0x578bf4
    /* nop */                                                   // 0x00578538: nop 
    func_005776e0();  // 5776e0                                 // 0x0057853c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578540: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578544: cvt.w.s $f0, $f23
    a1 = 0x100;                                                 // 0x00578548: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = a1;                                      // 0x0057854c: sd $a1, 0($sp)
    v1 = 0x60;                                                  // 0x00578550: addiu $v1, $zero, 0x60
    a0 = s0;                                                    // 0x00578554: move $a0, $s0
    a1 = v0;                                                    // 0x00578558: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057855c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578560: addiu $t0, $zero, 0x10
    t2 = 0xe0;                                                  // 0x00578564: addiu $t2, $zero, 0xe0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578568: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057856c: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578570: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578574: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578578: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x0057857c: jal 0x575370
    t3 = 0x40;                                                  // 0x00578580: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x00578584: b 0x578bf4
    /* nop */                                                   // 0x00578588: nop 
    func_005776e0();  // 5776e0                                 // 0x0057858c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578590: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578594: cvt.w.s $f0, $f23
    a1 = 0x100;                                                 // 0x00578598: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = a1;                                      // 0x0057859c: sd $a1, 0($sp)
    v1 = 0x80;                                                  // 0x005785a0: addiu $v1, $zero, 0x80
    a0 = s0;                                                    // 0x005785a4: move $a0, $s0
    a1 = v0;                                                    // 0x005785a8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005785ac: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x005785b0: addiu $t0, $zero, 0x10
    t2 = 0xe0;                                                  // 0x005785b4: addiu $t2, $zero, 0xe0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005785b8: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005785bc: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005785c0: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005785c4: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005785c8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x005785cc: jal 0x575370
    t3 = 0x60;                                                  // 0x005785d0: addiu $t3, $zero, 0x60
    goto label_0x578bf4;                                        // 0x005785d4: b 0x578bf4
    /* nop */                                                   // 0x005785d8: nop 
    func_005776e0();  // 5776e0                                 // 0x005785dc: jal 0x5776e0
    a0 = 0;                                                     // 0x005785e0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005785e4: cvt.w.s $f0, $f23
    a1 = 0x100;                                                 // 0x005785e8: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = a1;                                      // 0x005785ec: sd $a1, 0($sp)
    v1 = 0xa0;                                                  // 0x005785f0: addiu $v1, $zero, 0xa0
    a0 = s0;                                                    // 0x005785f4: move $a0, $s0
    a1 = v0;                                                    // 0x005785f8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005785fc: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578600: addiu $t0, $zero, 0x10
    t2 = 0xe0;                                                  // 0x00578604: addiu $t2, $zero, 0xe0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578608: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057860c: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578610: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578614: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578618: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x0057861c: jal 0x575370
    t3 = 0x80;                                                  // 0x00578620: addiu $t3, $zero, 0x80
    goto label_0x578bf4;                                        // 0x00578624: b 0x578bf4
    /* nop */                                                   // 0x00578628: nop 
    func_005776e0();  // 5776e0                                 // 0x0057862c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578630: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578634: cvt.w.s $f0, $f23
    a1 = 0x100;                                                 // 0x00578638: addiu $a1, $zero, 0x100
    *(uint64_t*)(sp) = a1;                                      // 0x0057863c: sd $a1, 0($sp)
    v1 = 0xc0;                                                  // 0x00578640: addiu $v1, $zero, 0xc0
    a0 = s0;                                                    // 0x00578644: move $a0, $s0
    a1 = v0;                                                    // 0x00578648: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057864c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578650: addiu $t0, $zero, 0x10
    t2 = 0xe0;                                                  // 0x00578654: addiu $t2, $zero, 0xe0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578658: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057865c: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578660: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578664: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578668: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x0057866c: jal 0x575370
    t3 = 0xa0;                                                  // 0x00578670: addiu $t3, $zero, 0xa0
    goto label_0x578bf4;                                        // 0x00578674: b 0x578bf4
    /* nop */                                                   // 0x00578678: nop 
    func_005776e0();  // 5776e0                                 // 0x0057867c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578680: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578684: cvt.w.s $f0, $f23
    a1 = 0xe0;                                                  // 0x00578688: addiu $a1, $zero, 0xe0
    *(uint64_t*)(sp) = a1;                                      // 0x0057868c: sd $a1, 0($sp)
    v1 = 0x60;                                                  // 0x00578690: addiu $v1, $zero, 0x60
    a0 = s0;                                                    // 0x00578694: move $a0, $s0
    a1 = v0;                                                    // 0x00578698: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057869c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x005786a0: addiu $t0, $zero, 0x10
    t2 = 0x100;                                                 // 0x005786a4: addiu $t2, $zero, 0x100
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005786a8: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005786ac: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005786b0: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005786b4: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005786b8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x005786bc: jal 0x575370
    t3 = 0x80;                                                  // 0x005786c0: addiu $t3, $zero, 0x80
    goto label_0x578bf4;                                        // 0x005786c4: b 0x578bf4
    /* nop */                                                   // 0x005786c8: nop 
    func_005776e0();  // 5776e0                                 // 0x005786cc: jal 0x5776e0
    a0 = 0;                                                     // 0x005786d0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005786d4: cvt.w.s $f0, $f23
    a1 = 0xe0;                                                  // 0x005786d8: addiu $a1, $zero, 0xe0
    *(uint64_t*)(sp) = a1;                                      // 0x005786dc: sd $a1, 0($sp)
    v1 = 0x40;                                                  // 0x005786e0: addiu $v1, $zero, 0x40
    a0 = s0;                                                    // 0x005786e4: move $a0, $s0
    a1 = v0;                                                    // 0x005786e8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005786ec: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x005786f0: addiu $t0, $zero, 0x10
    t2 = 0x100;                                                 // 0x005786f4: addiu $t2, $zero, 0x100
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005786f8: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005786fc: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578700: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578704: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578708: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x0057870c: jal 0x575370
    t3 = 0x60;                                                  // 0x00578710: addiu $t3, $zero, 0x60
    goto label_0x578bf4;                                        // 0x00578714: b 0x578bf4
    /* nop */                                                   // 0x00578718: nop 
    func_005776e0();  // 5776e0                                 // 0x0057871c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578720: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578724: cvt.w.s $f0, $f23
    a1 = 0xe0;                                                  // 0x00578728: addiu $a1, $zero, 0xe0
    *(uint64_t*)(sp) = a1;                                      // 0x0057872c: sd $a1, 0($sp)
    v1 = 0xa0;                                                  // 0x00578730: addiu $v1, $zero, 0xa0
    a0 = s0;                                                    // 0x00578734: move $a0, $s0
    a1 = v0;                                                    // 0x00578738: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057873c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578740: addiu $t0, $zero, 0x10
    t2 = 0x100;                                                 // 0x00578744: addiu $t2, $zero, 0x100
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578748: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057874c: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578750: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578754: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578758: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x0057875c: jal 0x575370
    t3 = 0xc0;                                                  // 0x00578760: addiu $t3, $zero, 0xc0
    goto label_0x578bf4;                                        // 0x00578764: b 0x578bf4
    /* nop */                                                   // 0x00578768: nop 
    func_005776e0();  // 5776e0                                 // 0x0057876c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578770: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578774: cvt.w.s $f0, $f23
    a1 = 0xe0;                                                  // 0x00578778: addiu $a1, $zero, 0xe0
    *(uint64_t*)(sp) = a1;                                      // 0x0057877c: sd $a1, 0($sp)
    v1 = 0x80;                                                  // 0x00578780: addiu $v1, $zero, 0x80
    a0 = s0;                                                    // 0x00578784: move $a0, $s0
    a1 = v0;                                                    // 0x00578788: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x0057878c: sd $v1, 8($sp)
    t0 = 0x10;                                                  // 0x00578790: addiu $t0, $zero, 0x10
    t2 = 0x100;                                                 // 0x00578794: addiu $t2, $zero, 0x100
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578798: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x0057879c: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005787a0: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005787a4: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005787a8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x005787ac: jal 0x575370
    t3 = 0xa0;                                                  // 0x005787b0: addiu $t3, $zero, 0xa0
    goto label_0x578bf4;                                        // 0x005787b4: b 0x578bf4
    /* nop */                                                   // 0x005787b8: nop 
    a0 = 7;                                                     // 0x005787bc: addiu $a0, $zero, 7
    a1 = 0;                                                     // 0x005787c0: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x005787c4: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x005787c8: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x005787cc: mov.s $f14, $f21
    func_00577e00();  // 577e00                                 // 0x005787d0: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x005787d4: mov.s $f15, $f20
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x005787d8: add.s $f1, $f23, $f21
    v1 = 0x4180 << 16;                                          // 0x005787dc: lui $v1, 0x4180
    v0 = 0x3f80 << 16;                                          // 0x005787e0: lui $v0, 0x3f80
    a0 = 0xb;                                                   // 0x005787e4: addiu $a0, $zero, 0xb
    a1 = 0;                                                     // 0x005787e8: move $a1, $zero
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x005787ec: mtc1 $v1, $f14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x005787f0: mtc1 $v0, $f0
    /* nop */                                                   // 0x005787f4: nop 
    FPU_F12 = FPU_F1 - FPU_F14;                                 // 0x005787f8: sub.s $f12, $f1, $f14
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x005787fc: add.s $f13, $f0, $f22
    func_00577e00();  // 577e00                                 // 0x00578800: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00578804: mov.s $f15, $f20
    goto label_0x578bf4;                                        // 0x00578808: b 0x578bf4
    /* nop */                                                   // 0x0057880c: nop 
    a0 = 7;                                                     // 0x00578810: addiu $a0, $zero, 7
    a1 = 0;                                                     // 0x00578814: move $a1, $zero
    FPU_F12 = FPU_F23;                                          // 0x00578818: mov.s $f12, $f23
    FPU_F13 = FPU_F22;                                          // 0x0057881c: mov.s $f13, $f22
    FPU_F14 = FPU_F21;                                          // 0x00578820: mov.s $f14, $f21
    func_00577e00();  // 577e00                                 // 0x00578824: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00578828: mov.s $f15, $f20
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x0057882c: add.s $f1, $f23, $f21
    v1 = 0x4180 << 16;                                          // 0x00578830: lui $v1, 0x4180
    v0 = 0x3f80 << 16;                                          // 0x00578834: lui $v0, 0x3f80
    a0 = 0xf;                                                   // 0x00578838: addiu $a0, $zero, 0xf
    a1 = 0;                                                     // 0x0057883c: move $a1, $zero
    FPU_F14 = v1;  // move to FPU (bit copy)                    // 0x00578840: mtc1 $v1, $f14
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578844: mtc1 $v0, $f0
    /* nop */                                                   // 0x00578848: nop 
    FPU_F12 = FPU_F1 - FPU_F14;                                 // 0x0057884c: sub.s $f12, $f1, $f14
    FPU_F13 = FPU_F0 + FPU_F22;                                 // 0x00578850: add.s $f13, $f0, $f22
    func_00577e00();  // 577e00                                 // 0x00578854: jal 0x577e00
    FPU_F15 = FPU_F20;                                          // 0x00578858: mov.s $f15, $f20
    goto label_0x578bf4;                                        // 0x0057885c: b 0x578bf4
    /* nop */                                                   // 0x00578860: nop 
    v0 = 0x4200 << 16;                                          // 0x00578864: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578868: mtc1 $v0, $f0
    /* nop */                                                   // 0x0057886c: nop 
    FPU_cond = (FPU_F20 < FPU_F0);                              // 0x00578870: c.lt.s $f20, $f0
    if (!FPU_cond) goto label_0x5788d0;                         // 0x00578874: bc1f 0x5788d0
    a0 = 0;                                                     // 0x00578878: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x0057887c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578880: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578884: cvt.w.s $f0, $f23
    v1 = 0x80;                                                  // 0x00578888: addiu $v1, $zero, 0x80
    t2 = 0x60;                                                  // 0x0057888c: addiu $t2, $zero, 0x60
    *(uint64_t*)(sp) = v1;                                      // 0x00578890: sd $v1, 0($sp)
    a0 = s0;                                                    // 0x00578894: move $a0, $s0
    a1 = v0;                                                    // 0x00578898: move $a1, $v0
    *(uint64_t*)((sp) + 8) = t2;                                // 0x0057889c: sd $t2, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005788a0: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x005788a4: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x005788a8: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x005788ac: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005788b0: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x005788b4: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005788b8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x005788bc: jal 0x575370
    t3 = 0x40;                                                  // 0x005788c0: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x005788c4: b 0x578bf4
    /* nop */                                                   // 0x005788c8: nop 
    a0 = 0;                                                     // 0x005788cc: move $a0, $zero
label_0x5788d0:
    func_005776e0();  // 5776e0                                 // 0x005788d0: jal 0x5776e0
    /* nop */                                                   // 0x005788d4: nop 
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005788d8: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x005788dc: move $a1, $v0
    v0 = 0x80;                                                  // 0x005788e0: addiu $v0, $zero, 0x80
    a0 = s0;                                                    // 0x005788e4: move $a0, $s0
    *(uint64_t*)(sp) = v0;                                      // 0x005788e8: sd $v0, 0($sp)
    t1 = 0x10;                                                  // 0x005788ec: addiu $t1, $zero, 0x10
    v0 = 0x4f;                                                  // 0x005788f0: addiu $v0, $zero, 0x4f
    t2 = 0x60;                                                  // 0x005788f4: addiu $t2, $zero, 0x60
    *(uint64_t*)((sp) + 8) = v0;                                // 0x005788f8: sd $v0, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x005788fc: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578900: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578904: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578908: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057890c: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578910: jal 0x575370
    t3 = 0x40;                                                  // 0x00578914: addiu $t3, $zero, 0x40
    func_005776e0();  // 5776e0                                 // 0x00578918: jal 0x5776e0
    a0 = 0;                                                     // 0x0057891c: move $a0, $zero
    FPU_F1 = (int32_t)FPU_F23;  // float -> int                 // 0x00578920: cvt.w.s $f1, $f23
    a1 = v0;                                                    // 0x00578924: move $a1, $v0
    v0 = 0x4180 << 16;                                          // 0x00578928: lui $v0, 0x4180
    t2 = 0x60;                                                  // 0x0057892c: addiu $t2, $zero, 0x60
    a0 = s0;                                                    // 0x00578930: move $a0, $s0
    t1 = 0x10;                                                  // 0x00578934: addiu $t1, $zero, 0x10
    t3 = 0x50;                                                  // 0x00578938: addiu $t3, $zero, 0x50
    a2 = FPU_F1;  // move from FPU (bit copy)                   // 0x0057893c: mfc1 $a2, $f1
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578940: mtc1 $v0, $f0
    FPU_F1 = FPU_F22 + FPU_F20;                                 // 0x00578944: add.s $f1, $f22, $f20
    v0 = 0x80;                                                  // 0x00578948: addiu $v0, $zero, 0x80
    *(uint64_t*)(sp) = v0;                                      // 0x0057894c: sd $v0, 0($sp)
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00578950: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578954: cvt.w.s $f0, $f0
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578958: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x0057895c: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578960: mfc1 $t0, $f0
    func_00575370();  // 575370                                 // 0x00578964: jal 0x575370
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578968: sd $t2, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x0057896c: jal 0x5776e0
    a0 = 0;                                                     // 0x00578970: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578974: cvt.w.s $f0, $f23
    a3 = 0x4180 << 16;                                          // 0x00578978: lui $a3, 0x4180
    a1 = 0x80;                                                  // 0x0057897c: addiu $a1, $zero, 0x80
    t1 = 0x4200 << 16;                                          // 0x00578980: lui $t1, 0x4200
    *(uint64_t*)(sp) = a1;                                      // 0x00578984: sd $a1, 0($sp)
    v1 = 0x57;                                                  // 0x00578988: addiu $v1, $zero, 0x57
    a0 = s0;                                                    // 0x0057898c: move $a0, $s0
    a1 = v0;                                                    // 0x00578990: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578994: sd $v1, 8($sp)
    t2 = 0x60;                                                  // 0x00578998: addiu $t2, $zero, 0x60
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x0057899c: mfc1 $a2, $f0
    FPU_F1 = a3;  // move to FPU (bit copy)                     // 0x005789a0: mtc1 $a3, $f1
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x005789a4: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x005789a8: mfc1 $t0, $f0
    FPU_F1 = FPU_F1 + FPU_F22;                                  // 0x005789ac: add.s $f1, $f1, $f22
    FPU_F0 = t1;  // move to FPU (bit copy)                     // 0x005789b0: mtc1 $t1, $f0
    /* nop */                                                   // 0x005789b4: nop 
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x005789b8: cvt.w.s $f1, $f1
    FPU_F0 = FPU_F20 - FPU_F0;                                  // 0x005789bc: sub.s $f0, $f20, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x005789c0: cvt.w.s $f0, $f0
    a3 = FPU_F1;  // move from FPU (bit copy)                   // 0x005789c4: mfc1 $a3, $f1
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x005789c8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x005789cc: jal 0x575370
    t3 = 0x48;                                                  // 0x005789d0: addiu $t3, $zero, 0x48
    goto label_0x578bf4;                                        // 0x005789d4: b 0x578bf4
    /* nop */                                                   // 0x005789d8: nop 
    func_005776e0();  // 5776e0                                 // 0x005789dc: jal 0x5776e0
    a0 = 0;                                                     // 0x005789e0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x005789e4: cvt.w.s $f0, $f23
    a1 = 0xa0;                                                  // 0x005789e8: addiu $a1, $zero, 0xa0
    *(uint64_t*)(sp) = a1;                                      // 0x005789ec: sd $a1, 0($sp)
    v1 = 0x60;                                                  // 0x005789f0: addiu $v1, $zero, 0x60
    a0 = s0;                                                    // 0x005789f4: move $a0, $s0
    a1 = v0;                                                    // 0x005789f8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x005789fc: sd $v1, 8($sp)
    t2 = 0x80;                                                  // 0x00578a00: addiu $t2, $zero, 0x80
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a04: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578a08: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a0c: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578a10: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a14: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578a18: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a1c: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578a20: jal 0x575370
    t3 = 0x40;                                                  // 0x00578a24: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x00578a28: b 0x578bf4
    /* nop */                                                   // 0x00578a2c: nop 
    v0 = 0x4200 << 16;                                          // 0x00578a30: lui $v0, 0x4200
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578a34: mtc1 $v0, $f0
    /* nop */                                                   // 0x00578a38: nop 
    FPU_cond = (FPU_F21 < FPU_F0);                              // 0x00578a3c: c.lt.s $f21, $f0
    if (!FPU_cond) goto label_0x578a9c;                         // 0x00578a40: bc1f 0x578a9c
    a0 = 0;                                                     // 0x00578a44: move $a0, $zero
    func_005776e0();  // 5776e0                                 // 0x00578a48: jal 0x5776e0
    a0 = 0;                                                     // 0x00578a4c: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578a50: cvt.w.s $f0, $f23
    v1 = 0x80;                                                  // 0x00578a54: addiu $v1, $zero, 0x80
    t2 = 0x60;                                                  // 0x00578a58: addiu $t2, $zero, 0x60
    *(uint64_t*)(sp) = v1;                                      // 0x00578a5c: sd $v1, 0($sp)
    a0 = s0;                                                    // 0x00578a60: move $a0, $s0
    a1 = v0;                                                    // 0x00578a64: move $a1, $v0
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578a68: sd $t2, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a6c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578a70: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a74: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578a78: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a7c: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578a80: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578a84: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578a88: jal 0x575370
    t3 = 0x40;                                                  // 0x00578a8c: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x00578a90: b 0x578bf4
    /* nop */                                                   // 0x00578a94: nop 
    a0 = 0;                                                     // 0x00578a98: move $a0, $zero
label_0x578a9c:
    func_005776e0();  // 5776e0                                 // 0x00578a9c: jal 0x5776e0
    /* nop */                                                   // 0x00578aa0: nop 
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578aa4: cvt.w.s $f0, $f23
    a1 = v0;                                                    // 0x00578aa8: move $a1, $v0
    v0 = 0x6f;                                                  // 0x00578aac: addiu $v0, $zero, 0x6f
    t2 = 0x60;                                                  // 0x00578ab0: addiu $t2, $zero, 0x60
    *(uint64_t*)(sp) = v0;                                      // 0x00578ab4: sd $v0, 0($sp)
    a0 = s0;                                                    // 0x00578ab8: move $a0, $s0
    *(uint64_t*)((sp) + 8) = t2;                                // 0x00578abc: sd $t2, 8($sp)
    t0 = 0x10;                                                  // 0x00578ac0: addiu $t0, $zero, 0x10
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578ac4: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578ac8: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578acc: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578ad0: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578ad4: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578ad8: jal 0x575370
    t3 = 0x40;                                                  // 0x00578adc: addiu $t3, $zero, 0x40
    func_005776e0();  // 5776e0                                 // 0x00578ae0: jal 0x5776e0
    a0 = 0;                                                     // 0x00578ae4: move $a0, $zero
    a1 = v0;                                                    // 0x00578ae8: move $a1, $v0
    a0 = s0;                                                    // 0x00578aec: move $a0, $s0
    v0 = 0x4180 << 16;                                          // 0x00578af0: lui $v0, 0x4180
    t0 = 0x10;                                                  // 0x00578af4: addiu $t0, $zero, 0x10
    FPU_F0 = v0;  // move to FPU (bit copy)                     // 0x00578af8: mtc1 $v0, $f0
    t2 = 0x70;                                                  // 0x00578afc: addiu $t2, $zero, 0x70
    FPU_F1 = FPU_F23 + FPU_F21;                                 // 0x00578b00: add.s $f1, $f23, $f21
    t3 = 0x40;                                                  // 0x00578b04: addiu $t3, $zero, 0x40
    v0 = 0x80;                                                  // 0x00578b08: addiu $v0, $zero, 0x80
    *(uint64_t*)(sp) = v0;                                      // 0x00578b0c: sd $v0, 0($sp)
    v0 = 0x60;                                                  // 0x00578b10: addiu $v0, $zero, 0x60
    FPU_F0 = FPU_F1 - FPU_F0;                                   // 0x00578b14: sub.s $f0, $f1, $f0
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578b18: cvt.w.s $f0, $f0
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b1c: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578b20: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b24: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578b28: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b2c: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578b30: jal 0x575370
    *(uint64_t*)((sp) + 8) = v0;                                // 0x00578b34: sd $v0, 8($sp)
    func_005776e0();  // 5776e0                                 // 0x00578b38: jal 0x5776e0
    a0 = 0;                                                     // 0x00578b3c: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578b40: cvt.w.s $f0, $f22
    a2 = 0x4180 << 16;                                          // 0x00578b44: lui $a2, 0x4180
    a1 = 0x77;                                                  // 0x00578b48: addiu $a1, $zero, 0x77
    t0 = 0x4200 << 16;                                          // 0x00578b4c: lui $t0, 0x4200
    *(uint64_t*)(sp) = a1;                                      // 0x00578b50: sd $a1, 0($sp)
    v1 = 0x60;                                                  // 0x00578b54: addiu $v1, $zero, 0x60
    a0 = s0;                                                    // 0x00578b58: move $a0, $s0
    a1 = v0;                                                    // 0x00578b5c: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578b60: sd $v1, 8($sp)
    t2 = 0x68;                                                  // 0x00578b64: addiu $t2, $zero, 0x68
    FPU_F1 = a2;  // move to FPU (bit copy)                     // 0x00578b68: mtc1 $a2, $f1
    /* nop */                                                   // 0x00578b6c: nop 
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b70: mfc1 $a3, $f0
    FPU_F0 = FPU_F1 + FPU_F23;                                  // 0x00578b74: add.s $f0, $f1, $f23
    FPU_F0 = (int32_t)FPU_F0;  // float -> int                  // 0x00578b78: cvt.w.s $f0, $f0
    FPU_F1 = t0;  // move to FPU (bit copy)                     // 0x00578b7c: mtc1 $t0, $f1
    /* nop */                                                   // 0x00578b80: nop 
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b84: mfc1 $a2, $f0
    FPU_F1 = FPU_F21 - FPU_F1;                                  // 0x00578b88: sub.s $f1, $f21, $f1
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578b8c: cvt.w.s $f0, $f20
    FPU_F1 = (int32_t)FPU_F1;  // float -> int                  // 0x00578b90: cvt.w.s $f1, $f1
    t0 = FPU_F1;  // move from FPU (bit copy)                   // 0x00578b94: mfc1 $t0, $f1
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578b98: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578b9c: jal 0x575370
    t3 = 0x40;                                                  // 0x00578ba0: addiu $t3, $zero, 0x40
    goto label_0x578bf4;                                        // 0x00578ba4: b 0x578bf4
    /* nop */                                                   // 0x00578ba8: nop 
    func_005776e0();  // 5776e0                                 // 0x00578bac: jal 0x5776e0
    a0 = 0;                                                     // 0x00578bb0: move $a0, $zero
    FPU_F0 = (int32_t)FPU_F23;  // float -> int                 // 0x00578bb4: cvt.w.s $f0, $f23
    v1 = 0x60;                                                  // 0x00578bb8: addiu $v1, $zero, 0x60
    *(uint64_t*)(sp) = v1;                                      // 0x00578bbc: sd $v1, 0($sp)
    t2 = 0x40;                                                  // 0x00578bc0: addiu $t2, $zero, 0x40
    a0 = s0;                                                    // 0x00578bc4: move $a0, $s0
    a1 = v0;                                                    // 0x00578bc8: move $a1, $v0
    *(uint64_t*)((sp) + 8) = v1;                                // 0x00578bcc: sd $v1, 8($sp)
    a2 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578bd0: mfc1 $a2, $f0
    FPU_F0 = (int32_t)FPU_F22;  // float -> int                 // 0x00578bd4: cvt.w.s $f0, $f22
    a3 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578bd8: mfc1 $a3, $f0
    FPU_F0 = (int32_t)FPU_F21;  // float -> int                 // 0x00578bdc: cvt.w.s $f0, $f21
    t0 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578be0: mfc1 $t0, $f0
    FPU_F0 = (int32_t)FPU_F20;  // float -> int                 // 0x00578be4: cvt.w.s $f0, $f20
    t1 = FPU_F0;  // move from FPU (bit copy)                   // 0x00578be8: mfc1 $t1, $f0
    func_00575370();  // 575370                                 // 0x00578bec: jal 0x575370
    t3 = t2;                                                    // 0x00578bf0: move $t3, $t2
label_0x578bf4:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x00578bf4: ld $ra, 0x30($sp)
label_0x578bf8:
    FPU_F23 = *(float*)((sp) + 0x1c);  // Load float            // 0x00578bf8: lwc1 $f23, 0x1c($sp)
    s0 = *(vec128_t*)((sp) + 0x20);                             // 0x00578bfc: lq $s0, 0x20($sp)
    FPU_F22 = *(float*)((sp) + 0x18);  // Load float            // 0x00578c00: lwc1 $f22, 0x18($sp)
    FPU_F21 = *(float*)((sp) + 0x14);  // Load float            // 0x00578c04: lwc1 $f21, 0x14($sp)
    FPU_F20 = *(float*)((sp) + 0x10);  // Load float            // 0x00578c08: lwc1 $f20, 0x10($sp)
    return;                                                     // 0x00578c0c: jr $ra
    sp = sp + 0x40;                                             // 0x00578c10: addiu $sp, $sp, 0x40
}