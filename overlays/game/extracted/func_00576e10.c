void func_00576e10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00576e10: addiu $sp, $sp, -0x30
    v1 = 0x48;                                                  // 0x00576e14: addiu $v1, $zero, 0x48
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00576e18: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s0;                             // 0x00576e1c: sq $s0, 0x10($sp)
    *(float*)(sp) = FPU_F20;  // Store float                    // 0x00576e20: swc1 $f20, 0($sp)
    s0 = a0;                                                    // 0x00576e24: move $s0, $a0
    a0 = *(uint16_t*)((a0) + 0x212);                            // 0x00576e28: lhu $a0, 0x212($a0)
    if (a0 == v1) goto label_0x576f18;                          // 0x00576e2c: beq $a0, $v1, 0x576f18
    FPU_F20 = FPU_F12;                                          // 0x00576e30: mov.s $f20, $f12
    v1 = 0x16;                                                  // 0x00576e34: addiu $v1, $zero, 0x16
    if (a0 == v1) goto label_0x576f18;                          // 0x00576e38: beq $a0, $v1, 0x576f18
    v1 = 0x41;                                                  // 0x00576e3c: addiu $v1, $zero, 0x41
    if (a0 == v1) goto label_0x576ef8;                          // 0x00576e40: beq $a0, $v1, 0x576ef8
    a1 = s0;                                                    // 0x00576e44: move $a1, $s0
    v1 = 0xf;                                                   // 0x00576e48: addiu $v1, $zero, 0xf
    if (a0 == v1) goto label_0x576ef8;                          // 0x00576e4c: beq $a0, $v1, 0x576ef8
    v1 = 0x3e;                                                  // 0x00576e50: addiu $v1, $zero, 0x3e
    if (a0 == v1) goto label_0x576ed8;                          // 0x00576e54: beq $a0, $v1, 0x576ed8
    a1 = s0;                                                    // 0x00576e58: move $a1, $s0
    v1 = 0xc;                                                   // 0x00576e5c: addiu $v1, $zero, 0xc
    if (a0 == v1) goto label_0x576ed8;                          // 0x00576e60: beq $a0, $v1, 0x576ed8
    v1 = 0x36;                                                  // 0x00576e64: addiu $v1, $zero, 0x36
    if (a0 == v1) goto label_0x576eb8;                          // 0x00576e68: beq $a0, $v1, 0x576eb8
    a1 = s0;                                                    // 0x00576e6c: move $a1, $s0
    v1 = 4;                                                     // 0x00576e70: addiu $v1, $zero, 4
    if (a0 == v1) goto label_0x576eb8;                          // 0x00576e74: beq $a0, $v1, 0x576eb8
    v1 = 0x33;                                                  // 0x00576e78: addiu $v1, $zero, 0x33
    if (a0 == v1) goto label_0x576e98;                          // 0x00576e7c: beq $a0, $v1, 0x576e98
    a1 = s0;                                                    // 0x00576e80: move $a1, $s0
    v1 = 1;                                                     // 0x00576e84: addiu $v1, $zero, 1
    if (a0 == v1) goto label_0x576e98;                          // 0x00576e88: beq $a0, $v1, 0x576e98
    /* nop */                                                   // 0x00576e8c: nop 
    goto label_0x576f54;                                        // 0x00576e90: b 0x576f54
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576e94: ld $ra, 0x20($sp)
label_0x576e98:
    a0 = 0x38;                                                  // 0x00576e98: addiu $a0, $zero, 0x38
    FPU_F12 = FPU_F20;                                          // 0x00576e9c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576ea0: move $a2, $zero
    a3 = 0x15;                                                  // 0x00576ea4: addiu $a3, $zero, 0x15
    func_0056b150();  // 56b150                                 // 0x00576ea8: jal 0x56b150
    t0 = 1;                                                     // 0x00576eac: addiu $t0, $zero, 1
    goto label_0x576f50;                                        // 0x00576eb0: b 0x576f50
    /* nop */                                                   // 0x00576eb4: nop 
