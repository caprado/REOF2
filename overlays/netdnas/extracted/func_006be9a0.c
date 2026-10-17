void func_006be9a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be9a0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006be9a4: sd $ra, 0($sp)
    func_006e0128();  // 6e0128                                 // 0x006be9a8: jal 0x6e0128
    a0 = 0x18;                                                  // 0x006be9ac: addiu $a0, $zero, 0x18
    v1 = v0;                                                    // 0x006be9b0: move $v1, $v0
    if (v1 != 0) goto label_0x6be9dc;                           // 0x006be9b4: bnez $v1, 0x6be9dc
    v0 = 1;                                                     // 0x006be9b8: addiu $v0, $zero, 1
    a0 = 0xd;                                                   // 0x006be9bc: addiu $a0, $zero, 0xd
    a1 = 0x71;                                                  // 0x006be9c0: addiu $a1, $zero, 0x71
    a2 = 0x21;                                                  // 0x006be9c4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006be9c8: move $a3, $zero
    func_006d2f80();  // 6d2f80                                 // 0x006be9cc: jal 0x6d2f80
    t0 = 0;                                                     // 0x006be9d0: move $t0, $zero
    goto label_0x6be9f8;                                        // 0x006be9d4: b 0x6be9f8
    v0 = 0;                                                     // 0x006be9d8: move $v0, $zero
label_0x6be9dc:
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006be9dc: sw $zero, 0xc($v1)
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006be9e0: sw $v0, 0x14($v1)
    *(uint32_t*)((v1) + 0x10) = 0;                              // 0x006be9e4: sw $zero, 0x10($v1)
    v0 = v1;                                                    // 0x006be9e8: move $v0, $v1
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006be9ec: sw $zero, 8($v1)
    *(uint32_t*)(v1) = 0;                                       // 0x006be9f0: sw $zero, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006be9f4: sw $zero, 4($v1)
label_0x6be9f8:
    ra = *(int64_t*)(sp);                                       // 0x006be9f8: ld $ra, 0($sp)
    return;                                                     // 0x006be9fc: jr $ra
    sp = sp + 0x10;                                             // 0x006bea00: addiu $sp, $sp, 0x10
}