void func_006e0a30() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e0a30: addiu $sp, $sp, -0x20
    a1 = 3;                                                     // 0x006e0a34: addiu $a1, $zero, 3
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e0a38: sd $ra, 0x10($sp)
    a2 = sp;                                                    // 0x006e0a3c: move $a2, $sp
    func_006e0b38();  // 6e0b38                                 // 0x006e0a40: jal 0x6e0b38
    a3 = 4;                                                     // 0x006e0a44: addiu $a3, $zero, 4
    if (v0 != 0) { a1 = -1; goto label_0x6e0a78; }              // 0x006e0a48: bnezl $v0, 0x6e0a78
    /* (delay slot executed only when the branch above is taken) */  // 0x006e0a4c: addiu $a1, $zero, -1
    a0 = *(uint8_t*)(sp);                                       // 0x006e0a50: lbu $a0, 0($sp)
    v0 = *(uint8_t*)((sp) + 1);                                 // 0x006e0a54: lbu $v0, 1($sp)
    v1 = *(uint8_t*)((sp) + 2);                                 // 0x006e0a58: lbu $v1, 2($sp)
    a1 = a0 << 0x18;                                            // 0x006e0a5c: sll $a1, $a0, 0x18
    v0 = v0 << 0x10;                                            // 0x006e0a60: sll $v0, $v0, 0x10
    a0 = *(uint8_t*)((sp) + 3);                                 // 0x006e0a64: lbu $a0, 3($sp)
    a1 = a1 | v0;                                               // 0x006e0a68: or $a1, $a1, $v0
    v1 = v1 << 8;                                               // 0x006e0a6c: sll $v1, $v1, 8
    a1 = a1 | v1;                                               // 0x006e0a70: or $a1, $a1, $v1
    a1 = a1 | a0;                                               // 0x006e0a74: or $a1, $a1, $a0
label_0x6e0a78:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e0a78: ld $ra, 0x10($sp)
    v0 = a1;                                                    // 0x006e0a7c: move $v0, $a1
    return;                                                     // 0x006e0a80: jr $ra
    sp = sp + 0x20;                                             // 0x006e0a84: addiu $sp, $sp, 0x20
}