void func_005f7dc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x005f7dc0: addiu $sp, $sp, -0x30
    v1 = 0x160;                                                 // 0x005f7dc4: addiu $v1, $zero, 0x160
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x005f7dc8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x005f7dcc: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x005f7dd0: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x005f7dd4: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x1f2);                            // 0x005f7dd8: lhu $a0, 0x1f2($a0)
    if (a0 == v1) goto label_0x5f8040;                          // 0x005f7ddc: beq $a0, $v1, 0x5f8040
    FPU_F20 = FPU_F12;                                          // 0x005f7de0: mov.s $f20, $f12
    v1 = 0x15f;                                                 // 0x005f7de4: addiu $v1, $zero, 0x15f
    if (a0 == v1) goto label_0x5f8028;                          // 0x005f7de8: beq $a0, $v1, 0x5f8028
    a1 = s0;                                                    // 0x005f7dec: move $a1, $s0
    v1 = 0x15e;                                                 // 0x005f7df0: addiu $v1, $zero, 0x15e
    if (a0 == v1) goto label_0x5f8010;                          // 0x005f7df4: beq $a0, $v1, 0x5f8010
    a1 = s0;                                                    // 0x005f7df8: move $a1, $s0
    v1 = 0x135;                                                 // 0x005f7dfc: addiu $v1, $zero, 0x135
    if (a0 == v1) goto label_0x5f7fac;                          // 0x005f7e00: beq $a0, $v1, 0x5f7fac
    v1 = 0x133;                                                 // 0x005f7e04: addiu $v1, $zero, 0x133
    if (a0 == v1) goto label_0x5f7f94;                          // 0x005f7e08: beq $a0, $v1, 0x5f7f94
    a1 = s0;                                                    // 0x005f7e0c: move $a1, $s0
    v1 = 0x131;                                                 // 0x005f7e10: addiu $v1, $zero, 0x131
    if (a0 == v1) goto label_0x5f7f48;                          // 0x005f7e14: beq $a0, $v1, 0x5f7f48
    v1 = 0xfe;                                                  // 0x005f7e18: addiu $v1, $zero, 0xfe
    if (a0 == v1) goto label_0x5f7f2c;                          // 0x005f7e1c: beq $a0, $v1, 0x5f7f2c
    /* nop */                                                   // 0x005f7e20: nop 
    v1 = 0xfd;                                                  // 0x005f7e24: addiu $v1, $zero, 0xfd
    if (a0 == v1) goto label_0x5f7ec8;                          // 0x005f7e28: beq $a0, $v1, 0x5f7ec8
    v1 = 0xfc;                                                  // 0x005f7e2c: addiu $v1, $zero, 0xfc
    if (a0 == v1) goto label_0x5f7eb0;                          // 0x005f7e30: beq $a0, $v1, 0x5f7eb0
    a1 = s0;                                                    // 0x005f7e34: move $a1, $s0
    v1 = 0xfb;                                                  // 0x005f7e38: addiu $v1, $zero, 0xfb
    if (a0 == v1) goto label_0x5f7e94;                          // 0x005f7e3c: beq $a0, $v1, 0x5f7e94
    a1 = s0;                                                    // 0x005f7e40: move $a1, $s0
    v1 = 0xfa;                                                  // 0x005f7e44: addiu $v1, $zero, 0xfa
    if (a0 == v1) goto label_0x5f7e94;                          // 0x005f7e48: beq $a0, $v1, 0x5f7e94
    v1 = 0x64;                                                  // 0x005f7e4c: addiu $v1, $zero, 0x64
    if (a0 == v1) goto label_0x5f7e60;                          // 0x005f7e50: beq $a0, $v1, 0x5f7e60
    /* nop */                                                   // 0x005f7e54: nop 
    goto label_0x5f8058;                                        // 0x005f7e58: b 0x5f8058
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f7e5c: ld $ra, 0x20($sp)
label_0x5f7e60:
    a0 = 0x32;                                                  // 0x005f7e60: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005f7e64: move $a1, $s0
    a2 = 8;                                                     // 0x005f7e68: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x005f7e6c: jal 0x57d7b0
    a3 = 2;                                                     // 0x005f7e70: addiu $a3, $zero, 2
    a1 = s0;                                                    // 0x005f7e74: move $a1, $s0
    a0 = 0xb4;                                                  // 0x005f7e78: addiu $a0, $zero, 0xb4
    FPU_F12 = FPU_F20;                                          // 0x005f7e7c: mov.s $f12, $f20
    a2 = 8;                                                     // 0x005f7e80: addiu $a2, $zero, 8
    func_0057d7b0();  // 57d7b0                                 // 0x005f7e84: jal 0x57d7b0
    a3 = 2;                                                     // 0x005f7e88: addiu $a3, $zero, 2
    goto label_0x5f8054;                                        // 0x005f7e8c: b 0x5f8054
    /* nop */                                                   // 0x005f7e90: nop 
