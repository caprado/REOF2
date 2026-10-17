void func_00596e90() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x70;                                            // 0x00596e90: addiu $sp, $sp, -0x70
    v0 = a2 << 1;                                               // 0x00596e94: sll $v0, $a2, 1
    *(uint64_t*)((sp) + 0x60) = ra;                             // 0x00596e98: sd $ra, 0x60($sp)
    v0 = v0 + a2;                                               // 0x00596e9c: addu $v0, $v0, $a2
    *(vec128_t*)((sp) + 0x50) = s5;                             // 0x00596ea0: sq $s5, 0x50($sp)
    v0 = v0 << 1;                                               // 0x00596ea4: sll $v0, $v0, 1
    *(vec128_t*)((sp) + 0x40) = s4;                             // 0x00596ea8: sq $s4, 0x40($sp)
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x00596eac: sq $s3, 0x30($sp)
    s4 = a1;                                                    // 0x00596eb0: move $s4, $a1
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x00596eb4: sq $s2, 0x20($sp)
    s3 = a2;                                                    // 0x00596eb8: move $s3, $a2
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00596ebc: sq $s1, 0x10($sp)
    s2 = a3;                                                    // 0x00596ec0: move $s2, $a3
    *(vec128_t*)(sp) = s0;                                      // 0x00596ec4: sq $s0, 0($sp)
    s1 = s4;                                                    // 0x00596ec8: move $s1, $s4
    t0 = *(uint8_t*)((a0) + 1);                                 // 0x00596ecc: lbu $t0, 1($a0)
    s4 = a1 + v0;                                               // 0x00596ed0: addu $s4, $a1, $v0
    a3 = *(uint8_t*)(a0);                                       // 0x00596ed4: lbu $a3, 0($a0)
    v1 = *(uint8_t*)((a0) + 2);                                 // 0x00596ed8: lbu $v1, 2($a0)
    v0 = t0 << 8;                                               // 0x00596edc: sll $v0, $t0, 8
    v0 = a3 + v0;                                               // 0x00596ee0: addu $v0, $a3, $v0
    a1 = v0 & 0xffff;                                           // 0x00596ee4: andi $a1, $v0, 0xffff
    v0 = a0 + v1;                                               // 0x00596ee8: addu $v0, $a0, $v1
    s0 = a0 + a1;                                               // 0x00596eec: addu $s0, $a0, $a1
    goto label_0x596f78;                                        // 0x00596ef0: b 0x596f78
    s5 = v0 + 3;                                                // 0x00596ef4: addiu $s5, $v0, 3
label_0x596ef8:
    v0 = *(uint8_t*)(s5);                                       // 0x00596ef8: lbu $v0, 0($s5)
    *(uint8_t*)(s4) = v0;                                       // 0x00596efc: sb $v0, 0($s4)
    s5 = s5 + 1;                                                // 0x00596f00: addiu $s5, $s5, 1
    v1 = *(uint8_t*)(s5);                                       // 0x00596f04: lbu $v1, 0($s5)
    *(uint16_t*)((s4) + 4) = v1;                                // 0x00596f08: sh $v1, 4($s4)
    v0 = *(int32_t*)(s2);                                       // 0x00596f0c: lw $v0, 0($s2)
    at = (v0 < v1) ? 1 : 0;                                     // 0x00596f10: slt $at, $v0, $v1
    if (at == 0) goto label_0x596f24;                           // 0x00596f14: beqz $at, 0x596f24
    s5 = s5 + 1;                                                // 0x00596f18: addiu $s5, $s5, 1
    v0 = *(uint16_t*)((s4) + 4);                                // 0x00596f1c: lhu $v0, 4($s4)
    *(uint32_t*)(s2) = v0;                                      // 0x00596f20: sw $v0, 0($s2)
label_0x596f24:
    v0 = *(uint8_t*)(s5);                                       // 0x00596f24: lbu $v0, 0($s5)
    at = (v0 < 0xc) ? 1 : 0;                                    // 0x00596f28: slti $at, $v0, 0xc
    if (at == 0) goto label_0x596f40;                           // 0x00596f2c: beqz $at, 0x596f40
    /* nop */                                                   // 0x00596f30: nop 
    *(uint8_t*)((s4) + 1) = v0;                                 // 0x00596f34: sb $v0, 1($s4)
    goto label_0x596f44;                                        // 0x00596f38: b 0x596f44
    s5 = s5 + 1;                                                // 0x00596f3c: addiu $s5, $s5, 1
label_0x596f40:
    *(uint8_t*)((s4) + 1) = 0;                                  // 0x00596f40: sb $zero, 1($s4)
label_0x596f44:
    a0 = s1;                                                    // 0x00596f44: move $a0, $s1
    a1 = s4;                                                    // 0x00596f48: move $a1, $s4
    func_00596fb0();  // 596fb0                                 // 0x00596f4c: jal 0x596fb0
    *(uint8_t*)((s4) + 2) = 0;                                  // 0x00596f50: sb $zero, 2($s4)
    if (v0 != 0) goto label_0x596f6c;                           // 0x00596f54: bnez $v0, 0x596f6c
    a0 = s5;                                                    // 0x00596f58: move $a0, $s5
    s3 = s3 + 1;                                                // 0x00596f5c: addiu $s3, $s3, 1
    at = (s3 < 0x20) ? 1 : 0;                                   // 0x00596f60: slti $at, $s3, 0x20
    if (at == 0) goto label_0x596f84;                           // 0x00596f64: beqz $at, 0x596f84
    s4 = s4 + 6;                                                // 0x00596f68: addiu $s4, $s4, 6
label_0x596f6c:
    func_00597010();  // 597010                                 // 0x00596f6c: jal 0x597010
    a1 = s0;                                                    // 0x00596f70: move $a1, $s0
    s5 = v0;                                                    // 0x00596f74: move $s5, $v0
label_0x596f78:
    v0 = ((unsigned)s5 < (unsigned)s0) ? 1 : 0;                 // 0x00596f78: sltu $v0, $s5, $s0
    if (v0 != 0) goto label_0x596ef8;                           // 0x00596f7c: bnez $v0, 0x596ef8
    /* nop */                                                   // 0x00596f80: nop 
label_0x596f84:
    v0 = s3;                                                    // 0x00596f84: move $v0, $s3
    ra = *(int64_t*)((sp) + 0x60);                              // 0x00596f88: ld $ra, 0x60($sp)
    s5 = *(vec128_t*)((sp) + 0x50);                             // 0x00596f8c: lq $s5, 0x50($sp)
    s4 = *(vec128_t*)((sp) + 0x40);                             // 0x00596f90: lq $s4, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x00596f94: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x00596f98: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00596f9c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00596fa0: lq $s0, 0($sp)
    return;                                                     // 0x00596fa4: jr $ra
    sp = sp + 0x70;                                             // 0x00596fa8: addiu $sp, $sp, 0x70
}