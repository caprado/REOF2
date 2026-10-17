void func_00555cc0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a3 = a0 & 0xff;                                             // 0x00555cc0: andi $a3, $a0, 0xff
    v0 = 0x63 << 16;                                            // 0x00555cc4: lui $v0, 0x63
    v1 = a3 << 5;                                               // 0x00555cc8: sll $v1, $a3, 5
    sp = sp + -0x10;                                            // 0x00555ccc: addiu $sp, $sp, -0x10
    v1 = v1 + a3;                                               // 0x00555cd0: addu $v1, $v1, $a3
    v0 = 0x00637cc0;  // v0 + 0x7cc0                            // 0x00555cd4: addiu $v0, $v0, 0x7cc0
    v1 = v1 << 1;                                               // 0x00555cd8: sll $v1, $v1, 1
    a0 = a1;                                                    // 0x00555cdc: move $a0, $a1
    v1 = v1 + a3;                                               // 0x00555ce0: addu $v1, $v1, $a3
    *(uint64_t*)(sp) = ra;                                      // 0x00555ce4: sd $ra, 0($sp)
    v1 = v1 << 2;                                               // 0x00555ce8: sll $v1, $v1, 2
    a2 = 0xf0;                                                  // 0x00555cec: addiu $a2, $zero, 0xf0
    v0 = v0 + v1;                                               // 0x00555cf0: addu $v0, $v0, $v1
    func_00107ab8();  // 107ab8                                 // 0x00555cf4: jal 0x107ab8
    a1 = v0 + 0x1488;                                           // 0x00555cf8: addiu $a1, $v0, 0x1488
    ra = *(int64_t*)(sp);                                       // 0x00555cfc: ld $ra, 0($sp)
    v0 = 0;                                                     // 0x00555d00: move $v0, $zero
    return;                                                     // 0x00555d04: jr $ra
    sp = sp + 0x10;                                             // 0x00555d08: addiu $sp, $sp, 0x10
}