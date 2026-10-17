void func_00701e20() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00701e20: addiu $sp, $sp, -0x20
    v1 = 5;                                                     // 0x00701e24: addiu $v1, $zero, 5
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x00701e28: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00701e2c: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00701e30: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0x41);                              // 0x00701e34: lbu $a0, 0x41($a0)
    if (a0 == v1) goto label_0x701e64;                          // 0x00701e38: beq $a0, $v1, 0x701e64
    /* nop */                                                   // 0x00701e3c: nop 
    if (a0 == 0) goto label_0x701e50;                           // 0x00701e40: beqz $a0, 0x701e50
    /* nop */                                                   // 0x00701e44: nop 
    goto label_0x701f58;                                        // 0x00701e48: b 0x701f58
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701e4c: ld $ra, 0x10($sp)
label_0x701e50:
    *(uint8_t*)((s0) + 0x41) = v1;                              // 0x00701e50: sb $v1, 0x41($s0)
    func_001c8cf0();  // 1c8cf0                                 // 0x00701e54: jal 0x1c8cf0
    a0 = 0;                                                     // 0x00701e58: move $a0, $zero
    goto label_0x701f54;                                        // 0x00701e5c: b 0x701f54
    /* nop */                                                   // 0x00701e60: nop 
label_0x701e64:
    v1 = *(int8_t*)((s0) + 0x35);                               // 0x00701e64: lb $v1, 0x35($s0)
    if (v1 == 0) goto label_0x701e84;                           // 0x00701e68: beqz $v1, 0x701e84
    a0 = 0x11;                                                  // 0x00701e6c: addiu $a0, $zero, 0x11
    v1 = 0xb;                                                   // 0x00701e70: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00701e74: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x00701e78: sb $zero, 0x3c($s0)
    goto label_0x701f54;                                        // 0x00701e7c: b 0x701f54
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701e80: sb $v1, 0x40($s0)
label_0x701e84:
    a0 = *(int32_t*)((s0) + 4);                                 // 0x00701e84: lw $a0, 4($s0)
    func_006b2208();  // 6b2208                                 // 0x00701e88: jal 0x6b2208
    a1 = 0x60;                                                  // 0x00701e8c: addiu $a1, $zero, 0x60
    *(uint32_t*)((s0) + 0x70) = v0;                             // 0x00701e90: sw $v0, 0x70($s0)
    v1 = *(int32_t*)((s0) + 0x70);                              // 0x00701e94: lw $v1, 0x70($s0)
    if (v1 != 0) goto label_0x701eb4;                           // 0x00701e98: bnez $v1, 0x701eb4
    a0 = 1;                                                     // 0x00701e9c: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00701ea0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00701ea4: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = 0;                               // 0x00701ea8: sb $zero, 0x3c($s0)
    goto label_0x701f54;                                        // 0x00701eac: b 0x701f54
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701eb0: sb $v1, 0x40($s0)
label_0x701eb4:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00701eb4: lb $v1, 1($s0)
    if (v1 == 0) goto label_0x701f44;                           // 0x00701eb8: beqz $v1, 0x701f44
    /* nop */                                                   // 0x00701ebc: nop 
    v1 = (int64_t)v1 << 0x38;                                   // 0x00701ec0: dsll32 $v1, $v1, 0x18
    v1 = (int64_t)v1 >> 0x38;                                   // 0x00701ec4: dsra32 $v1, $v1, 0x18
    v1 = v1 & 1;                                                // 0x00701ec8: andi $v1, $v1, 1
    if (v1 == 0) goto label_0x701f04;                           // 0x00701ecc: beqz $v1, 0x701f04
    /* nop */                                                   // 0x00701ed0: nop 
    a0 = *(int32_t*)((s0) + 8);                                 // 0x00701ed4: lw $a0, 8($s0)
    func_006b2208();  // 6b2208                                 // 0x00701ed8: jal 0x6b2208
    a1 = 0;                                                     // 0x00701edc: move $a1, $zero
    *(uint32_t*)((s0) + 0x74) = v0;                             // 0x00701ee0: sw $v0, 0x74($s0)
    v1 = *(int32_t*)((s0) + 0x74);                              // 0x00701ee4: lw $v1, 0x74($s0)
    if (v1 != 0) goto label_0x701f04;                           // 0x00701ee8: bnez $v1, 0x701f04
    a0 = 1;                                                     // 0x00701eec: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00701ef0: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00701ef4: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00701ef8: sb $a0, 0x3c($s0)
    goto label_0x701f54;                                        // 0x00701efc: b 0x701f54
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701f00: sb $v1, 0x40($s0)
label_0x701f04:
    v1 = *(int8_t*)((s0) + 1);                                  // 0x00701f04: lb $v1, 1($s0)
    v1 = v1 & 2;                                                // 0x00701f08: andi $v1, $v1, 2
    if (v1 == 0) goto label_0x701f44;                           // 0x00701f0c: beqz $v1, 0x701f44
    /* nop */                                                   // 0x00701f10: nop 
    a0 = *(int32_t*)((s0) + 0xc);                               // 0x00701f14: lw $a0, 0xc($s0)
    func_006b2208();  // 6b2208                                 // 0x00701f18: jal 0x6b2208
    a1 = 0;                                                     // 0x00701f1c: move $a1, $zero
    *(uint32_t*)((s0) + 0x78) = v0;                             // 0x00701f20: sw $v0, 0x78($s0)
    v1 = *(int32_t*)((s0) + 0x78);                              // 0x00701f24: lw $v1, 0x78($s0)
    if (v1 != 0) goto label_0x701f44;                           // 0x00701f28: bnez $v1, 0x701f44
    a0 = 1;                                                     // 0x00701f2c: addiu $a0, $zero, 1
    v1 = 0xb;                                                   // 0x00701f30: addiu $v1, $zero, 0xb
    *(uint8_t*)((s0) + 0x3d) = a0;                              // 0x00701f34: sb $a0, 0x3d($s0)
    *(uint8_t*)((s0) + 0x3c) = a0;                              // 0x00701f38: sb $a0, 0x3c($s0)
    goto label_0x701f54;                                        // 0x00701f3c: b 0x701f54
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701f40: sb $v1, 0x40($s0)
label_0x701f44:
    v1 = *(uint8_t*)((s0) + 0x40);                              // 0x00701f44: lbu $v1, 0x40($s0)
    v1 = v1 + 1;                                                // 0x00701f48: addiu $v1, $v1, 1
    *(uint8_t*)((s0) + 0x40) = v1;                              // 0x00701f4c: sb $v1, 0x40($s0)
    *(uint8_t*)((s0) + 0x41) = 0;                               // 0x00701f50: sb $zero, 0x41($s0)
label_0x701f54:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00701f54: ld $ra, 0x10($sp)
label_0x701f58:
    s0 = *(vec128_t*)(sp);                                      // 0x00701f58: lq $s0, 0($sp)
    return;                                                     // 0x00701f5c: jr $ra
    sp = sp + 0x20;                                             // 0x00701f60: addiu $sp, $sp, 0x20
}