void func_006fc930() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006fc930: addiu $sp, $sp, -0x30
    v0 = 0xa;                                                   // 0x006fc934: addiu $v0, $zero, 0xa
    *(uint64_t*)(sp) = s0;                                      // 0x006fc938: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006fc93c: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006fc940: sd $s1, 0x10($sp)
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006fc944: sd $ra, 0x20($sp)
    s1 = s0 + 0x2c;                                             // 0x006fc948: addiu $s1, $s0, 0x2c
    *(uint32_t*)(s0) = a1;                                      // 0x006fc94c: sw $a1, 0($s0)
    a0 = s1;                                                    // 0x006fc950: move $a0, $s1
    *(uint32_t*)((s0) + 8) = a2;                                // 0x006fc954: sw $a2, 8($s0)
    a1 = 0;                                                     // 0x006fc958: move $a1, $zero
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006fc95c: sw $zero, 4($s0)
    a2 = 8;                                                     // 0x006fc960: addiu $a2, $zero, 8
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x006fc964: sw $zero, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x006fc968: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x1c) = 0;                              // 0x006fc96c: sw $zero, 0x1c($s0)
    *(uint32_t*)((s0) + 0x20) = 0;                              // 0x006fc970: sw $zero, 0x20($s0)
    *(uint32_t*)((s0) + 0x24) = 0;                              // 0x006fc974: sw $zero, 0x24($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x006fc978: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0xc) = a3;                              // 0x006fc97c: sw $a3, 0xc($s0)
    func_00107c70();  // 107c70                                 // 0x006fc980: jal 0x107c70
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x006fc984: sw $v0, 0x10($s0)
    v1 = 0x74 << 16;                                            // 0x006fc988: lui $v1, 0x74
    a1 = s0;                                                    // 0x006fc98c: move $a1, $s0
    a2 = s1;                                                    // 0x006fc990: move $a2, $s1
    a0 = g_00744f98;  // Global at 0x00744f98                   // 0x006fc994: lw $a0, 0x4f98($v1)
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006fc998: ld $ra, 0x20($sp)
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006fc99c: ld $s1, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006fc9a0: ld $s0, 0($sp)
    return func_006d4c98();  // Tail call                       // 0x006fc9a4: j 0x6d4c98
    sp = sp + 0x30;                                             // 0x006fc9a8: addiu $sp, $sp, 0x30
}