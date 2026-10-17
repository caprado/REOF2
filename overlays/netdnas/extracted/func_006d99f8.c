void func_006d99f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d99f8: addiu $sp, $sp, -0x10
    if (a0 == 0) goto label_0x6d9a3c;                           // 0x006d99fc: beqz $a0, 0x6d9a3c
    *(uint64_t*)(sp) = ra;                                      // 0x006d9a00: sd $ra, 0($sp)
    v1 = *(int32_t*)(a0);                                       // 0x006d9a04: lw $v1, 0($a0)
    v0 = 6;                                                     // 0x006d9a08: addiu $v0, $zero, 6
    if (v1 != v0) goto label_0x6d9a24;                          // 0x006d9a0c: bne $v1, $v0, 0x6d9a24
    v0 = 0x74;                                                  // 0x006d9a10: addiu $v0, $zero, 0x74
    func_006e5fc0();  // 6e5fc0                                 // 0x006d9a14: jal 0x6e5fc0
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9a18: lw $a0, 0xc($a0)
    goto label_0x6d9a44;                                        // 0x006d9a1c: b 0x6d9a44
    ra = *(int64_t*)(sp);                                       // 0x006d9a20: ld $ra, 0($sp)
label_0x6d9a24:
    if (v1 != v0) goto label_0x6d9a40;                          // 0x006d9a24: bne $v1, $v0, 0x6d9a40
    v0 = 0;                                                     // 0x006d9a28: move $v0, $zero
    func_006d1c30();  // 6d1c30                                 // 0x006d9a2c: jal 0x6d1c30
    a0 = *(int32_t*)((a0) + 0xc);                               // 0x006d9a30: lw $a0, 0xc($a0)
    goto label_0x6d9a44;                                        // 0x006d9a34: b 0x6d9a44
    ra = *(int64_t*)(sp);                                       // 0x006d9a38: ld $ra, 0($sp)
label_0x6d9a3c:
    v0 = 0;                                                     // 0x006d9a3c: move $v0, $zero
label_0x6d9a40:
    ra = *(int64_t*)(sp);                                       // 0x006d9a40: ld $ra, 0($sp)
label_0x6d9a44:
    return;                                                     // 0x006d9a44: jr $ra
    sp = sp + 0x10;                                             // 0x006d9a48: addiu $sp, $sp, 0x10
}