label_0x576eb8:
    a0 = 0x60;                                                  // 0x00576eb8: addiu $a0, $zero, 0x60
    FPU_F12 = FPU_F20;                                          // 0x00576ebc: mov.s $f12, $f20
    a2 = 1;                                                     // 0x00576ec0: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00576ec4: move $a3, $zero
    func_0056b150();  // 56b150                                 // 0x00576ec8: jal 0x56b150
    t0 = 0;                                                     // 0x00576ecc: move $t0, $zero
    goto label_0x576f50;                                        // 0x00576ed0: b 0x576f50
    /* nop */                                                   // 0x00576ed4: nop 
label_0x576ed8:
    a0 = 0x2e;                                                  // 0x00576ed8: addiu $a0, $zero, 0x2e
    FPU_F12 = FPU_F20;                                          // 0x00576edc: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576ee0: move $a2, $zero
    a3 = 0x15;                                                  // 0x00576ee4: addiu $a3, $zero, 0x15
    func_0056b150();  // 56b150                                 // 0x00576ee8: jal 0x56b150
    t0 = 1;                                                     // 0x00576eec: addiu $t0, $zero, 1
    goto label_0x576f50;                                        // 0x00576ef0: b 0x576f50
    /* nop */                                                   // 0x00576ef4: nop 
label_0x576ef8:
    a0 = 0x50;                                                  // 0x00576ef8: addiu $a0, $zero, 0x50
    FPU_F12 = FPU_F20;                                          // 0x00576efc: mov.s $f12, $f20
    a2 = 1;                                                     // 0x00576f00: addiu $a2, $zero, 1
    a3 = 0;                                                     // 0x00576f04: move $a3, $zero
    func_0056b150();  // 56b150                                 // 0x00576f08: jal 0x56b150
    t0 = 0;                                                     // 0x00576f0c: move $t0, $zero
    goto label_0x576f50;                                        // 0x00576f10: b 0x576f50
    /* nop */                                                   // 0x00576f14: nop 
label_0x576f18:
    a0 = 0x20;                                                  // 0x00576f18: addiu $a0, $zero, 0x20
    a1 = s0;                                                    // 0x00576f1c: move $a1, $s0
    a2 = 0;                                                     // 0x00576f20: move $a2, $zero
    a3 = 0x15;                                                  // 0x00576f24: addiu $a3, $zero, 0x15
    t0 = 1;                                                     // 0x00576f28: addiu $t0, $zero, 1
    func_0056b150();  // 56b150                                 // 0x00576f2c: jal 0x56b150
    FPU_F12 = FPU_F20;                                          // 0x00576f30: mov.s $f12, $f20
    a1 = s0;                                                    // 0x00576f34: move $a1, $s0
    a0 = 0x88;                                                  // 0x00576f38: addiu $a0, $zero, 0x88
    FPU_F12 = FPU_F20;                                          // 0x00576f3c: mov.s $f12, $f20
    a2 = 0;                                                     // 0x00576f40: move $a2, $zero
    a3 = 0x15;                                                  // 0x00576f44: addiu $a3, $zero, 0x15
    func_0056b150();  // 56b150                                 // 0x00576f48: jal 0x56b150
    t0 = 1;                                                     // 0x00576f4c: addiu $t0, $zero, 1
label_0x576f50:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00576f50: ld $ra, 0x20($sp)
label_0x576f54:
    FPU_F20 = *(float*)(sp);  // Load float                     // 0x00576f54: lwc1 $f20, 0($sp)
    s0 = *(vec128_t*)((sp) + 0x10);                             // 0x00576f58: lq $s0, 0x10($sp)
    return;                                                     // 0x00576f5c: jr $ra
    sp = sp + 0x30;                                             // 0x00576f60: addiu $sp, $sp, 0x30
}