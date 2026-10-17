void func_006e09d8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006e09d8: addiu $sp, $sp, -0x20
    a3 = a0;                                                    // 0x006e09dc: move $a3, $a0
    *(uint32_t*)(sp) = a1;                                      // 0x006e09e0: sw $a1, 0($sp)
    a0 = sp | 4;                                                // 0x006e09e4: ori $a0, $sp, 4
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006e09e8: sd $ra, 0x10($sp)
    a1 = 4;                                                     // 0x006e09ec: addiu $a1, $zero, 4
    v0 = *(uint8_t*)(sp);                                       // 0x006e09f0: lbu $v0, 0($sp)
    a2 = 3;                                                     // 0x006e09f4: addiu $a2, $zero, 3
    v1 = *(uint8_t*)((sp) + 1);                                 // 0x006e09f8: lbu $v1, 1($sp)
    t0 = *(uint8_t*)((sp) + 2);                                 // 0x006e09fc: lbu $t0, 2($sp)
    v0 = v0 << 0x18;                                            // 0x006e0a00: sll $v0, $v0, 0x18
    v1 = v1 << 0x10;                                            // 0x006e0a04: sll $v1, $v1, 0x10
    t1 = *(uint8_t*)((sp) + 3);                                 // 0x006e0a08: lbu $t1, 3($sp)
    v0 = v0 | v1;                                               // 0x006e0a0c: or $v0, $v0, $v1
    t0 = t0 << 8;                                               // 0x006e0a10: sll $t0, $t0, 8
    v0 = v0 | t0;                                               // 0x006e0a14: or $v0, $v0, $t0
    v0 = v0 | t1;                                               // 0x006e0a18: or $v0, $v0, $t1
    func_006e0ae0();  // 6e0ae0                                 // 0x006e0a1c: jal 0x6e0ae0
    *(uint32_t*)((sp) + 4) = v0;                                // 0x006e0a20: sw $v0, 4($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006e0a24: ld $ra, 0x10($sp)
    return;                                                     // 0x006e0a28: jr $ra
    sp = sp + 0x20;                                             // 0x006e0a2c: addiu $sp, $sp, 0x20
}