void func_006d9ca8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006d9ca8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006d9cac: sd $ra, 0($sp)
    func_006e0128();  // 6e0128                                 // 0x006d9cb0: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006d9cb4: addiu $a0, $zero, 0x18
    a0 = v0;                                                    // 0x006d9cb8: move $a0, $v0
    if (a0 != 0) goto label_0x6d9ce4;                           // 0x006d9cbc: bnez $a0, 0x6d9ce4
    v1 = 1;                                                     // 0x006d9cc0: addiu $v1, $zero, 1
    a0 = 6;                                                     // 0x006d9cc4: addiu $a0, $zero, 6
    a1 = 0x6b;                                                  // 0x006d9cc8: addiu $a1, $zero, 0x6b
    a2 = 0x21;                                                  // 0x006d9ccc: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006d9cd0: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006d9cd4: jal 0x6d2f80
    t0 = 0;                                                     // 0x006d9cd8: move $t0, $zero
    goto label_0x6d9cfc;                                        // 0x006d9cdc: b 0x6d9cfc
    v0 = 0;                                                     // 0x006d9ce0: move $v0, $zero
label_0x6d9ce4:
    *(uint32_t*)(a0) = 0;                                       // 0x006d9ce4: sw $zero, 0($a0)
    *(uint32_t*)((a0) + 0x10) = v1;                             // 0x006d9ce8: sw $v1, 0x10($a0)
    v0 = a0;                                                    // 0x006d9cec: move $v0, $a0
    *(uint32_t*)((a0) + 8) = v1;                                // 0x006d9cf0: sw $v1, 8($a0)
    *(uint32_t*)((a0) + 0xc) = 0;                               // 0x006d9cf4: sw $zero, 0xc($a0)
    *(uint32_t*)((a0) + 0x14) = 0;                              // 0x006d9cf8: sw $zero, 0x14($a0)
label_0x6d9cfc:
    ra = *(int64_t*)(sp);                                       // 0x006d9cfc: ld $ra, 0($sp)
    return;                                                     // 0x006d9d00: jr $ra
    sp = sp + 0x10;                                             // 0x006d9d04: addiu $sp, $sp, 0x10
}