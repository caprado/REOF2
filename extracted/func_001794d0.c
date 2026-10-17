void func_001794d0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x001794d0: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x001794d4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = s1;                                // 0x001794d8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x001794dc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x001794e0: sd $ra, 0x10($sp)
    v0 = *(int32_t*)((a0) + 4);                                 // 0x001794e4: lw $v0, 4($a0)
    func_00178f58();  // 178f58                                 // 0x001794e8: jal 0x178f58
    s0 = v0 + 0x80;                                             // 0x001794ec: addiu $s0, $v0, 0x80
    if (v0 == 0) { s0 = *(int64_t*)(sp); goto label_0x179508; } // 0x001794f0: beqzl $v0, 0x179508
    /* (delay slot executed only when the branch above is taken) */  // 0x001794f4: ld $s0, 0($sp)
    v1 = *(int32_t*)(s0);                                       // 0x001794f8: lw $v1, 0($s0)
    v0 = 1;                                                     // 0x001794fc: addiu $v0, $zero, 1
    *(uint32_t*)(s1) = v1;                                      // 0x00179500: sw $v1, 0($s1)
    s0 = *(int64_t*)(sp);                                       // 0x00179504: ld $s0, 0($sp)
label_0x179508:
    s1 = *(int64_t*)((sp) + 8);                                 // 0x00179508: ld $s1, 8($sp)
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0017950c: ld $ra, 0x10($sp)
    return;                                                     // 0x00179510: jr $ra
    sp = sp + 0x20;                                             // 0x00179514: addiu $sp, $sp, 0x20
}