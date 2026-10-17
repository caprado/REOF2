void func_0055eab0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055eab0: addiu $sp, $sp, -0x40
    a0 = a0 & 0xffff;                                           // 0x0055eab4: andi $a0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055eab8: sd $ra, 0x30($sp)
    v1 = a0 << 4;                                               // 0x0055eabc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055eac0: addu $v1, $v1, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055eac4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055eac8: sq $s1, 0x10($sp)
    v0 = 0x63 << 16;                                            // 0x0055eacc: lui $v0, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x0055ead0: sq $s0, 0($sp)
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055ead4: addiu $v0, $v0, 0x7cc0
    v1 = v1 << 4;                                               // 0x0055ead8: sll $v1, $v1, 4
    a0 = a1;                                                    // 0x0055eadc: move $a0, $a1
    s2 = v0 + v1;                                               // 0x0055eae0: addu $s2, $v0, $v1
    s1 = a2;                                                    // 0x0055eae4: move $s1, $a2
    s0 = a3;                                                    // 0x0055eae8: move $s0, $a3
    func_0010ac68();  // 10ac68                                 // 0x0055eaec: jal 0x10ac68
    a1 = s2 + 0x433c;                                           // 0x0055eaf0: addiu $a1, $s2, 0x433c
    a0 = s1;                                                    // 0x0055eaf4: move $a0, $s1
    func_0010ac68();  // 10ac68                                 // 0x0055eaf8: jal 0x10ac68
    a1 = s2 + 0x4344;                                           // 0x0055eafc: addiu $a1, $s2, 0x4344
    a0 = s0;                                                    // 0x0055eb00: move $a0, $s0
    a1 = s2 + 0x4358;                                           // 0x0055eb04: addiu $a1, $s2, 0x4358
    func_00107ab8();  // 107ab8                                 // 0x0055eb08: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0055eb0c: addiu $a2, $zero, 0xf0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055eb10: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x0055eb14: move $v0, $zero
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055eb18: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055eb1c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055eb20: lq $s0, 0($sp)
    return;                                                     // 0x0055eb24: jr $ra
    sp = sp + 0x40;                                             // 0x0055eb28: addiu $sp, $sp, 0x40
}