void func_0063ab30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x0063ab30: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x0063ab34: sd $ra, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0063ab38: sq $s1, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x0063ab3c: sq $s0, 0($sp)
    s0 = a1;                                                    // 0x0063ab40: move $s0, $a1
    if (s0 == 0) goto label_0x63abd4;                           // 0x0063ab44: beqz $s0, 0x63abd4
    s1 = a0;                                                    // 0x0063ab48: move $s1, $a0
    a0 = s0 & 0xff;                                             // 0x0063ab4c: andi $a0, $s0, 0xff
    v0 = 0x39 << 16;                                            // 0x0063ab50: lui $v0, 0x39
    v1 = a0 << 4;                                               // 0x0063ab54: sll $v1, $a0, 4
    v0 = 0x00397b42;  // v0 + 0x7b42                            // 0x0063ab58: addiu $v0, $v0, 0x7b42
    v1 = v1 - a0;                                               // 0x0063ab5c: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0063ab60: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063ab64: addu $v0, $v0, $v1
    a0 = *(uint8_t*)(v0);                                       // 0x0063ab68: lbu $a0, 0($v0)
    func_00588d30();  // 588d30                                 // 0x0063ab6c: jal 0x588d30
    a1 = 1;                                                     // 0x0063ab70: addiu $a1, $zero, 1
    if (v0 == 0) goto label_0x63abd4;                           // 0x0063ab74: beqz $v0, 0x63abd4
    /* nop */                                                   // 0x0063ab78: nop 
    *(uint8_t*)((s1) + 0xc8c) = s0;                             // 0x0063ab7c: sb $s0, 0xc8c($s1)
    v0 = *(uint8_t*)((s1) + 2);                                 // 0x0063ab80: lbu $v0, 2($s1)
    if (v0 != 0) goto label_0x63ab98;                           // 0x0063ab84: bnez $v0, 0x63ab98
    /* nop */                                                   // 0x0063ab88: nop 
    v0 = *(uint8_t*)((s1) + 3);                                 // 0x0063ab8c: lbu $v0, 3($s1)
    goto label_0x63aba0;                                        // 0x0063ab90: b 0x63aba0
    a1 = v0 + 1;                                                // 0x0063ab94: addiu $a1, $v0, 1
label_0x63ab98:
    v0 = *(uint16_t*)((s1) + 0xbc8);                            // 0x0063ab98: lhu $v0, 0xbc8($s1)
    a1 = v0 + 5;                                                // 0x0063ab9c: addiu $a1, $v0, 5
label_0x63aba0:
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0063aba0: lbu $a0, 0xc8c($s1)
    v0 = 0x39 << 16;                                            // 0x0063aba4: lui $v0, 0x39
    v0 = 0x00397b68;  // v0 + 0x7b68                            // 0x0063aba8: addiu $v0, $v0, 0x7b68
    v1 = a0 << 4;                                               // 0x0063abac: sll $v1, $a0, 4
    v1 = v1 - a0;                                               // 0x0063abb0: subu $v1, $v1, $a0
    v1 = v1 << 2;                                               // 0x0063abb4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0063abb8: addu $v0, $v0, $v1
    *(uint16_t*)(v0) = a1;                                      // 0x0063abbc: sh $a1, 0($v0)
    func_00585ea0();  // 585ea0                                 // 0x0063abc0: jal 0x585ea0
    a0 = *(uint8_t*)((s1) + 0xc8c);                             // 0x0063abc4: lbu $a0, 0xc8c($s1)
    func_005c5b30();  // 5c5b30                                 // 0x0063abc8: jal 0x5c5b30
    a0 = s1;                                                    // 0x0063abcc: move $a0, $s1
    *(uint16_t*)((s1) + 0xcb8) = v0;                            // 0x0063abd0: sh $v0, 0xcb8($s1)
label_0x63abd4:
    ra = *(int64_t*)((sp) + 0x20);                              // 0x0063abd4: ld $ra, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0063abd8: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0063abdc: lq $s0, 0($sp)
    return;                                                     // 0x0063abe0: jr $ra
    sp = sp + 0x30;                                             // 0x0063abe4: addiu $sp, $sp, 0x30
}