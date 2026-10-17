void func_0055b6d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x0055b6d0: addiu $sp, $sp, -0x40
    a0 = a0 & 0xffff;                                           // 0x0055b6d4: andi $a0, $a0, 0xffff
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x0055b6d8: sd $ra, 0x30($sp)
    v1 = a0 << 4;                                               // 0x0055b6dc: sll $v1, $a0, 4
    v1 = v1 + a0;                                               // 0x0055b6e0: addu $v1, $v1, $a0
    *(vec128_t*)((sp) + 0x20) = s2;                             // 0x0055b6e4: sq $s2, 0x20($sp)
    *(vec128_t*)((sp) + 0x10) = s1;                             // 0x0055b6e8: sq $s1, 0x10($sp)
    v0 = 0x63 << 16;                                            // 0x0055b6ec: lui $v0, 0x63
    *(vec128_t*)(sp) = s0;                                      // 0x0055b6f0: sq $s0, 0($sp)
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x0055b6f4: addiu $v0, $v0, 0x7cc0
    v1 = v1 << 4;                                               // 0x0055b6f8: sll $v1, $v1, 4
    a0 = a1;                                                    // 0x0055b6fc: move $a0, $a1
    s2 = v0 + v1;                                               // 0x0055b700: addu $s2, $v0, $v1
    s1 = a2;                                                    // 0x0055b704: move $s1, $a2
    s0 = a3;                                                    // 0x0055b708: move $s0, $a3
    func_0010ac68();  // 10ac68                                 // 0x0055b70c: jal 0x10ac68
    a1 = s2 + 0x3efc;                                           // 0x0055b710: addiu $a1, $s2, 0x3efc
    a0 = s1;                                                    // 0x0055b714: move $a0, $s1
    func_0010ac68();  // 10ac68                                 // 0x0055b718: jal 0x10ac68
    a1 = s2 + 0x3f04;                                           // 0x0055b71c: addiu $a1, $s2, 0x3f04
    a0 = s0;                                                    // 0x0055b720: move $a0, $s0
    a1 = s2 + 0x3f18;                                           // 0x0055b724: addiu $a1, $s2, 0x3f18
    func_00107ab8();  // 107ab8                                 // 0x0055b728: jal 0x107ab8
    a2 = 0xf0;                                                  // 0x0055b72c: addiu $a2, $zero, 0xf0
    ra = *(int64_t*)((sp) + 0x30);                              // 0x0055b730: ld $ra, 0x30($sp)
    v0 = 0;                                                     // 0x0055b734: move $v0, $zero
    s2 = *(vec128_t*)((sp) + 0x20);                             // 0x0055b738: lq $s2, 0x20($sp)
    s1 = *(vec128_t*)((sp) + 0x10);                             // 0x0055b73c: lq $s1, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x0055b740: lq $s0, 0($sp)
    return;                                                     // 0x0055b744: jr $ra
    sp = sp + 0x40;                                             // 0x0055b748: addiu $sp, $sp, 0x40
}