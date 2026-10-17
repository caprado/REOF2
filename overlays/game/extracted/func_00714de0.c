void func_00714de0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00714de0: addiu $sp, $sp, -0x30
    v1 = 2;                                                     // 0x00714de4: addiu $v1, $zero, 2
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00714de8: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00714dec: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00714df0: sq $s0, 0($sp)
    a1 = *(int8_t*)((a0) + 4);                                  // 0x00714df4: lb $a1, 4($a0)
    if (a1 == v1) goto label_0x714f7c;                          // 0x00714df8: beq $a1, $v1, 0x714f7c
    s0 = a0 + 0x60;                                             // 0x00714dfc: addiu $s0, $a0, 0x60
    v1 = 1;                                                     // 0x00714e00: addiu $v1, $zero, 1
    if (a1 == v1) goto label_0x714eb0;                          // 0x00714e04: beq $a1, $v1, 0x714eb0
    at = 0x49 << 16;                                            // 0x00714e08: lui $at, 0x49
    if (a1 == 0) goto label_0x714e1c;                           // 0x00714e0c: beqz $a1, 0x714e1c
    /* nop */                                                   // 0x00714e10: nop 
    goto label_0x714fa4;                                        // 0x00714e14: b 0x714fa4
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714e18: ld $ra, 0x20($sp)
label_0x714e1c:
    v0 = a1 + 1;                                                // 0x00714e1c: addiu $v0, $a1, 1
    a3 = 0x47 << 16;                                            // 0x00714e20: lui $a3, 0x47
    *(uint8_t*)((a0) + 4) = v0;                                 // 0x00714e24: sb $v0, 4($a0)
    a1 = 0x71 << 16;                                            // 0x00714e28: lui $a1, 0x71
    *(uint8_t*)((s0) + 0x28) = 0;                               // 0x00714e2c: sb $zero, 0x28($s0)
    a3 = 0x004776e0;  // a3 + 0x76e0                            // 0x00714e30: addiu $a3, $a3, 0x76e0
    *(uint8_t*)((s0) + 0x29) = 0;                               // 0x00714e34: sb $zero, 0x29($s0)
    a2 = 0x3e8;                                                 // 0x00714e38: addiu $a2, $zero, 0x3e8
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00714e3c: lw $v1, 0xc($s0)
    a1 = 0x007154d0;  // a1 + 0x54d0                            // 0x00714e40: addiu $a1, $a1, 0x54d0
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00714e44: lw $v0, 0x10($s0)
    v1 = v1 << 6;                                               // 0x00714e48: sll $v1, $v1, 6
    v1 = a3 + v1;                                               // 0x00714e4c: addu $v1, $a3, $v1
    v0 = v0 << 1;                                               // 0x00714e50: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00714e54: addu $v0, $v0, $v1
    v0 = *(int16_t*)(v0);                                       // 0x00714e58: lh $v0, 0($v0)
    *(uint32_t*)((s0) + 4) = v0;                                // 0x00714e5c: sw $v0, 4($s0)
    v1 = *(int32_t*)((s0) + 0xc);                               // 0x00714e60: lw $v1, 0xc($s0)
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x00714e64: lw $v0, 0x10($s0)
    v1 = v1 << 6;                                               // 0x00714e68: sll $v1, $v1, 6
    v1 = a3 + v1;                                               // 0x00714e6c: addu $v1, $a3, $v1
    v0 = v0 << 1;                                               // 0x00714e70: sll $v0, $v0, 1
    v0 = v0 + v1;                                               // 0x00714e74: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a2;                                      // 0x00714e78: sh $a2, 0($v0)
    func_00545910();  // 545910                                 // 0x00714e7c: jal 0x545910
    *(uint32_t*)((s0) + 4) = a2;                                // 0x00714e80: sw $a2, 4($s0)
    if (v0 == 0) goto label_0x714fa0;                           // 0x00714e84: beqz $v0, 0x714fa0
    s1 = v0;                                                    // 0x00714e88: move $s1, $v0
    func_00550790();  // 550790                                 // 0x00714e8c: jal 0x550790
    a0 = *(uint8_t*)((s0) + 8);                                 // 0x00714e90: lbu $a0, 8($s0)
    *(uint8_t*)((s1) + 6) = v0;                                 // 0x00714e94: sb $v0, 6($s1)
    *(uint8_t*)((s1) + 4) = 0;                                  // 0x00714e98: sb $zero, 4($s1)
    *(uint32_t*)((s0) + 0x18) = s1;                             // 0x00714e9c: sw $s1, 0x18($s0)
    v1 = *(uint8_t*)((s0) + 0x28);                              // 0x00714ea0: lbu $v1, 0x28($s0)
    v1 = v1 + 1;                                                // 0x00714ea4: addiu $v1, $v1, 1
    goto label_0x714fa0;                                        // 0x00714ea8: b 0x714fa0
    *(uint8_t*)((s0) + 0x28) = v1;                              // 0x00714eac: sb $v1, 0x28($s0)
