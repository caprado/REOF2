void func_006cd4f8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006cd4f8: addiu $sp, $sp, -0x20
    a0 = a3;                                                    // 0x006cd4fc: move $a0, $a3
    *(uint64_t*)(sp) = s0;                                      // 0x006cd500: sd $s0, 0($sp)
    a1 = 0;                                                     // 0x006cd504: move $a1, $zero
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006cd508: sd $ra, 0x10($sp)
    s0 = t0;                                                    // 0x006cd50c: move $s0, $t0
    func_00107c70();  // 107c70                                 // 0x006cd510: jal 0x107c70
    a2 = 0x100;                                                 // 0x006cd514: addiu $a2, $zero, 0x100
    if (v0 != 0) goto label_0x6cd528;                           // 0x006cd518: bnez $v0, 0x6cd528
    v1 = 0x100;                                                 // 0x006cd51c: addiu $v1, $zero, 0x100
    goto label_0x6cd530;                                        // 0x006cd520: b 0x6cd530
    v0 = 0x2711;                                                // 0x006cd524: addiu $v0, $zero, 0x2711
label_0x6cd528:
    v0 = 0;                                                     // 0x006cd528: move $v0, $zero
    *(uint32_t*)(s0) = v1;                                      // 0x006cd52c: sw $v1, 0($s0)
label_0x6cd530:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x006cd530: ld $ra, 0x10($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006cd534: ld $s0, 0($sp)
    return;                                                     // 0x006cd538: jr $ra
    sp = sp + 0x20;                                             // 0x006cd53c: addiu $sp, $sp, 0x20
}