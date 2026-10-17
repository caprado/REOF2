void func_006d6c30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x50;                                            // 0x006d6c30: addiu $sp, $sp, -0x50
    t0 = a1;                                                    // 0x006d6c34: move $t0, $a1
    *(uint64_t*)((sp) + 0x40) = ra;                             // 0x006d6c38: sd $ra, 0x40($sp)
    t4 = a0;                                                    // 0x006d6c3c: move $t4, $a0
    t3 = 4;                                                     // 0x006d6c40: addiu $t3, $zero, 4
    t2 = sp + 0xc;                                              // 0x006d6c44: addiu $t2, $sp, 0xc
    t1 = sp + 4;                                                // 0x006d6c48: addiu $t1, $sp, 4
    a3 = t0 + 1;                                                // 0x006d6c4c: addiu $a3, $t0, 1
label_0x6d6c50:
    v1 = *(uint8_t*)(a3);                                       // 0x006d6c50: lbu $v1, 0($a3)
    t3 = t3 + -1;                                               // 0x006d6c54: addiu $t3, $t3, -1
    a0 = *(uint8_t*)((a3) + 1);                                 // 0x006d6c58: lbu $a0, 1($a3)
    a2 = *(uint8_t*)(t0);                                       // 0x006d6c5c: lbu $a2, 0($t0)
    v1 = v1 << 8;                                               // 0x006d6c60: sll $v1, $v1, 8
    v0 = *(uint8_t*)((a3) + 2);                                 // 0x006d6c64: lbu $v0, 2($a3)
    a0 = a0 << 0x10;                                            // 0x006d6c68: sll $a0, $a0, 0x10
    a2 = a2 | v1;                                               // 0x006d6c6c: or $a2, $a2, $v1
    a1 = *(uint8_t*)((t0) + 0xd);                               // 0x006d6c70: lbu $a1, 0xd($t0)
    a2 = a2 | a0;                                               // 0x006d6c74: or $a2, $a2, $a0
    v0 = v0 << 0x18;                                            // 0x006d6c78: sll $v0, $v0, 0x18
    a2 = a2 | v0;                                               // 0x006d6c7c: or $a2, $a2, $v0
    a1 = a1 << 8;                                               // 0x006d6c80: sll $a1, $a1, 8
    *(uint32_t*)((t2) + -0xc) = a2;                             // 0x006d6c84: sw $a2, -0xc($t2)
    t0 = t0 + 0x10;                                             // 0x006d6c88: addiu $t0, $t0, 0x10
    a2 = *(uint8_t*)((a3) + 3);                                 // 0x006d6c8c: lbu $a2, 3($a3)
    v0 = *(uint8_t*)((a3) + 4);                                 // 0x006d6c90: lbu $v0, 4($a3)
    v1 = *(uint8_t*)((a3) + 5);                                 // 0x006d6c94: lbu $v1, 5($a3)
    a0 = *(uint8_t*)((a3) + 6);                                 // 0x006d6c98: lbu $a0, 6($a3)
    v0 = v0 << 8;                                               // 0x006d6c9c: sll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006d6ca0: or $a2, $a2, $v0
    v1 = v1 << 0x10;                                            // 0x006d6ca4: sll $v1, $v1, 0x10
    a2 = a2 | v1;                                               // 0x006d6ca8: or $a2, $a2, $v1
    a0 = a0 << 0x18;                                            // 0x006d6cac: sll $a0, $a0, 0x18
    a2 = a2 | a0;                                               // 0x006d6cb0: or $a2, $a2, $a0
    *(uint32_t*)(t1) = a2;                                      // 0x006d6cb4: sw $a2, 0($t1)
    a2 = *(uint8_t*)((a3) + 7);                                 // 0x006d6cb8: lbu $a2, 7($a3)
    v0 = *(uint8_t*)((a3) + 8);                                 // 0x006d6cbc: lbu $v0, 8($a3)
    v1 = *(uint8_t*)((a3) + 9);                                 // 0x006d6cc0: lbu $v1, 9($a3)
    a0 = *(uint8_t*)((a3) + 0xa);                               // 0x006d6cc4: lbu $a0, 0xa($a3)
    v0 = v0 << 8;                                               // 0x006d6cc8: sll $v0, $v0, 8
    a2 = a2 | v0;                                               // 0x006d6ccc: or $a2, $a2, $v0
    v1 = v1 << 0x10;                                            // 0x006d6cd0: sll $v1, $v1, 0x10
    a2 = a2 | v1;                                               // 0x006d6cd4: or $a2, $a2, $v1
    a0 = a0 << 0x18;                                            // 0x006d6cd8: sll $a0, $a0, 0x18
    a2 = a2 | a0;                                               // 0x006d6cdc: or $a2, $a2, $a0
    *(uint32_t*)((t1) + 4) = a2;                                // 0x006d6ce0: sw $a2, 4($t1)
    a2 = *(uint8_t*)((a3) + 0xb);                               // 0x006d6ce4: lbu $a2, 0xb($a3)
    t1 = t1 + 0x10;                                             // 0x006d6ce8: addiu $t1, $t1, 0x10
    v0 = *(uint8_t*)((a3) + 0xd);                               // 0x006d6cec: lbu $v0, 0xd($a3)
    v1 = *(uint8_t*)((a3) + 0xe);                               // 0x006d6cf0: lbu $v1, 0xe($a3)
    a2 = a2 | a1;                                               // 0x006d6cf4: or $a2, $a2, $a1
    v0 = v0 << 0x10;                                            // 0x006d6cf8: sll $v0, $v0, 0x10
    a3 = a3 + 0x10;                                             // 0x006d6cfc: addiu $a3, $a3, 0x10
    a2 = a2 | v0;                                               // 0x006d6d00: or $a2, $a2, $v0
    v1 = v1 << 0x18;                                            // 0x006d6d04: sll $v1, $v1, 0x18
    a2 = a2 | v1;                                               // 0x006d6d08: or $a2, $a2, $v1
    *(uint32_t*)(t2) = a2;                                      // 0x006d6d0c: sw $a2, 0($t2)
    if (t3 != 0) goto label_0x6d6c50;                           // 0x006d6d10: bnez $t3, 0x6d6c50
    t2 = t2 + 0x10;                                             // 0x006d6d14: addiu $t2, $t2, 0x10
    a0 = t4;                                                    // 0x006d6d18: move $a0, $t4
    func_006d6700();  // 6d6700                                 // 0x006d6d1c: jal 0x6d6700
    a1 = sp;                                                    // 0x006d6d20: move $a1, $sp
    ra = *(int64_t*)((sp) + 0x40);                              // 0x006d6d24: ld $ra, 0x40($sp)
    return;                                                     // 0x006d6d28: jr $ra
    sp = sp + 0x50;                                             // 0x006d6d2c: addiu $sp, $sp, 0x50
}