label_0x714eb0:
    v1 = 0x20 << 16;                                            // 0x00714eb0: lui $v1, 0x20
    a1 = g_0048fe70;  // Global at 0x0048fe70                   // 0x00714eb4: lw $a1, -0x190($at)
    v1 = a1 & v1;                                               // 0x00714eb8: and $v1, $a1, $v1
    if (v1 == 0) goto label_0x714ee8;                           // 0x00714ebc: beqz $v1, 0x714ee8
    /* nop */                                                   // 0x00714ec0: nop 
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x00714ec4: lw $a2, 0xc($s0)
    a1 = 0x47 << 16;                                            // 0x00714ec8: lui $a1, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00714ecc: lw $v1, 0x10($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x00714ed0: addiu $a1, $a1, 0x76e0
    a2 = a2 << 6;                                               // 0x00714ed4: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x00714ed8: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x00714edc: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00714ee0: addu $v1, $v1, $a1
    *(uint16_t*)(v1) = 0;                                       // 0x00714ee4: sh $zero, 0($v1)
label_0x714ee8:
    a2 = *(int32_t*)((s0) + 0xc);                               // 0x00714ee8: lw $a2, 0xc($s0)
    a1 = 0x47 << 16;                                            // 0x00714eec: lui $a1, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00714ef0: lw $v1, 0x10($s0)
    a1 = 0x004776e0;  // a1 + 0x76e0                            // 0x00714ef4: addiu $a1, $a1, 0x76e0
    a2 = a2 << 6;                                               // 0x00714ef8: sll $a2, $a2, 6
    a1 = a1 + a2;                                               // 0x00714efc: addu $a1, $a1, $a2
    v1 = v1 << 1;                                               // 0x00714f00: sll $v1, $v1, 1
    v1 = v1 + a1;                                               // 0x00714f04: addu $v1, $v1, $a1
    a1 = *(int16_t*)(v1);                                       // 0x00714f08: lh $a1, 0($v1)
    if (a1 > 0) goto label_0x714f24;                            // 0x00714f0c: bgtz $a1, 0x714f24
    /* nop */                                                   // 0x00714f10: nop 
    v1 = *(int8_t*)((a0) + 4);                                  // 0x00714f14: lb $v1, 4($a0)
    v1 = v1 + 1;                                                // 0x00714f18: addiu $v1, $v1, 1
    goto label_0x714fa0;                                        // 0x00714f1c: b 0x714fa0
    *(uint8_t*)((a0) + 4) = v1;                                 // 0x00714f20: sb $v1, 4($a0)
label_0x714f24:
    v1 = *(int32_t*)((s0) + 4);                                 // 0x00714f24: lw $v1, 4($s0)
    if (v1 == a1) goto label_0x714f4c;                          // 0x00714f28: beq $v1, $a1, 0x714f4c
    /* nop */                                                   // 0x00714f2c: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00714f30: lw $v1, 0x18($s0)
    v0 = 1;                                                     // 0x00714f34: addiu $v0, $zero, 1
    a0 = 0;                                                     // 0x00714f38: move $a0, $zero
    a1 = 0x13;                                                  // 0x00714f3c: addiu $a1, $zero, 0x13
    *(uint16_t*)((v1) + 0x10) = v0;                             // 0x00714f40: sh $v0, 0x10($v1)
    func_001b8170();  // 1b8170                                 // 0x00714f44: jal 0x1b8170
    *(uint16_t*)((v1) + 0x12) = v0;                             // 0x00714f48: sh $v0, 0x12($v1)
label_0x714f4c:
    a1 = *(int32_t*)((s0) + 0xc);                               // 0x00714f4c: lw $a1, 0xc($s0)
    a0 = 0x47 << 16;                                            // 0x00714f50: lui $a0, 0x47
    v1 = *(int32_t*)((s0) + 0x10);                              // 0x00714f54: lw $v1, 0x10($s0)
    a0 = 0x004776e0;  // a0 + 0x76e0                            // 0x00714f58: addiu $a0, $a0, 0x76e0
    a2 = 0x3e8;                                                 // 0x00714f5c: addiu $a2, $zero, 0x3e8
    a1 = a1 << 6;                                               // 0x00714f60: sll $a1, $a1, 6
    a0 = a0 + a1;                                               // 0x00714f64: addu $a0, $a0, $a1
    v1 = v1 << 1;                                               // 0x00714f68: sll $v1, $v1, 1
    v1 = v1 + a0;                                               // 0x00714f6c: addu $v1, $v1, $a0
    *(uint16_t*)(v1) = a2;                                      // 0x00714f70: sh $a2, 0($v1)
    goto label_0x714fa0;                                        // 0x00714f74: b 0x714fa0
    *(uint32_t*)((s0) + 4) = a2;                                // 0x00714f78: sw $a2, 4($s0)
label_0x714f7c:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x00714f7c: lw $v1, 0x18($s0)
    v1 = *(int16_t*)((v1) + 0x12);                              // 0x00714f80: lh $v1, 0x12($v1)
    if (v1 != 0) goto label_0x714fa0;                           // 0x00714f84: bnez $v1, 0x714fa0
    /* nop */                                                   // 0x00714f88: nop 
    v1 = *(int8_t*)((a0) + 6);                                  // 0x00714f8c: lb $v1, 6($a0)
    if (v1 != 0) goto label_0x714fa0;                           // 0x00714f90: bnez $v1, 0x714fa0
    /* nop */                                                   // 0x00714f94: nop 
    func_0058e1a0();  // 58e1a0                                 // 0x00714f98: jal 0x58e1a0
    /* nop */                                                   // 0x00714f9c: nop 
label_0x714fa0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00714fa0: ld $ra, 0x20($sp)
label_0x714fa4:
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00714fa4: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00714fa8: lq $s0, 0($sp)
    return;                                                     // 0x00714fac: jr $ra
    sp = sp + 0x30;                                             // 0x00714fb0: addiu $sp, $sp, 0x30
}