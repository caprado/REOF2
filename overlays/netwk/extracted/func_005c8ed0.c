void func_005c8ed0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x005c8ed0: addiu $sp, $sp, -0x10
    at = 7 << 16;                                               // 0x005c8ed4: lui $at, 7
    *(uint64_t*)(sp) = ra;                                      // 0x005c8ed8: sd $ra, 0($sp)
    v1 = 0x52;                                                  // 0x005c8edc: addiu $v1, $zero, 0x52
    a0 = g_0024b358;  // Global at 0x0024b358 (gp-0x5d98)       // 0x005c8ee0: lw $a0, -0x5d98($gp)
    at = a0 + at;                                               // 0x005c8ee4: addu $at, $a0, $at
    a0 = *(int8_t*)((at) + -0x7186);                            // 0x005c8ee8: lb $a0, -0x7186($at)
    if (a0 == v1) goto label_0x5c902c;                          // 0x005c8eec: beq $a0, $v1, 0x5c902c
    v1 = 0x50;                                                  // 0x005c8ef0: addiu $v1, $zero, 0x50
    if (a0 == v1) goto label_0x5c907c;                          // 0x005c8ef4: beq $a0, $v1, 0x5c907c
    /* nop */                                                   // 0x005c8ef8: nop 
    v1 = 0x34;                                                  // 0x005c8efc: addiu $v1, $zero, 0x34
    if (a0 == v1) goto label_0x5c9014;                          // 0x005c8f00: beq $a0, $v1, 0x5c9014
    v1 = 0x33;                                                  // 0x005c8f04: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x5c8fe8;                          // 0x005c8f08: beq $a0, $v1, 0x5c8fe8
    /* nop */                                                   // 0x005c8f0c: nop 
    v1 = 0x20;                                                  // 0x005c8f10: addiu $v1, $zero, 0x20
    if (a0 == v1) goto label_0x5c8fc0;                          // 0x005c8f14: beq $a0, $v1, 0x5c8fc0
    v1 = 0x1f;                                                  // 0x005c8f18: addiu $v1, $zero, 0x1f
    if (a0 == v1) goto label_0x5c8f94;                          // 0x005c8f1c: beq $a0, $v1, 0x5c8f94
    /* nop */                                                   // 0x005c8f20: nop 
    v1 = 0xc;                                                   // 0x005c8f24: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x5c8f6c;                          // 0x005c8f28: beq $a0, $v1, 0x5c8f6c
    v1 = 0xb;                                                   // 0x005c8f2c: addiu $v1, $zero, 0xb
    if (a0 == v1) goto label_0x5c8f40;                          // 0x005c8f30: beq $a0, $v1, 0x5c8f40
    /* nop */                                                   // 0x005c8f34: nop 
    goto label_0x5c9080;                                        // 0x005c8f38: b 0x5c9080
    ra = *(int64_t*)(sp);                                       // 0x005c8f3c: ld $ra, 0($sp)
label_0x5c8f40:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8f40: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x57f;                                            // 0x005c8f44: addiu $a0, $v0, 0x57f
    func_0010ac68();  // 10ac68                                 // 0x005c8f48: jal 0x10ac68
    a1 = v0 + 0x55d;                                            // 0x005c8f4c: addiu $a1, $v0, 0x55d
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8f50: lw $v0, -0x5d94($gp)
    a1 = 0x60 << 16;                                            // 0x005c8f54: lui $a1, 0x60
    a1 = 0x005fcfb8;  // a1 + -0x3048                           // 0x005c8f58: addiu $a1, $a1, -0x3048
    func_0010ac68();  // 10ac68                                 // 0x005c8f5c: jal 0x10ac68
    a0 = v0 + 0x590;                                            // 0x005c8f60: addiu $a0, $v0, 0x590
    goto label_0x5c907c;                                        // 0x005c8f64: b 0x5c907c
    /* nop */                                                   // 0x005c8f68: nop 
label_0x5c8f6c:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8f6c: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x57f;                                            // 0x005c8f70: addiu $a0, $v0, 0x57f
    func_0010ac68();  // 10ac68                                 // 0x005c8f74: jal 0x10ac68
    a1 = v0 + 0x55d;                                            // 0x005c8f78: addiu $a1, $v0, 0x55d
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8f7c: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x590;                                            // 0x005c8f80: addiu $a0, $v0, 0x590
    func_0010ac68();  // 10ac68                                 // 0x005c8f84: jal 0x10ac68
    a1 = v0 + 0x56e;                                            // 0x005c8f88: addiu $a1, $v0, 0x56e
    goto label_0x5c907c;                                        // 0x005c8f8c: b 0x5c907c
    /* nop */                                                   // 0x005c8f90: nop 
