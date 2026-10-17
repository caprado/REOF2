void func_005d4e30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x005d4e30: addiu $sp, $sp, -0x20
    a2 = 0xe;                                                   // 0x005d4e34: addiu $a2, $zero, 0xe
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x005d4e38: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x005d4e3c: sq $s0, 0($sp)
    FPU_F12 = *(float*)((a0) + 0xbe4);  // Load float           // 0x005d4e40: lwc1 $f12, 0xbe4($a0)
    a1 = *(int32_t*)((a0) + 0xca8);                             // 0x005d4e44: lw $a1, 0xca8($a0)
    FPU_F13 = *(float*)((a0) + 0xbe8);  // Load float           // 0x005d4e48: lwc1 $f13, 0xbe8($a0)
    func_006129c0();  // 6129c0                                 // 0x005d4e4c: jal 0x6129c0
    s0 = a0;                                                    // 0x005d4e50: move $s0, $a0
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d4e54: lbu $v1, 9($s0)
    v0 = (v1 < 3) ? 1 : 0;                                      // 0x005d4e58: slti $v0, $v1, 3
    if (v0 != 0) goto label_0x5d4e70;                           // 0x005d4e5c: bnez $v0, 0x5d4e70
    v0 = 9;                                                     // 0x005d4e60: addiu $v0, $zero, 9
    at = (v1 < 8) ? 1 : 0;                                      // 0x005d4e64: slti $at, $v1, 8
    if (at != 0) goto label_0x5d4e88;                           // 0x005d4e68: bnez $at, 0x5d4e88
    a0 = s0;                                                    // 0x005d4e6c: move $a0, $s0
label_0x5d4e70:
    if (v1 == v0) goto label_0x5d4e84;                          // 0x005d4e70: beq $v1, $v0, 0x5d4e84
    /* nop */                                                   // 0x005d4e74: nop 
    v0 = 0xb;                                                   // 0x005d4e78: addiu $v0, $zero, 0xb
    if (v1 != v0) goto label_0x5d4e90;                          // 0x005d4e7c: bne $v1, $v0, 0x5d4e90
    /* nop */                                                   // 0x005d4e80: nop 
label_0x5d4e84:
    a0 = s0;                                                    // 0x005d4e84: move $a0, $s0
label_0x5d4e88:
    func_00612150();  // 612150                                 // 0x005d4e88: jal 0x612150
    a1 = 0xfa;                                                  // 0x005d4e8c: addiu $a1, $zero, 0xfa
label_0x5d4e90:
    v0 = *(uint8_t*)((s0) + 0xa);                               // 0x005d4e90: lbu $v0, 0xa($s0)
    if (v0 != 0) goto label_0x5d4eb4;                           // 0x005d4e94: bnez $v0, 0x5d4eb4
    v1 = 1;                                                     // 0x005d4e98: addiu $v1, $zero, 1
    v0 = 0xff;                                                  // 0x005d4e9c: addiu $v0, $zero, 0xff
    *(uint8_t*)((s0) + 1) = v1;                                 // 0x005d4ea0: sb $v1, 1($s0)
    *(uint8_t*)((s0) + 0xce7) = v0;                             // 0x005d4ea4: sb $v0, 0xce7($s0)
    v0 = *(uint8_t*)((s0) + 0x115);                             // 0x005d4ea8: lbu $v0, 0x115($s0)
    v0 = v0 | 1;                                                // 0x005d4eac: ori $v0, $v0, 1
    *(uint8_t*)((s0) + 0x115) = v0;                             // 0x005d4eb0: sb $v0, 0x115($s0)
label_0x5d4eb4:
    v1 = *(uint8_t*)((s0) + 9);                                 // 0x005d4eb4: lbu $v1, 9($s0)
    v0 = 0x72 << 16;                                            // 0x005d4eb8: lui $v0, 0x72
    v0 = 0x0071c400;  // v0 + -0x3c00                           // 0x005d4ebc: addiu $v0, $v0, -0x3c00
    v1 = v1 << 2;                                               // 0x005d4ec0: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x005d4ec4: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x005d4ec8: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x005d4ecc: jalr $v0
    a0 = s0;                                                    // 0x005d4ed0: move $a0, $s0
    a0 = *(uint8_t*)((s0) + 9);                                 // 0x005d4ed4: lbu $a0, 9($s0)
    v1 = 0xa;                                                   // 0x005d4ed8: addiu $v1, $zero, 0xa
    if (a0 == v1) goto label_0x5d4f2c;                          // 0x005d4edc: beq $a0, $v1, 0x5d4f2c
    /* nop */                                                   // 0x005d4ee0: nop 
    a1 = *(uint8_t*)((s0) + 0xbb0);                             // 0x005d4ee4: lbu $a1, 0xbb0($s0)
    v1 = 0x76 << 16;                                            // 0x005d4ee8: lui $v1, 0x76
    v1 = 0x00760652;  // v1 + 0x652                             // 0x005d4eec: addiu $v1, $v1, 0x652
    a2 = *(uint16_t*)((s0) + 0x1e2);                            // 0x005d4ef0: lhu $a2, 0x1e2($s0)
    a0 = a1 << 1;                                               // 0x005d4ef4: sll $a0, $a1, 1
    a0 = a0 + a1;                                               // 0x005d4ef8: addu $a0, $a0, $a1
    a0 = a0 << 5;                                               // 0x005d4efc: sll $a0, $a0, 5
    v1 = v1 + a0;                                               // 0x005d4f00: addu $v1, $v1, $a0
    v1 = *(uint8_t*)(v1);                                       // 0x005d4f04: lbu $v1, 0($v1)
    if (a2 == v1) goto label_0x5d4f2c;                          // 0x005d4f08: beq $a2, $v1, 0x5d4f2c
    /* nop */                                                   // 0x005d4f0c: nop 
    *(uint8_t*)((s0) + 1) = 0;                                  // 0x005d4f10: sb $zero, 1($s0)
    v1 = 5;                                                     // 0x005d4f14: addiu $v1, $zero, 5
    *(uint8_t*)((s0) + 8) = v1;                                 // 0x005d4f18: sb $v1, 8($s0)
    v1 = 6;                                                     // 0x005d4f1c: addiu $v1, $zero, 6
    *(uint8_t*)((s0) + 9) = v1;                                 // 0x005d4f20: sb $v1, 9($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x005d4f24: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x005d4f28: sb $zero, 0xa($s0)
label_0x5d4f2c:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x005d4f2c: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x005d4f30: lq $s0, 0($sp)
    return;                                                     // 0x005d4f34: jr $ra
    sp = sp + 0x20;                                             // 0x005d4f38: addiu $sp, $sp, 0x20
}