void func_006b4c10() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    v0 = 0x73 << 16;                                            // 0x006b4c10: lui $v0, 0x73
    a3 = a0;                                                    // 0x006b4c14: move $a3, $a0
    v0 = 0x00730364;  // v0 + 0x364                             // 0x006b4c18: addiu $v0, $v0, 0x364
    sp = sp + -0x10;                                            // 0x006b4c1c: addiu $sp, $sp, -0x10
    a0 = v0;                                                    // 0x006b4c20: move $a0, $v0
    *(uint64_t*)(sp) = ra;                                      // 0x006b4c24: sd $ra, 0($sp)
    a1 = 1 << 16;                                               // 0x006b4c28: lui $a1, 1
    a1 = a1 + a0;                                               // 0x006b4c2c: addu $a1, $a1, $a0
    a2 = 1 << 16;                                               // 0x006b4c30: lui $a2, 1
    a2 = 0x00010130;  // a2 | 0x130                             // 0x006b4c34: ori $a2, $a2, 0x130
    a2 = a2 + a0;                                               // 0x006b4c38: addu $a2, $a2, $a0
    t0 = 1 << 16;                                               // 0x006b4c3c: lui $t0, 1
    t0 = 0x00010100;  // t0 | 0x100                             // 0x006b4c40: ori $t0, $t0, 0x100
    func_00716a40();  // 716a40                                 // 0x006b4c44: jal 0x716a40
    t0 = t0 + a0;                                               // 0x006b4c48: addu $t0, $t0, $a0
    a0 = 0x90;                                                  // 0x006b4c4c: addiu $a0, $zero, 0x90
    v1 = (v0 < 0) ? 1 : 0;                                      // 0x006b4c50: slti $v1, $v0, 0
    ra = *(int64_t*)(sp);                                       // 0x006b4c54: ld $ra, 0($sp)
    if (v1 == 0) v0 = a0;                                       // 0x006b4c58: movz $v0, $a0, $v1
    return;                                                     // 0x006b4c5c: jr $ra
    sp = sp + 0x10;                                             // 0x006b4c60: addiu $sp, $sp, 0x10
}