label_0x5f7e94:
    a0 = 0x10;                                                  // 0x005f7e94: addiu $a0, $zero, 0x10
    FPU_F12 = FPU_F20;                                          // 0x005f7e98: mov.s $f12, $f20
    a2 = 0xc;                                                   // 0x005f7e9c: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x005f7ea0: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7ea4: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7ea8: b 0x5f8054
    /* nop */                                                   // 0x005f7eac: nop 
label_0x5f7eb0:
    a0 = 0;                                                     // 0x005f7eb0: move $a0, $zero
    a2 = 5;                                                     // 0x005f7eb4: addiu $a2, $zero, 5
    func_0057d7b0();  // 57d7b0                                 // 0x005f7eb8: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7ebc: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7ec0: b 0x5f8054
    /* nop */                                                   // 0x005f7ec4: nop 
label_0x5f7ec8:
    a0 = 0x28;                                                  // 0x005f7ec8: addiu $a0, $zero, 0x28
    a1 = s0;                                                    // 0x005f7ecc: move $a1, $s0
    a2 = 0xa;                                                   // 0x005f7ed0: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005f7ed4: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7ed8: move $a3, $zero
    a0 = 0x2e;                                                  // 0x005f7edc: addiu $a0, $zero, 0x2e
    a1 = s0;                                                    // 0x005f7ee0: move $a1, $s0
    a2 = 0xa;                                                   // 0x005f7ee4: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005f7ee8: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f7eec: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7ef0: mov.s $f12, $f20
    a0 = 0x38;                                                  // 0x005f7ef4: addiu $a0, $zero, 0x38
    a1 = s0;                                                    // 0x005f7ef8: move $a1, $s0
    a2 = 0xa;                                                   // 0x005f7efc: addiu $a2, $zero, 0xa
    a3 = 0;                                                     // 0x005f7f00: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f04: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7f08: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005f7f0c: move $a1, $s0
    a0 = 0x44;                                                  // 0x005f7f10: addiu $a0, $zero, 0x44
    FPU_F12 = FPU_F20;                                          // 0x005f7f14: mov.s $f12, $f20
    a2 = 0xa;                                                   // 0x005f7f18: addiu $a2, $zero, 0xa
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f1c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7f20: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7f24: b 0x5f8054
    /* nop */                                                   // 0x005f7f28: nop 
label_0x5f7f2c:
    a0 = 0xa;                                                   // 0x005f7f2c: addiu $a0, $zero, 0xa
    a1 = s0;                                                    // 0x005f7f30: move $a1, $s0
    a2 = a0;                                                    // 0x005f7f34: move $a2, $a0
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f38: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7f3c: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7f40: b 0x5f8054
    /* nop */                                                   // 0x005f7f44: nop 
label_0x5f7f48:
    a0 = 2;                                                     // 0x005f7f48: addiu $a0, $zero, 2
    a1 = s0;                                                    // 0x005f7f4c: move $a1, $s0
    a2 = 4;                                                     // 0x005f7f50: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f54: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7f58: move $a3, $zero
    a0 = 0x12;                                                  // 0x005f7f5c: addiu $a0, $zero, 0x12
    a1 = s0;                                                    // 0x005f7f60: move $a1, $s0
    a2 = 4;                                                     // 0x005f7f64: addiu $a2, $zero, 4
    a3 = 0;                                                     // 0x005f7f68: move $a3, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f6c: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7f70: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005f7f74: move $a1, $s0
    a0 = 0x20;                                                  // 0x005f7f78: addiu $a0, $zero, 0x20
    FPU_F12 = FPU_F20;                                          // 0x005f7f7c: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005f7f80: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f84: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7f88: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7f8c: b 0x5f8054
    /* nop */                                                   // 0x005f7f90: nop 
