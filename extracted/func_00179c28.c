void func_00179c28() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x00179c28: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x00179c2c: sd $s0, 0($sp)
    s0 = a1 & 0xff;                                             // 0x00179c30: andi $s0, $a1, 0xff
    a1 = s0;                                                    // 0x00179c34: move $a1, $s0
    *(uint64_t*)((sp) + 8) = s1;                                // 0x00179c38: sd $s1, 8($sp)
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x00179c3c: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x00179c40: sd $ra, 0x18($sp)
    func_00179a18();  // 179a18                                 // 0x00179c44: jal 0x179a18
    s2 = a2;                                                    // 0x00179c48: move $s2, $a2
    s1 = v0;                                                    // 0x00179c4c: move $s1, $v0
    if (s1 == 0) goto label_0x179c78;                           // 0x00179c50: beqz $s1, 0x179c78
    a0 = s0;                                                    // 0x00179c54: move $a0, $s0
    func_0017a298();  // 17a298                                 // 0x00179c58: jal 0x17a298
    /* nop */                                                   // 0x00179c5c: nop 
    v1 = 0xe0;                                                  // 0x00179c60: addiu $v1, $zero, 0xe0
    if (v0 != v1) goto label_0x179c78;                          // 0x00179c64: bne $v0, $v1, 0x179c78
    v0 = 0;                                                     // 0x00179c68: move $v0, $zero
    v1 = *(uint8_t*)((s1) + 0x19);                              // 0x00179c6c: lbu $v1, 0x19($s1)
    v0 = 1;                                                     // 0x00179c70: addiu $v0, $zero, 1
    *(uint32_t*)(s2) = v1;                                      // 0x00179c74: sw $v1, 0($s2)
label_0x179c78:
    s0 = *(int64_t*)(sp);                                       // 0x00179c78: ld $s0, 0($sp)
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179c7c: ld $s1, 8($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x00179c80: ld $s2, 0x10($sp)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x00179c84: ld $ra, 0x18($sp)
    return;                                                     // 0x00179c88: jr $ra
    sp = sp + 0x20;                                             // 0x00179c8c: addiu $sp, $sp, 0x20
}