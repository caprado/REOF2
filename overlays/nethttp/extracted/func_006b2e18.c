void func_006b2e18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006b2e18: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006b2e1c: sd $s1, 0x10($sp)
    *(uint64_t*)(sp) = s0;                                      // 0x006b2e20: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006b2e24: move $s1, $a1
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006b2e28: sd $ra, 0x20($sp)
    func_006b2d08();  // 6b2d08                                 // 0x006b2e2c: jal 0x6b2d08
    s0 = a0;                                                    // 0x006b2e30: move $s0, $a0
    func_006b97c0();  // 6b97c0                                 // 0x006b2e34: jal 0x6b97c0
    a0 = v0 + 1;                                                // 0x006b2e38: addiu $a0, $v0, 1
    a3 = v0;                                                    // 0x006b2e3c: move $a3, $v0
    if (a3 == 0) goto label_0x6b2ee0;                           // 0x006b2e40: beqz $a3, 0x6b2ee0
    v0 = 0;                                                     // 0x006b2e44: move $v0, $zero
    v0 = 0xffff << 16;                                          // 0x006b2e48: lui $v0, 0xffff
    s1 = s1 + -1;                                               // 0x006b2e4c: addiu $s1, $s1, -1
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b2e50: ori $v0, $v0, 0xffff
    if (s1 == v0) goto label_0x6b2ed8;                          // 0x006b2e54: beq $s1, $v0, 0x6b2ed8
    a2 = a3;                                                    // 0x006b2e58: move $a2, $a3
    t0 = 0x70 << 16;                                            // 0x006b2e5c: lui $t0, 0x70
label_0x6b2e60:
    a1 = *(uint8_t*)(s0);                                       // 0x006b2e60: lbu $a1, 0($s0)
    v0 = t0 + 0x4000;                                           // 0x006b2e64: addiu $v0, $t0, 0x4000
    a0 = 3;                                                     // 0x006b2e68: addiu $a0, $zero, 3
    v0 = a1 + v0;                                               // 0x006b2e6c: addu $v0, $a1, $v0
    v1 = *(int8_t*)(v0);                                        // 0x006b2e70: lb $v1, 0($v0)
    if (v1 != a0) { *(uint8_t*)(a2) = a1; goto label_0x6b2ec0; }  // 0x006b2e74: bnel $v1, $a0, 0x6b2ec0
    /* (delay slot executed only when the branch above is taken) */  // 0x006b2e78: sb $a1, 0($a2)
    v1 = 0x25;                                                  // 0x006b2e7c: addiu $v1, $zero, 0x25
    a1 = 0x70 << 16;                                            // 0x006b2e80: lui $a1, 0x70
    *(uint8_t*)(a2) = v1;                                       // 0x006b2e84: sb $v1, 0($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x006b2e88: lbu $v0, 0($s0)
    v1 = g_00704104;  // Global at 0x00704104                   // 0x006b2e8c: lw $v1, 0x4104($a1)
    v0 = (unsigned)v0 >> 4;                                     // 0x006b2e90: srl $v0, $v0, 4
    v1 = v1 + v0;                                               // 0x006b2e94: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006b2e98: lbu $a0, 0($v1)
    *(uint8_t*)((a2) + 1) = a0;                                 // 0x006b2e9c: sb $a0, 1($a2)
    v0 = *(uint8_t*)(s0);                                       // 0x006b2ea0: lbu $v0, 0($s0)
    v1 = g_00704104;  // Global at 0x00704104                   // 0x006b2ea4: lw $v1, 0x4104($a1)
    v0 = v0 & 0xf;                                              // 0x006b2ea8: andi $v0, $v0, 0xf
    v1 = v1 + v0;                                               // 0x006b2eac: addu $v1, $v1, $v0
    a0 = *(uint8_t*)(v1);                                       // 0x006b2eb0: lbu $a0, 0($v1)
    *(uint8_t*)((a2) + 2) = a0;                                 // 0x006b2eb4: sb $a0, 2($a2)
    goto label_0x6b2ec4;                                        // 0x006b2eb8: b 0x6b2ec4
    a2 = a2 + 3;                                                // 0x006b2ebc: addiu $a2, $a2, 3
label_0x6b2ec0:
    a2 = a2 + 1;                                                // 0x006b2ec0: addiu $a2, $a2, 1
label_0x6b2ec4:
    v0 = 0xffff << 16;                                          // 0x006b2ec4: lui $v0, 0xffff
    s1 = s1 + -1;                                               // 0x006b2ec8: addiu $s1, $s1, -1
    v0 = 0xffffffff;  // v0 | 0xffff                            // 0x006b2ecc: ori $v0, $v0, 0xffff
    if (s1 != v0) goto label_0x6b2e60;                          // 0x006b2ed0: bne $s1, $v0, 0x6b2e60
    s0 = s0 + 1;                                                // 0x006b2ed4: addiu $s0, $s0, 1
label_0x6b2ed8:
    *(uint8_t*)(a2) = 0;                                        // 0x006b2ed8: sb $zero, 0($a2)
    v0 = a3;                                                    // 0x006b2edc: move $v0, $a3
label_0x6b2ee0:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006b2ee0: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006b2ee4: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006b2ee8: ld $s0, 0($sp)
    return;                                                     // 0x006b2eec: jr $ra
    sp = sp + 0x30;                                             // 0x006b2ef0: addiu $sp, $sp, 0x30
}