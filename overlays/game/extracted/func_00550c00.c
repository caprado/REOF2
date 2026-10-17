void func_00550c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = a0 & 0xffff;                                           // 0x00550c00: andi $a0, $a0, 0xffff
    v1 = a1 & 0xff;                                             // 0x00550c04: andi $v1, $a1, 0xff
    v0 = a0 << 1;                                               // 0x00550c08: sll $v0, $a0, 1
    v0 = v0 + a0;                                               // 0x00550c0c: addu $v0, $v0, $a0
    a0 = 0x49 << 16;                                            // 0x00550c10: lui $a0, 0x49
    a1 = v0 << 2;                                               // 0x00550c14: sll $a1, $v0, 2
    a0 = 0x00490216;  // a0 + 0x216                             // 0x00550c18: addiu $a0, $a0, 0x216
    v0 = 1;                                                     // 0x00550c1c: addiu $v0, $zero, 1
    a0 = a0 + a1;                                               // 0x00550c20: addu $a0, $a0, $a1
    v0 = v0 << v1;                                              // 0x00550c24: sllv $v0, $v0, $v1
    v1 = *(uint16_t*)(a0);                                      // 0x00550c28: lhu $v1, 0($a0)
    v0 = v1 & v0;                                               // 0x00550c2c: and $v0, $v1, $v0
    return;                                                     // 0x00550c30: jr $ra
    v0 = ((unsigned)0 < (unsigned)v0) ? 1 : 0;                  // 0x00550c34: sltu $v0, $zero, $v0
}