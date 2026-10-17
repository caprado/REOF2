void func_001d8ec0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x160;                                           // 0x001d8ec0: addiu $sp, $sp, -0x160
    a1 = 0x24 << 16;                                            // 0x001d8ec4: lui $a1, 0x24
    *(uint64_t*)((sp) + 0x50) = ra;                             // 0x001d8ec8: sd $ra, 0x50($sp)
    at = 0x31 << 16;                                            // 0x001d8ecc: lui $at, 0x31
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x001d8ed0: sq $s4, 0x40($sp)
    v0 = 0x10 << 16;                                            // 0x001d8ed4: lui $v0, 0x10
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x001d8ed8: sq $s3, 0x30($sp)
    a0 = sp + 0x60;                                             // 0x001d8edc: addiu $a0, $sp, 0x60
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x001d8ee0: sq $s2, 0x20($sp)
    a1 = 0x00247840;  // a1 + 0x7840                            // 0x001d8ee4: addiu $a1, $a1, 0x7840
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x001d8ee8: sq $s1, 0x10($sp)
    s4 = 0x2600;                                                // 0x001d8eec: addiu $s4, $zero, 0x2600
    *(vec128_t*)(sp) = s0;                                      // 0x001d8ef0: sq $s0, 0($sp)
    s0 = g_003137fc;  // Global at 0x003137fc                   // 0x001d8ef4: lw $s0, 0x37fc($at)
    func_0010ac68();  // 10ac68                                 // 0x001d8ef8: jal 0x10ac68
    s2 = s0 + v0;                                               // 0x001d8efc: addu $s2, $s0, $v0
    s1 = sp + 0x60;                                             // 0x001d8f00: addiu $s1, $sp, 0x60
    a1 = s0;                                                    // 0x001d8f04: move $a1, $s0
    a0 = s1;                                                    // 0x001d8f08: move $a0, $s1
    a2 = 1;                                                     // 0x001d8f0c: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d8f10: jal 0x1d3390
    a3 = 0;                                                     // 0x001d8f14: move $a3, $zero
    if (v0 == 0) goto label_0x1d9018;                           // 0x001d8f18: beqz $v0, 0x1d9018
    a0 = s0;                                                    // 0x001d8f1c: move $a0, $s0
    func_001aee20();  // 1aee20                                 // 0x001d8f20: jal 0x1aee20
    a1 = s2;                                                    // 0x001d8f24: move $a1, $s2
    s0 = 0;                                                     // 0x001d8f28: move $s0, $zero
