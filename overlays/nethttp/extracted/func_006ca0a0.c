void func_006ca0a0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006ca0a0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x006ca0a4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006ca0a8: sd $ra, 0x10($sp)
    s0 = a0;                                                    // 0x006ca0ac: move $s0, $a0
    if (s0 == 0) goto label_0x6ca0f4;                           // 0x006ca0b0: beqz $s0, 0x6ca0f4
    v0 = 0;                                                     // 0x006ca0b4: move $v0, $zero
    v0 = *(int32_t*)((s0) + 0x10);                              // 0x006ca0b8: lw $v0, 0x10($s0)
    if (v0 == 0) goto label_0x6ca0f4;                           // 0x006ca0bc: beqz $v0, 0x6ca0f4
    v0 = 1;                                                     // 0x006ca0c0: addiu $v0, $zero, 1
    v0 = *(int32_t*)((s0) + 0xc);                               // 0x006ca0c4: lw $v0, 0xc($s0)
    if (v0 == 0) { *(uint32_t*)((s0) + 0x14) = 0; goto label_0x6ca0ec; }  // 0x006ca0c8: beqzl $v0, 0x6ca0ec
    /* (delay slot executed only when the branch above is taken) */  // 0x006ca0cc: sw $zero, 0x14($s0)
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca0d0: lw $a0, 0x1c($s0)
    func_001cb020();  // 1cb020                                 // 0x006ca0d4: jal 0x1cb020
    a1 = 2;                                                     // 0x006ca0d8: addiu $a1, $zero, 2
    a0 = *(int32_t*)((s0) + 0x1c);                              // 0x006ca0dc: lw $a0, 0x1c($s0)
    func_001cb020();  // 1cb020                                 // 0x006ca0e0: jal 0x1cb020
    a1 = 2;                                                     // 0x006ca0e4: addiu $a1, $zero, 2
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006ca0e8: sw $zero, 0x14($s0)
label_0x6ca0ec:
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x006ca0ec: sw $zero, 0xc($s0)
    v0 = 1;                                                     // 0x006ca0f0: addiu $v0, $zero, 1
label_0x6ca0f4:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006ca0f4: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006ca0f8: ld $s0, 0($sp)
    return;                                                     // 0x006ca0fc: jr $ra
    sp = sp + 0x20;                                             // 0x006ca100: addiu $sp, $sp, 0x20
}