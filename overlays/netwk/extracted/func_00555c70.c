void func_00555c70() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a2 = a0 & 0xff;                                             // 0x00555c70: andi $a2, $a0, 0xff
    v0 = 0x63 << 16;                                            // 0x00555c74: lui $v0, 0x63
    v1 = a2 << 5;                                               // 0x00555c78: sll $v1, $a2, 5
    sp = sp + -0x10;                                            // 0x00555c7c: addiu $sp, $sp, -0x10
    v1 = v1 + a2;                                               // 0x00555c80: addu $v1, $v1, $a2
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00555c84: addiu $v0, $v0, 0x7cc0
    v1 = v1 << 1;                                               // 0x00555c88: sll $v1, $v1, 1
    a0 = a1;                                                    // 0x00555c8c: move $a0, $a1
    v1 = v1 + a2;                                               // 0x00555c90: addu $v1, $v1, $a2
    *(uint64_t*)(sp) = ra;                                      // 0x00555c94: sd $ra, 0($sp)
    v1 = v1 << 2;                                               // 0x00555c98: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x00555c9c: addu $v0, $v0, $v1
    func_0010ac68();  // 10ac68                                 // 0x00555ca0: jal 0x10ac68
    a1 = v0 + 0x1474;                                           // 0x00555ca4: addiu $a1, $v0, 0x1474
    ra = *(int64_t*)(sp);                                       // 0x00555ca8: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00555cac: move $v0, $zero
    return;                                                     // 0x00555cb0: jr $ra
    sp = sp + 0x10;                                             // 0x00555cb4: addiu $sp, $sp, 0x10
}