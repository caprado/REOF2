void func_006d9c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    a0 = *(int32_t*)(a0);                                       // 0x006d9c00: lw $a0, 0($a0)
    v0 = ((unsigned)a0 < (unsigned)3) ? 1 : 0;                  // 0x006d9c04: sltiu $v0, $a0, 3
    if (v0 != 0) goto label_0x6d9c18;                           // 0x006d9c08: bnez $v0, 0x6d9c18
    v1 = a0 << 4;                                               // 0x006d9c0c: sll $v1, $a0, 4
    goto label_0x6d9c58;                                        // 0x006d9c10: b 0x6d9c58
    v0 = 0;                                                     // 0x006d9c14: move $v0, $zero
label_0x6d9c18:
    v0 = 0x48 << 16;                                            // 0x006d9c18: lui $v0, 0x48
    v1 = v1 + a0;                                               // 0x006d9c1c: addu $v1, $v1, $a0
    v0 = 0x0047bd30;  // v0 + -0x42d0                           // 0x006d9c20: addiu $v0, $v0, -0x42d0
    v1 = v1 << 8;                                               // 0x006d9c24: sll $v1, $v1, 8
    a1 = v0 + v1;                                               // 0x006d9c28: addu $a1, $v0, $v1
    v0 = *(int8_t*)(a1);                                        // 0x006d9c2c: lb $v0, 0($a1)
    if (v0 != 0) goto label_0x6d9c40;                           // 0x006d9c30: bnez $v0, 0x6d9c40
    v0 = 1;                                                     // 0x006d9c34: addiu $v0, $zero, 1
    goto label_0x6d9c58;                                        // 0x006d9c38: b 0x6d9c58
    v0 = 0;                                                     // 0x006d9c3c: move $v0, $zero
label_0x6d9c40:
    v1 = 0x1000 << 16;                                          // 0x006d9c40: lui $v1, 0x1000
    *(uint8_t*)((a1) + 0x32) = v0;                              // 0x006d9c44: sb $v0, 0x32($a1)
    a0 = *(int32_t*)((a1) + 0xbb8);                             // 0x006d9c48: lw $a0, 0xbb8($a1)
    v0 = 0;                                                     // 0x006d9c4c: move $v0, $zero
    v1 = a0 | v1;                                               // 0x006d9c50: or $v1, $a0, $v1
    *(uint32_t*)((a1) + 0xbb8) = v1;                            // 0x006d9c54: sw $v1, 0xbb8($a1)
label_0x6d9c58:
    return;                                                     // 0x006d9c58: jr $ra
}