label_0x5f7f94:
    a0 = 0;                                                     // 0x005f7f94: move $a0, $zero
    a2 = 7;                                                     // 0x005f7f98: addiu $a2, $zero, 7
    func_0057d7b0();  // 57d7b0                                 // 0x005f7f9c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f7fa0: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f7fa4: b 0x5f8054
    /* nop */                                                   // 0x005f7fa8: nop 
label_0x5f7fac:
    a0 = 8;                                                     // 0x005f7fac: addiu $a0, $zero, 8
    a1 = s0;                                                    // 0x005f7fb0: move $a1, $s0
    a2 = 0;                                                     // 0x005f7fb4: move $a2, $zero
    func_0057d7b0();  // 57d7b0                                 // 0x005f7fb8: jal 0x57d7b0
    a3 = 3;                                                     // 0x005f7fbc: addiu $a3, $zero, 3
    a0 = 0x1c;                                                  // 0x005f7fc0: addiu $a0, $zero, 0x1c
    a1 = s0;                                                    // 0x005f7fc4: move $a1, $s0
    a2 = 0;                                                     // 0x005f7fc8: move $a2, $zero
    a3 = 3;                                                     // 0x005f7fcc: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x005f7fd0: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7fd4: mov.s $f12, $f20
    a0 = 0x32;                                                  // 0x005f7fd8: addiu $a0, $zero, 0x32
    a1 = s0;                                                    // 0x005f7fdc: move $a1, $s0
    a2 = 0;                                                     // 0x005f7fe0: move $a2, $zero
    a3 = 3;                                                     // 0x005f7fe4: addiu $a3, $zero, 3
    func_0057d7b0();  // 57d7b0                                 // 0x005f7fe8: jal 0x57d7b0
    FPU_F12 = FPU_F20;                                          // 0x005f7fec: mov.s $f12, $f20
    a1 = s0;                                                    // 0x005f7ff0: move $a1, $s0
    a0 = 0x9e;                                                  // 0x005f7ff4: addiu $a0, $zero, 0x9e
    FPU_F12 = FPU_F20;                                          // 0x005f7ff8: mov.s $f12, $f20
    a2 = 4;                                                     // 0x005f7ffc: addiu $a2, $zero, 4
    func_0057d7b0();  // 57d7b0                                 // 0x005f8000: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f8004: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f8008: b 0x5f8054
    /* nop */                                                   // 0x005f800c: nop 
label_0x5f8010:
    a0 = 0x10;                                                  // 0x005f8010: addiu $a0, $zero, 0x10
    a2 = 0xc;                                                   // 0x005f8014: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x005f8018: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f801c: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f8020: b 0x5f8054
    /* nop */                                                   // 0x005f8024: nop 
label_0x5f8028:
    a0 = 0x32;                                                  // 0x005f8028: addiu $a0, $zero, 0x32
    a2 = 0xd;                                                   // 0x005f802c: addiu $a2, $zero, 0xd
    func_0057d7b0();  // 57d7b0                                 // 0x005f8030: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f8034: move $a3, $zero
    goto label_0x5f8054;                                        // 0x005f8038: b 0x5f8054
    /* nop */                                                   // 0x005f803c: nop 
label_0x5f8040:
    a1 = s0;                                                    // 0x005f8040: move $a1, $s0
    a0 = 0x20;                                                  // 0x005f8044: addiu $a0, $zero, 0x20
    a2 = 0xc;                                                   // 0x005f8048: addiu $a2, $zero, 0xc
    func_0057d7b0();  // 57d7b0                                 // 0x005f804c: jal 0x57d7b0
    a3 = 0;                                                     // 0x005f8050: move $a3, $zero
label_0x5f8054:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x005f8054: ld $ra, 0x20($sp)
label_0x5f8058:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x005f8058: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x005f805c: lq $s0, 0x10($sp)
    return;                                                     // 0x005f8060: jr $ra
    sp = sp + 0x30;                                             // 0x005f8064: addiu $sp, $sp, 0x30
}