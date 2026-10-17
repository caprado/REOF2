void func_006159e0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x006159e0: addiu $sp, $sp, -0x20
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x006159e4: sd $ra, 0x10($sp)
    *(vec128_t*)(sp) = s0;                                      // 0x006159e8: sq $s0, 0($sp)
    func_001afb50();  // 1afb50                                 // 0x006159ec: jal 0x1afb50
    s0 = a0;                                                    // 0x006159f0: move $s0, $a0
    v1 = 1;                                                     // 0x006159f4: addiu $v1, $zero, 1
    if (v0 != v1) goto label_0x615a20;                          // 0x006159f8: bne $v0, $v1, 0x615a20
    /* nop */                                                   // 0x006159fc: nop 
    func_001afa80();  // 1afa80                                 // 0x00615a00: jal 0x1afa80
    a0 = *(uint16_t*)((s0) + 0x1e2);                            // 0x00615a04: lhu $a0, 0x1e2($s0)
    at = 0x49 << 16;                                            // 0x00615a08: lui $at, 0x49
    v1 = g_004912bd;  // Global at 0x004912bd                   // 0x00615a0c: lbu $v1, 0x12bd($at)
    if (v1 == v0) goto label_0x615a20;                          // 0x00615a10: beq $v1, $v0, 0x615a20
    /* nop */                                                   // 0x00615a14: nop 
    goto label_0x615a24;                                        // 0x00615a18: b 0x615a24
    v0 = 0;                                                     // 0x00615a1c: move $v0, $zero
label_0x615a20:
    v0 = 1;                                                     // 0x00615a20: addiu $v0, $zero, 1
label_0x615a24:
    ra = *(int64_t*)((sp) + 0x10);                              // 0x00615a24: ld $ra, 0x10($sp)
    s0 = *(vec128_t*)(sp);                                      // 0x00615a28: lq $s0, 0($sp)
    return;                                                     // 0x00615a2c: jr $ra
    sp = sp + 0x20;                                             // 0x00615a30: addiu $sp, $sp, 0x20
}