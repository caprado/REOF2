void func_0058ab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x0058ab30: addiu $sp, $sp, -0x50
    v1 = 0x39 << 16;                                            // 0x0058ab34: lui $v1, 0x39
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x0058ab38: sd $ra, 0x40($sp)
    a2 = a1 & 0xffff;                                           // 0x0058ab3c: andi $a2, $a1, 0xffff
    *(vec128_t*)((sp) + 0x30) = s3;                             // 0x0058ab40: sq $s3, 0x30($sp)
    v1 = 0x00397b40;  // v1 + 0x7b40                            // 0x0058ab44: addiu $v1, $v1, 0x7b40
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0058ab48: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0058ab4c: sq $s1, 0x10($sp)
    s1 = a1;                                                    // 0x0058ab50: move $s1, $a1
    *(vec128_t*)(sp) = s0;                                      // 0x0058ab54: sq $s0, 0($sp)
    a1 = a2 << 4;                                               // 0x0058ab58: sll $a1, $a2, 4
    a1 = a1 - a2;                                               // 0x0058ab5c: subu $a1, $a1, $a2
    a1 = a1 << 2;                                               // 0x0058ab60: sll $a1, $a1, 2
    s0 = v1 + a1;                                               // 0x0058ab64: addu $s0, $v1, $a1
    v1 = *(int8_t*)(s0);                                        // 0x0058ab68: lb $v1, 0($s0)
    if (v1 == 0) goto label_0x58ac14;                           // 0x0058ab6c: beqz $v1, 0x58ac14
    s2 = a0;                                                    // 0x0058ab70: move $s2, $a0
    a1 = *(uint16_t*)((s0) + 6);                                // 0x0058ab74: lhu $a1, 6($s0)
    v1 = 0xa1;                                                  // 0x0058ab78: addiu $v1, $zero, 0xa1
    if (a1 != v1) goto label_0x58ac14;                          // 0x0058ab7c: bne $a1, $v1, 0x58ac14
    /* nop */                                                   // 0x0058ab80: nop 
    s3 = *(int32_t*)((s0) + 0x1c);                              // 0x0058ab84: lw $s3, 0x1c($s0)
    if (s3 == 0) goto label_0x58abfc;                           // 0x0058ab88: beqz $s3, 0x58abfc
    v0 = -1;                                                    // 0x0058ab8c: addiu $v0, $zero, -1
    a1 = s3 + 0x1c0;                                            // 0x0058ab90: addiu $a1, $s3, 0x1c0
    a2 = s3 + 0x200;                                            // 0x0058ab94: addiu $a2, $s3, 0x200
    func_005521c0();  // 5521c0                                 // 0x0058ab98: jal 0x5521c0
    a3 = 8;                                                     // 0x0058ab9c: addiu $a3, $zero, 8
    if (v0 == 0) goto label_0x58abb0;                           // 0x0058aba0: beqz $v0, 0x58abb0
    a0 = s2;                                                    // 0x0058aba4: move $a0, $s2
    v1 = 5;                                                     // 0x0058aba8: addiu $v1, $zero, 5
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x0058abac: sh $v1, 0xc($v0)
label_0x58abb0:
    a1 = s3 + 0x1c0;                                            // 0x0058abb0: addiu $a1, $s3, 0x1c0
    a2 = s3 + 0x200;                                            // 0x0058abb4: addiu $a2, $s3, 0x200
    func_005521c0();  // 5521c0                                 // 0x0058abb8: jal 0x5521c0
    a3 = 9;                                                     // 0x0058abbc: addiu $a3, $zero, 9
    if (v0 == 0) goto label_0x58abcc;                           // 0x0058abc0: beqz $v0, 0x58abcc
    v1 = 5;                                                     // 0x0058abc4: addiu $v1, $zero, 5
    *(uint16_t*)((v0) + 0xc) = v1;                              // 0x0058abc8: sh $v1, 0xc($v0)
label_0x58abcc:
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0058abcc: lw $v1, 0x18($s0)
    v0 = 0x1000 << 16;                                          // 0x0058abd0: lui $v0, 0x1000
    v0 = v1 & v0;                                               // 0x0058abd4: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x58abf8;                           // 0x0058abd8: bnez $v0, 0x58abf8
    a0 = s1 & 0xff;                                             // 0x0058abdc: andi $a0, $s1, 0xff
    func_0058a9a0();  // 58a9a0                                 // 0x0058abe0: jal 0x58a9a0
    /* nop */                                                   // 0x0058abe4: nop 
    v1 = *(int32_t*)((s0) + 0x18);                              // 0x0058abe8: lw $v1, 0x18($s0)
    v0 = 0x1000 << 16;                                          // 0x0058abec: lui $v0, 0x1000
    v0 = v1 | v0;                                               // 0x0058abf0: or $v0, $v1, $v0
    *(uint32_t*)((s0) + 0x18) = v0;                             // 0x0058abf4: sw $v0, 0x18($s0)
label_0x58abf8:
    v0 = -1;                                                    // 0x0058abf8: addiu $v0, $zero, -1
label_0x58abfc:
    a0 = s1 & 0xff;                                             // 0x0058abfc: andi $a0, $s1, 0xff
    *(uint16_t*)((s0) + 0x24) = v0;                             // 0x0058ac00: sh $v0, 0x24($s0)
    func_00585e20();  // 585e20                                 // 0x0058ac04: jal 0x585e20
    *(uint16_t*)((s0) + 0x26) = v0;                             // 0x0058ac08: sh $v0, 0x26($s0)
    func_005659c0();  // 5659c0                                 // 0x0058ac0c: jal 0x5659c0
    a0 = s1 & 0xff;                                             // 0x0058ac10: andi $a0, $s1, 0xff
label_0x58ac14:
    ra = *(int64_t*)((sp) + 0x40);                              // 0x0058ac14: ld $ra, 0x40($sp)
    s3 = *(vec128_t*)((sp) + 0x30);                             // 0x0058ac18: lq $s3, 0x30($sp)
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0058ac1c: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0058ac20: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0058ac24: lq $s0, 0($sp)
    return;                                                     // 0x0058ac28: jr $ra
    sp = sp + 0x50;                                             // 0x0058ac2c: addiu $sp, $sp, 0x50
}