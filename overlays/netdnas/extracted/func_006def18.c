void func_006def18() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x80;                                            // 0x006def18: addiu $sp, $sp, -0x80
    *(uint64_t*)((sp) + 0x50) = s5;                             // 0x006def1c: sd $s5, 0x50($sp)
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x006def20: sd $s2, 0x20($sp)
    s5 = a3;                                                    // 0x006def24: move $s5, $a3
    *(uint64_t*)((sp) + 0x60) = s6;                             // 0x006def28: sd $s6, 0x60($sp)
    s2 = a0;                                                    // 0x006def2c: move $s2, $a0
    *(uint64_t*)((sp) + 0x40) = s4;                             // 0x006def30: sd $s4, 0x40($sp)
    s6 = t0;                                                    // 0x006def34: move $s6, $t0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006def38: sd $s1, 0x10($sp)
    s4 = t1;                                                    // 0x006def3c: move $s4, $t1
    *(uint64_t*)(sp) = s0;                                      // 0x006def40: sd $s0, 0($sp)
    s1 = a1;                                                    // 0x006def44: move $s1, $a1
    *(uint64_t*)((sp) + 0x30) = s3;                             // 0x006def48: sd $s3, 0x30($sp)
    s0 = a2;                                                    // 0x006def4c: move $s0, $a2
    *(uint64_t*)((sp) + 0x70) = ra;                             // 0x006def50: sd $ra, 0x70($sp)
    func_0010ae00();  // 10ae00                                 // 0x006def54: jal 0x10ae00
    a0 = s5;                                                    // 0x006def58: move $a0, $s5
    s3 = v0;                                                    // 0x006def5c: move $s3, $v0
    v0 = s4 + 8;                                                // 0x006def60: addiu $v0, $s4, 8
    a0 = s3 + v0;                                               // 0x006def64: addu $a0, $s3, $v0
    v1 = a0 + 2;                                                // 0x006def68: addiu $v1, $a0, 2
    s0 = (s0 < v1) ? 1 : 0;                                     // 0x006def6c: slt $s0, $s0, $v1
    *(uint32_t*)(s1) = v1;                                      // 0x006def70: sw $v1, 0($s1)
    if (s0 != 0) goto label_0x6defe8;                           // 0x006def74: bnez $s0, 0x6defe8
    v0 = 1;                                                     // 0x006def78: addiu $v0, $zero, 1
    v0 = a0 + -4;                                               // 0x006def7c: addiu $v0, $a0, -4
    *(uint8_t*)((s2) + 1) = a0;                                 // 0x006def80: sb $a0, 1($s2)
    a0 = v0 - s4;                                               // 0x006def84: subu $a0, $v0, $s4
    v1 = 0x30;                                                  // 0x006def88: addiu $v1, $zero, 0x30
    v0 = 6;                                                     // 0x006def8c: addiu $v0, $zero, 6
    *(uint8_t*)((s2) + 3) = a0;                                 // 0x006def90: sb $a0, 3($s2)
    *(uint8_t*)((s2) + 5) = s3;                                 // 0x006def94: sb $s3, 5($s2)
    a1 = s5;                                                    // 0x006def98: move $a1, $s5
    *(uint8_t*)((s2) + 2) = v1;                                 // 0x006def9c: sb $v1, 2($s2)
    a0 = s2 + 6;                                                // 0x006defa0: addiu $a0, $s2, 6
    *(uint8_t*)((s2) + 4) = v0;                                 // 0x006defa4: sb $v0, 4($s2)
    a2 = s3;                                                    // 0x006defa8: move $a2, $s3
    func_00107ab8();  // 107ab8                                 // 0x006defac: jal 0x107ab8
    *(uint8_t*)(s2) = v1;                                       // 0x006defb0: sb $v1, 0($s2)
    v1 = s3 + 6;                                                // 0x006defb4: addiu $v1, $s3, 6
    a1 = 4;                                                     // 0x006defb8: addiu $a1, $zero, 4
    v1 = s2 + v1;                                               // 0x006defbc: addu $v1, $s2, $v1
    v0 = 5;                                                     // 0x006defc0: addiu $v0, $zero, 5
    *(uint8_t*)((v1) + 2) = a1;                                 // 0x006defc4: sb $a1, 2($v1)
    a0 = v1 + 4;                                                // 0x006defc8: addiu $a0, $v1, 4
    *(uint8_t*)(v1) = v0;                                       // 0x006defcc: sb $v0, 0($v1)
    a1 = s6;                                                    // 0x006defd0: move $a1, $s6
    a2 = s4;                                                    // 0x006defd4: move $a2, $s4
    *(uint8_t*)((v1) + 1) = 0;                                  // 0x006defd8: sb $zero, 1($v1)
    func_00107ab8();  // 107ab8                                 // 0x006defdc: jal 0x107ab8
    *(uint8_t*)((v1) + 3) = s4;                                 // 0x006defe0: sb $s4, 3($v1)
    v0 = 0;                                                     // 0x006defe4: move $v0, $zero
label_0x6defe8:
    ra = *(int64_t*)((sp) + 0x70);                              // 0x006defe8: ld $ra, 0x70($sp)
    s6 = *(int64_t*)((sp) + 0x60);                              // 0x006defec: ld $s6, 0x60($sp)
    s5 = *(int64_t*)((sp) + 0x50);                              // 0x006deff0: ld $s5, 0x50($sp)
    s4 = *(int64_t*)((sp) + 0x40);                              // 0x006deff4: ld $s4, 0x40($sp)
    s3 = *(int64_t*)((sp) + 0x30);                              // 0x006deff8: ld $s3, 0x30($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x006deffc: ld $s2, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006df000: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006df004: ld $s0, 0($sp)
    return;                                                     // 0x006df008: jr $ra
    sp = sp + 0x80;                                             // 0x006df00c: addiu $sp, $sp, 0x80
}