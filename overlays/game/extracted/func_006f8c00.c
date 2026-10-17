void func_006f8c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006f8c00: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006f8c04: sd $ra, 0($sp)
    v1 = *(int8_t*)((a0) + 0xfe8);                              // 0x006f8c08: lb $v1, 0xfe8($a0)
    if (v1 != 0) goto label_0x6f8c68;                           // 0x006f8c0c: bnez $v1, 0x6f8c68
    v1 = 8;                                                     // 0x006f8c10: addiu $v1, $zero, 8
    v0 = 0x800 << 16;                                           // 0x006f8c14: lui $v0, 0x800
    *(uint16_t*)((a0) + 0xc) = v1;                              // 0x006f8c18: sh $v1, 0xc($a0)
    v1 = *(int32_t*)((a0) + 0xbb8);                             // 0x006f8c1c: lw $v1, 0xbb8($a0)
    v0 = v1 & v0;                                               // 0x006f8c20: and $v0, $v1, $v0
    if (v0 != 0) goto label_0x6f8c58;                           // 0x006f8c24: bnez $v0, 0x6f8c58
    /* nop */                                                   // 0x006f8c28: nop 
    v0 = *(uint8_t*)((a0) + 0xfd3);                             // 0x006f8c2c: lbu $v0, 0xfd3($a0)
    if (v0 == 0) goto label_0x6f8c4c;                           // 0x006f8c30: beqz $v0, 0x6f8c4c
    /* nop */                                                   // 0x006f8c34: nop 
    *(uint8_t*)((a0) + 8) = 0;                                  // 0x006f8c38: sb $zero, 8($a0)
    *(uint8_t*)((a0) + 9) = 0;                                  // 0x006f8c3c: sb $zero, 9($a0)
    *(uint8_t*)((a0) + 0xa) = 0;                                // 0x006f8c40: sb $zero, 0xa($a0)
    *(uint8_t*)((a0) + 0xb) = 0;                                // 0x006f8c44: sb $zero, 0xb($a0)
    *(uint8_t*)((a0) + 0xfd4) = 0;                              // 0x006f8c48: sb $zero, 0xfd4($a0)
label_0x6f8c4c:
    *(uint8_t*)((a0) + 0xfd3) = 0;                              // 0x006f8c4c: sb $zero, 0xfd3($a0)
    v0 = 1;                                                     // 0x006f8c50: addiu $v0, $zero, 1
    *(uint8_t*)((a0) + 1) = v0;                                 // 0x006f8c54: sb $v0, 1($a0)
label_0x6f8c58:
    func_006f8730();  // 6f8730                                 // 0x006f8c58: jal 0x6f8730
    /* nop */                                                   // 0x006f8c5c: nop 
    func_00663d10();  // 663d10                                 // 0x006f8c60: jal 0x663d10
    a1 = 1;                                                     // 0x006f8c64: addiu $a1, $zero, 1
label_0x6f8c68:
    ra = *(int64_t*)(sp);                                       // 0x006f8c68: ld $ra, 0($sp)
    return;                                                     // 0x006f8c6c: jr $ra
    sp = sp + 0x10;                                             // 0x006f8c70: addiu $sp, $sp, 0x10
}