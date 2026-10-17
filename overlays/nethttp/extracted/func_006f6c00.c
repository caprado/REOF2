void func_006f6c00() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x40;                                            // 0x006f6c00: addiu $sp, $sp, -0x40
    v0 = 0;                                                     // 0x006f6c04: move $v0, $zero
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x006f6c08: sd $s0, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = s1;                             // 0x006f6c0c: sd $s1, 0x20($sp)
    s0 = a0;                                                    // 0x006f6c10: move $s0, $a0
    *(uint64_t*)((sp) + 0x30) = ra;                             // 0x006f6c14: sd $ra, 0x30($sp)
    s1 = a1;                                                    // 0x006f6c18: move $s1, $a1
    if (s0 == 0) goto label_0x6f6c78;                           // 0x006f6c1c: beqz $s0, 0x6f6c78
    a0 = 0;                                                     // 0x006f6c20: move $a0, $zero
    a0 = s0;                                                    // 0x006f6c24: move $a0, $s0
    a1 = sp;                                                    // 0x006f6c28: move $a1, $sp
    func_006f58c8();  // 6f58c8                                 // 0x006f6c2c: jal 0x6f58c8
    a2 = sp | 4;                                                // 0x006f6c30: ori $a2, $sp, 4
    if (v0 == 0) goto label_0x6f6c80;                           // 0x006f6c34: beqz $v0, 0x6f6c80
    v0 = 0;                                                     // 0x006f6c38: move $v0, $zero
    func_006d4518();  // 6d4518                                 // 0x006f6c3c: jal 0x6d4518
    a0 = *(int32_t*)(sp);                                       // 0x006f6c40: lw $a0, 0($sp)
    v1 = v0;                                                    // 0x006f6c44: move $v1, $v0
    v0 = *(int64_t*)((s0) + 0x10);                              // 0x006f6c48: ld $v0, 0x10($s0)
    v0 = v0 & 0xc00;                                            // 0x006f6c4c: andi $v0, $v0, 0xc00
    if (v0 == 0) goto label_0x6f6c64;                           // 0x006f6c50: beqz $v0, 0x6f6c64
    a0 = v1 << 3;                                               // 0x006f6c54: sll $a0, $v1, 3
    v0 = v1 << 6;                                               // 0x006f6c58: sll $v0, $v1, 6
    v0 = v0 - a0;                                               // 0x006f6c5c: subu $v0, $v0, $a0
    a0 = v0 >> 3;                                               // 0x006f6c60: sra $a0, $v0, 3
label_0x6f6c64:
    v0 = *(uint8_t*)((s0) + 0x18);                              // 0x006f6c64: lbu $v0, 0x18($s0)
    v0 = (int64_t)v0 << 0x20;                                   // 0x006f6c68: dsll32 $v0, $v0, 0
    v0 = (int64_t)v0 >> 0x20;                                   // 0x006f6c6c: dsra32 $v0, $v0, 0
    v0 = v0 << 3;                                               // 0x006f6c70: sll $v0, $v0, 3
    if (v0 == 0) v0 = a0;                                       // 0x006f6c74: movz $v0, $a0, $v0
label_0x6f6c78:
    if (s1 != 0) { *(uint32_t*)(s1) = a0; goto label_0x6f6c80; }  // 0x006f6c78: bnezl $s1, 0x6f6c80
    /* (delay slot executed only when the branch above is taken) */  // 0x006f6c7c: sw $a0, 0($s1)
label_0x6f6c80:
    ra = *(int64_t*)((sp) + 0x30);                              // 0x006f6c80: ld $ra, 0x30($sp)
    s1 = *(int64_t*)((sp) + 0x20);                              // 0x006f6c84: ld $s1, 0x20($sp)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x006f6c88: ld $s0, 0x10($sp)
    return;                                                     // 0x006f6c8c: jr $ra
    sp = sp + 0x40;                                             // 0x006f6c90: addiu $sp, $sp, 0x40
}