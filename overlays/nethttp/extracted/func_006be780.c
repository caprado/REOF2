void func_006be780() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006be780: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = ra;                                      // 0x006be784: sd $ra, 0($sp)
    func_006def58();  // 6def58                                 // 0x006be788: jal 0x6def58
    a0 = 0x18;                                                  // 0x006be78c: addiu $a0, $zero, 0x18
    v1 = v0;                                                    // 0x006be790: move $v1, $v0
    if (v1 != 0) goto label_0x6be7bc;                           // 0x006be794: bnez $v1, 0x6be7bc
    v0 = 1;                                                     // 0x006be798: addiu $v0, $zero, 1
    a0 = 0xd;                                                   // 0x006be79c: addiu $a0, $zero, 0xd
    a1 = 0x71;                                                  // 0x006be7a0: addiu $a1, $zero, 0x71
    a2 = 0x21;                                                  // 0x006be7a4: addiu $a2, $zero, 0x21
    a3 = 0;                                                     // 0x006be7a8: move $a3, $zero
    func_006d3230();  // 6d3230                                 // 0x006be7ac: jal 0x6d3230
    t0 = 0;                                                     // 0x006be7b0: move $t0, $zero
    goto label_0x6be7d8;                                        // 0x006be7b4: b 0x6be7d8
    v0 = 0;                                                     // 0x006be7b8: move $v0, $zero
label_0x6be7bc:
    *(uint32_t*)((v1) + 0xc) = 0;                               // 0x006be7bc: sw $zero, 0xc($v1)
    *(uint32_t*)((v1) + 0x14) = v0;                             // 0x006be7c0: sw $v0, 0x14($v1)
    *(uint32_t*)((v1) + 0x10) = 0;                              // 0x006be7c4: sw $zero, 0x10($v1)
    v0 = v1;                                                    // 0x006be7c8: move $v0, $v1
    *(uint32_t*)((v1) + 8) = 0;                                 // 0x006be7cc: sw $zero, 8($v1)
    *(uint32_t*)(v1) = 0;                                       // 0x006be7d0: sw $zero, 0($v1)
    *(uint32_t*)((v1) + 4) = 0;                                 // 0x006be7d4: sw $zero, 4($v1)
label_0x6be7d8:
    ra = *(int64_t*)(sp);                                       // 0x006be7d8: ld $ra, 0($sp)
    return;                                                     // 0x006be7dc: jr $ra
    sp = sp + 0x10;                                             // 0x006be7e0: addiu $sp, $sp, 0x10
}