label_0x1d8f2c:
    v0 = 0x22 << 16;                                            // 0x001d8f2c: lui $v0, 0x22
    v1 = s0 << 2;                                               // 0x001d8f30: sll $v1, $s0, 2
    v0 = 0x0021fad0;  // v0 + -0x530                            // 0x001d8f34: addiu $v0, $v0, -0x530
    a0 = s4;                                                    // 0x001d8f38: move $a0, $s4
    v0 = v0 + v1;                                               // 0x001d8f3c: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x001d8f40: lw $v0, 0($v0)
    s3 = s2 + v0;                                               // 0x001d8f44: addu $s3, $s2, $v0
    func_001d3600();  // 1d3600                                 // 0x001d8f48: jal 0x1d3600
    a1 = s3;                                                    // 0x001d8f4c: move $a1, $s3
    s0 = s0 + 1;                                                // 0x001d8f50: addiu $s0, $s0, 1
    v0 = (s0 < 4) ? 1 : 0;                                      // 0x001d8f54: slti $v0, $s0, 4
    if (v0 != 0) goto label_0x1d8f2c;                           // 0x001d8f58: bnez $v0, 0x1d8f2c
    s4 = s4 + 1;                                                // 0x001d8f5c: addiu $s4, $s4, 1
    func_001d3cb0();  // 1d3cb0                                 // 0x001d8f60: jal 0x1d3cb0
    a0 = s4;                                                    // 0x001d8f64: move $a0, $s4
    if (v0 != 0) goto label_0x1d9018;                           // 0x001d8f68: bnez $v0, 0x1d9018
    at = 0x31 << 16;                                            // 0x001d8f6c: lui $at, 0x31
    v0 = g_003137b7;  // Global at 0x003137b7                   // 0x001d8f70: lb $v0, 0x37b7($at)
    if (v0 != 0) goto label_0x1d8fc8;                           // 0x001d8f74: bnez $v0, 0x1d8fc8
    /* nop */                                                   // 0x001d8f78: nop 
    at = 0x31 << 16;                                            // 0x001d8f7c: lui $at, 0x31
    a1 = 0x24 << 16;                                            // 0x001d8f80: lui $a1, 0x24
    a3 = g_003137ba;  // Global at 0x003137ba                   // 0x001d8f84: lhu $a3, 0x37ba($at)
    a2 = 0x24 << 16;                                            // 0x001d8f88: lui $a2, 0x24
    a0 = sp + 0x60;                                             // 0x001d8f8c: addiu $a0, $sp, 0x60
    a1 = 0x00247868;  // a1 + 0x7868                            // 0x001d8f90: addiu $a1, $a1, 0x7868
    func_0010a4d8();  // 10a4d8                                 // 0x001d8f94: jal 0x10a4d8
    a2 = 0x00247880;  // a2 + 0x7880                            // 0x001d8f98: addiu $a2, $a2, 0x7880
    a0 = s1;                                                    // 0x001d8f9c: move $a0, $s1
    a1 = s3;                                                    // 0x001d8fa0: move $a1, $s3
    a2 = 1;                                                     // 0x001d8fa4: addiu $a2, $zero, 1
    func_001d3390();  // 1d3390                                 // 0x001d8fa8: jal 0x1d3390
    a3 = 0;                                                     // 0x001d8fac: move $a3, $zero
    if (v0 == 0) goto label_0x1d9018;                           // 0x001d8fb0: beqz $v0, 0x1d9018
    a0 = s4;                                                    // 0x001d8fb4: move $a0, $s4
    func_001d3600();  // 1d3600                                 // 0x001d8fb8: jal 0x1d3600
    a1 = s3;                                                    // 0x001d8fbc: move $a1, $s3
    goto label_0x1d901c;                                        // 0x001d8fc0: b 0x1d901c
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001d8fc4: ld $ra, 0x50($sp)
label_0x1d8fc8:
    at = 0x31 << 16;                                            // 0x001d8fc8: lui $at, 0x31
    a1 = 0x24 << 16;                                            // 0x001d8fcc: lui $a1, 0x24
    a2 = g_003137ba;  // Global at 0x003137ba                   // 0x001d8fd0: lhu $a2, 0x37ba($at)
    a0 = sp + 0x60;                                             // 0x001d8fd4: addiu $a0, $sp, 0x60
    func_0010a4d8();  // 10a4d8                                 // 0x001d8fd8: jal 0x10a4d8
    a1 = 0x002478a0;  // a1 + 0x78a0                            // 0x001d8fdc: addiu $a1, $a1, 0x78a0
    v0 = 1 << 16;                                               // 0x001d8fe0: lui $v0, 1
    a0 = s1;                                                    // 0x001d8fe4: move $a0, $s1
    a1 = s3;                                                    // 0x001d8fe8: move $a1, $s3
    a3 = 0;                                                     // 0x001d8fec: move $a3, $zero
    func_001d3390();  // 1d3390                                 // 0x001d8ff0: jal 0x1d3390
    a2 = 0x00010001;  // v0 | 1                                 // 0x001d8ff4: ori $a2, $v0, 1
    a0 = s3;                                                    // 0x001d8ff8: move $a0, $s3
    s0 = v0;                                                    // 0x001d8ffc: move $s0, $v0
    func_001aee20();  // 1aee20                                 // 0x001d9000: jal 0x1aee20
    a1 = s2;                                                    // 0x001d9004: move $a1, $s2
    if (s0 == 0) goto label_0x1d9018;                           // 0x001d9008: beqz $s0, 0x1d9018
    a0 = s4;                                                    // 0x001d900c: move $a0, $s4
    func_001d3600();  // 1d3600                                 // 0x001d9010: jal 0x1d3600
    a1 = s2;                                                    // 0x001d9014: move $a1, $s2
label_0x1d9018:
    ra = *(int64_t*)((sp) + 0x50);                              // 0x001d9018: ld $ra, 0x50($sp)
label_0x1d901c:
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x001d901c: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x001d9020: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x001d9024: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x001d9028: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x001d902c: lq $s0, 0($sp)
    return;                                                     // 0x001d9030: jr $ra
    sp = sp + 0x160;                                            // 0x001d9034: addiu $sp, $sp, 0x160
}