label_0x5c8f94:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8f94: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x57f;                                            // 0x005c8f98: addiu $a0, $v0, 0x57f
    func_0010ac68();  // 10ac68                                 // 0x005c8f9c: jal 0x10ac68
    a1 = v0 + 0x5a1;                                            // 0x005c8fa0: addiu $a1, $v0, 0x5a1
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8fa4: lw $v0, -0x5d94($gp)
    a1 = 0x60 << 16;                                            // 0x005c8fa8: lui $a1, 0x60
    a1 = 0x005fcfb8;  // a1 + -0x3048                           // 0x005c8fac: addiu $a1, $a1, -0x3048
    func_0010ac68();  // 10ac68                                 // 0x005c8fb0: jal 0x10ac68
    a0 = v0 + 0x590;                                            // 0x005c8fb4: addiu $a0, $v0, 0x590
    goto label_0x5c907c;                                        // 0x005c8fb8: b 0x5c907c
    /* nop */                                                   // 0x005c8fbc: nop 
label_0x5c8fc0:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8fc0: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x57f;                                            // 0x005c8fc4: addiu $a0, $v0, 0x57f
    func_0010ac68();  // 10ac68                                 // 0x005c8fc8: jal 0x10ac68
    a1 = v0 + 0x5a1;                                            // 0x005c8fcc: addiu $a1, $v0, 0x5a1
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8fd0: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x590;                                            // 0x005c8fd4: addiu $a0, $v0, 0x590
    func_0010ac68();  // 10ac68                                 // 0x005c8fd8: jal 0x10ac68
    a1 = v0 + 0x5b2;                                            // 0x005c8fdc: addiu $a1, $v0, 0x5b2
    goto label_0x5c907c;                                        // 0x005c8fe0: b 0x5c907c
    /* nop */                                                   // 0x005c8fe4: nop 
label_0x5c8fe8:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8fe8: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x57f;                                            // 0x005c8fec: addiu $a0, $v0, 0x57f
    func_0010ac68();  // 10ac68                                 // 0x005c8ff0: jal 0x10ac68
    a1 = v0 + 0x55d;                                            // 0x005c8ff4: addiu $a1, $v0, 0x55d
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c8ff8: lw $v0, -0x5d94($gp)
    a1 = 0x60 << 16;                                            // 0x005c8ffc: lui $a1, 0x60
    a1 = 0x005fcfb8;  // a1 + -0x3048                           // 0x005c9000: addiu $a1, $a1, -0x3048
    func_0010ac68();  // 10ac68                                 // 0x005c9004: jal 0x10ac68
    a0 = v0 + 0x590;                                            // 0x005c9008: addiu $a0, $v0, 0x590
    goto label_0x5c907c;                                        // 0x005c900c: b 0x5c907c
    /* nop */                                                   // 0x005c9010: nop 
label_0x5c9014:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c9014: lw $v0, -0x5d94($gp)
    a0 = v0 + 0x590;                                            // 0x005c9018: addiu $a0, $v0, 0x590
    func_0010ac68();  // 10ac68                                 // 0x005c901c: jal 0x10ac68
    a1 = v0 + 0x5b2;                                            // 0x005c9020: addiu $a1, $v0, 0x5b2
    goto label_0x5c907c;                                        // 0x005c9024: b 0x5c907c
    /* nop */                                                   // 0x005c9028: nop 
label_0x5c902c:
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c902c: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005c9030: move $a1, $zero
    a2 = 0x11;                                                  // 0x005c9034: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005c9038: jal 0x107c70
    a0 = v0 + 0x57f;                                            // 0x005c903c: addiu $a0, $v0, 0x57f
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c9040: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005c9044: move $a1, $zero
    a2 = 0x11;                                                  // 0x005c9048: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005c904c: jal 0x107c70
    a0 = v0 + 0x590;                                            // 0x005c9050: addiu $a0, $v0, 0x590
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c9054: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005c9058: move $a1, $zero
    a2 = 0x11;                                                  // 0x005c905c: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005c9060: jal 0x107c70
    a0 = v0 + 0x55d;                                            // 0x005c9064: addiu $a0, $v0, 0x55d
    v0 = g_0024b35c;  // Global at 0x0024b35c (gp-0x5d94)       // 0x005c9068: lw $v0, -0x5d94($gp)
    a1 = 0;                                                     // 0x005c906c: move $a1, $zero
    a2 = 0x11;                                                  // 0x005c9070: addiu $a2, $zero, 0x11
    func_00107c70();  // 107c70                                 // 0x005c9074: jal 0x107c70
    a0 = v0 + 0x56e;                                            // 0x005c9078: addiu $a0, $v0, 0x56e
label_0x5c907c:
    ra = *(int64_t*)(sp);                                       // 0x005c907c: ld $ra, 0($sp)
label_0x5c9080:
    return;                                                     // 0x005c9080: jr $ra
    sp = sp + 0x10;                                             // 0x005c9084: addiu $sp, $sp, 0x10
}