void func_00712eb0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00712eb0: addiu $sp, $sp, -0x30
    v0 = 0x36 << 16;                                            // 0x00712eb4: lui $v0, 0x36
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x00712eb8: sd $ra, 0x20($sp)
    v0 = 0x00362c70;  // v0 + 0x2c70                            // 0x00712ebc: addiu $v0, $v0, 0x2c70
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x00712ec0: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x00712ec4: sq $s0, 0($sp)
    s0 = a0;                                                    // 0x00712ec8: move $s0, $a0
    a0 = *(uint8_t*)((a0) + 0xfd1);                             // 0x00712ecc: lbu $a0, 0xfd1($a0)
    v1 = a0 << 4;                                               // 0x00712ed0: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x00712ed4: subu $v1, $v1, $a0
    v1 = v1 << 3;                                               // 0x00712ed8: sll $v1, $v1, 3
    func_001afb50();  // 1afb50                                 // 0x00712edc: jal 0x1afb50
    s1 = v0 + v1;                                               // 0x00712ee0: addu $s1, $v0, $v1
    a0 = 1;                                                     // 0x00712ee4: addiu $a0, $zero, 1
    if (v0 != a0) goto label_0x712f50;                          // 0x00712ee8: bne $v0, $a0, 0x712f50
    /* nop */                                                   // 0x00712eec: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x00712ef0: lbu $v0, 3($s1)
    if (v0 != 0) goto label_0x712f50;                           // 0x00712ef4: bnez $v0, 0x712f50
    /* nop */                                                   // 0x00712ef8: nop 
    func_00660c70();  // 660c70                                 // 0x00712efc: jal 0x660c70
    a1 = *(uint8_t*)((s0) + 0xfd1);                             // 0x00712f00: lbu $a1, 0xfd1($s0)
    if (v0 == 0) goto label_0x712f84;                           // 0x00712f04: beqz $v0, 0x712f84
    a0 = s0;                                                    // 0x00712f08: move $a0, $s0
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00712f0c: sb $zero, 0xfef($s0)
    v1 = 2;                                                     // 0x00712f10: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00712f14: sb $zero, 0xfee($s0)
    v0 = 1;                                                     // 0x00712f18: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00712f1c: sb $zero, 0xfed($s0)
    a0 = s0;                                                    // 0x00712f20: move $a0, $s0
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00712f24: sb $zero, 0xfec($s0)
    a1 = 0;                                                     // 0x00712f28: move $a1, $zero
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00712f2c: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00712f30: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00712f34: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00712f38: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x00712f3c: sb $v1, 0xfeb($s0)
    func_00663d10();  // 663d10                                 // 0x00712f40: jal 0x663d10
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00712f44: sb $v0, 1($s0)
    goto label_0x712f80;                                        // 0x00712f48: b 0x712f80
    /* nop */                                                   // 0x00712f4c: nop 
label_0x712f50:
    *(uint8_t*)((s0) + 0xfef) = 0;                              // 0x00712f50: sb $zero, 0xfef($s0)
    v1 = 2;                                                     // 0x00712f54: addiu $v1, $zero, 2
    *(uint8_t*)((s0) + 0xfee) = 0;                              // 0x00712f58: sb $zero, 0xfee($s0)
    v0 = 1;                                                     // 0x00712f5c: addiu $v0, $zero, 1
    *(uint8_t*)((s0) + 0xfed) = 0;                              // 0x00712f60: sb $zero, 0xfed($s0)
    *(uint8_t*)((s0) + 0xfec) = 0;                              // 0x00712f64: sb $zero, 0xfec($s0)
    *(uint8_t*)((s0) + 0xb) = 0;                                // 0x00712f68: sb $zero, 0xb($s0)
    *(uint8_t*)((s0) + 0xa) = 0;                                // 0x00712f6c: sb $zero, 0xa($s0)
    *(uint8_t*)((s0) + 9) = 0;                                  // 0x00712f70: sb $zero, 9($s0)
    *(uint8_t*)((s0) + 8) = 0;                                  // 0x00712f74: sb $zero, 8($s0)
    *(uint8_t*)((s0) + 0xfeb) = v1;                             // 0x00712f78: sb $v1, 0xfeb($s0)
    *(uint8_t*)((s0) + 1) = v0;                                 // 0x00712f7c: sb $v0, 1($s0)
label_0x712f80:
    a0 = s0;                                                    // 0x00712f80: move $a0, $s0
label_0x712f84:
    func_006005d0();  // 6005d0                                 // 0x00712f84: jal 0x6005d0
    a1 = s0 + 0x10c0;                                           // 0x00712f88: addiu $a1, $s0, 0x10c0
    ra = *(int64_t*)((sp) + 0x20);                              // 0x00712f8c: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x00712f90: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00712f94: lq $s0, 0($sp)
    return;                                                     // 0x00712f98: jr $ra
    sp = sp + 0x30;                                             // 0x00712f9c: addiu $sp, $sp, 0x30
}