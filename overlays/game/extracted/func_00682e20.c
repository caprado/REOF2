void func_00682e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00682e20: addiu $sp, $sp, -0x30
    v0 = 0xf;                                                   // 0x00682e24: addiu $v0, $zero, 0xf
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00682e28: sd $ra, 0x10($sp)
    v1 = 0xff;                                                  // 0x00682e2c: addiu $v1, $zero, 0xff
    *(vec128_t*)(sp) = s0;                                      // 0x00682e30: sq $s0, 0($sp)
    *(uint16_t*)((a0) + 0x546) = v0;                            // 0x00682e34: sh $v0, 0x546($a0)
    s0 = a0;                                                    // 0x00682e38: move $s0, $a0
    v0 = 0x3f80 << 16;                                          // 0x00682e3c: lui $v0, 0x3f80
    *(uint8_t*)((a0) + 0x32) = v1;                              // 0x00682e40: sb $v1, 0x32($a0)
    FPU_F12 = v0;  // move to FPU (bit copy)                    // 0x00682e44: mtc1 $v0, $f12
    v0 = *(int32_t*)((a0) + 0xcb0);                             // 0x00682e48: lw $v0, 0xcb0($a0)
    v0 = v0 | 0x201;                                            // 0x00682e4c: ori $v0, $v0, 0x201
    func_0055eb00();  // 55eb00                                 // 0x00682e50: jal 0x55eb00
    *(uint32_t*)((a0) + 0xcb0) = v0;                            // 0x00682e54: sw $v0, 0xcb0($a0)
    v1 = *(int16_t*)((s0) + 0xe);                               // 0x00682e58: lh $v1, 0xe($s0)
    v1 = v1 + -1;                                               // 0x00682e5c: addiu $v1, $v1, -1
    *(uint16_t*)((s0) + 0xe) = v1;                              // 0x00682e60: sh $v1, 0xe($s0)
    v1 = (int64_t)v1 << 0x30;                                   // 0x00682e64: dsll32 $v1, $v1, 0x10
    v1 = (int64_t)v1 >> 0x30;                                   // 0x00682e68: dsra32 $v1, $v1, 0x10
    if (v1 > 0) goto label_0x682ed0;                            // 0x00682e6c: bgtz $v1, 0x682ed0
    /* nop */                                                   // 0x00682e70: nop 
    a0 = *(uint8_t*)((s0) + 0xad0);                             // 0x00682e74: lbu $a0, 0xad0($s0)
    a1 = sp + 0x2f;                                             // 0x00682e78: addiu $a1, $sp, 0x2f
    a2 = sp + 0x2e;                                             // 0x00682e7c: addiu $a2, $sp, 0x2e
    func_00550ac0();  // 550ac0                                 // 0x00682e80: jal 0x550ac0
    a3 = sp + 0x2d;                                             // 0x00682e84: addiu $a3, $sp, 0x2d
    if (v0 != 0) goto label_0x682ea4;                           // 0x00682e88: bnez $v0, 0x682ea4
    a0 = s0;                                                    // 0x00682e8c: move $a0, $s0
    a1 = 7;                                                     // 0x00682e90: addiu $a1, $zero, 7
    func_00685980();  // 685980                                 // 0x00682e94: jal 0x685980
    a2 = 2;                                                     // 0x00682e98: addiu $a2, $zero, 2
    goto label_0x682ed4;                                        // 0x00682e9c: b 0x682ed4
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682ea0: ld $ra, 0x10($sp)
label_0x682ea4:
    v0 = *(uint8_t*)((sp) + 0x2f);                              // 0x00682ea4: lbu $v0, 0x2f($sp)
    if (v0 != 0) goto label_0x682ec0;                           // 0x00682ea8: bnez $v0, 0x682ec0
    a0 = s0;                                                    // 0x00682eac: move $a0, $s0
    func_00685230();  // 685230                                 // 0x00682eb0: jal 0x685230
    /* nop */                                                   // 0x00682eb4: nop 
    goto label_0x682ed0;                                        // 0x00682eb8: b 0x682ed0
    /* nop */                                                   // 0x00682ebc: nop 
label_0x682ec0:
    a2 = *(uint8_t*)((s0) + 0xad0);                             // 0x00682ec0: lbu $a2, 0xad0($s0)
    a1 = *(uint8_t*)((sp) + 0x2e);                              // 0x00682ec4: lbu $a1, 0x2e($sp)
    func_00687650();  // 687650                                 // 0x00682ec8: jal 0x687650
    a0 = s0;                                                    // 0x00682ecc: move $a0, $s0
label_0x682ed0:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00682ed0: ld $ra, 0x10($sp)
label_0x682ed4:
    s0 = *(vec128_t*)(sp);                                      // 0x00682ed4: lq $s0, 0($sp)
    return;                                                     // 0x00682ed8: jr $ra
    sp = sp + 0x30;                                             // 0x00682edc: addiu $sp, $sp, 0x30
}