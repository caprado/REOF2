void func_0055d100() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0055d100: addiu $sp, $sp, -0x20
    v0 = 2;                                                     // 0x0055d104: addiu $v0, $zero, 2
    *(uint64_t*)(sp) = ra;                                      // 0x0055d108: sd $ra, 0($sp)
    at = 0x64 << 16;                                            // 0x0055d10c: lui $at, 0x64
    *(uint8_t*)((sp) + 0x18) = v0;                              // 0x0055d110: sb $v0, 0x18($sp)
    v0 = 0xb;                                                   // 0x0055d114: addiu $v0, $zero, 0xb
    *(uint8_t*)((sp) + 0x19) = v0;                              // 0x0055d118: sb $v0, 0x19($sp)
    a0 = *(int64_t*)((sp) + 0x18);                              // 0x0055d11c: ld $a0, 0x18($sp)
    v0 = g_00638b90;  // Global at 0x00638b90                   // 0x0055d120: lw $v0, -0x7470($at)
    /* call function at address in v0 */                        // 0x0055d124: jalr $v0
    a1 = sp + 0x18;                                             // 0x0055d128: addiu $a1, $sp, 0x18
    ra = *(int64_t*)(sp);                                       // 0x0055d12c: ld $ra, 0($sp)
    return;                                                     // 0x0055d130: jr $ra
    sp = sp + 0x20;                                             // 0x0055d134: addiu $sp, $sp, 0x20
}