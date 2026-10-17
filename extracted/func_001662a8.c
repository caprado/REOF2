void func_001662a8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x001662a8: addiu $sp, $sp, -0x10
    a1 = 6;                                                     // 0x001662ac: addiu $a1, $zero, 6
    *(uint64_t*)(sp) = s0;                                      // 0x001662b0: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x001662b4: sd $ra, 8($sp)
    func_001752e8();  // 1752e8                                 // 0x001662b8: jal 0x1752e8
    s0 = a0;                                                    // 0x001662bc: move $s0, $a0
    a0 = s0;                                                    // 0x001662c0: move $a0, $s0
    a1 = 3;                                                     // 0x001662c4: addiu $a1, $zero, 3
    a2 = 7;                                                     // 0x001662c8: addiu $a2, $zero, 7
    a3 = 0;                                                     // 0x001662cc: move $a3, $zero
    if (v0 == 0) goto label_0x1662e0;                           // 0x001662d0: beqz $v0, 0x1662e0
    t0 = 0;                                                     // 0x001662d4: move $t0, $zero
    func_001778a0();  // 1778a0                                 // 0x001662d8: jal 0x1778a0
    /* nop */                                                   // 0x001662dc: nop 
label_0x1662e0:
    s0 = *(int64_t*)(sp);                                       // 0x001662e0: ld $s0, 0($sp)
    ra = *(int64_t*)((sp) + 8);                                 // 0x001662e4: ld $ra, 8($sp)
    return;                                                     // 0x001662e8: jr $ra
    sp = sp + 0x10;                                             // 0x001662ec: addiu $sp, $sp, 0x10
}