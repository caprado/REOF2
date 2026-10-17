void func_0066afe0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0066afe0: addiu $sp, $sp, -0x10
    v0 = 0x73 << 16;                                            // 0x0066afe4: lui $v0, 0x73
    *(uint64_t*)(sp) = ra;                                      // 0x0066afe8: sd $ra, 0($sp)
    v0 = 0x007374f0;  // v0 + 0x74f0                            // 0x0066afec: addiu $v0, $v0, 0x74f0
    v1 = *(uint8_t*)((a0) + 0x141);                             // 0x0066aff0: lbu $v1, 0x141($a0)
    v1 = v1 << 2;                                               // 0x0066aff4: sll $v1, $v1, 2
    v0 = v0 + v1;                                               // 0x0066aff8: addu $v0, $v0, $v1
    v0 = *(int32_t*)(v0);                                       // 0x0066affc: lw $v0, 0($v0)
    /* call function at address in v0 */                        // 0x0066b000: jalr $v0
    a1 = 0x1d;                                                  // 0x0066b004: addiu $a1, $zero, 0x1d
    func_0063aa90();  // 63aa90                                 // 0x0066b008: jal 0x63aa90
    a0 = g_0024b17c;  // Global at 0x0024b17c (gp-0x5f74)       // 0x0066b00c: lw $a0, -0x5f74($gp)
    ra = *(int64_t*)(sp);                                       // 0x0066b010: ld $ra, 0($sp)
    return;                                                     // 0x0066b014: jr $ra
    sp = sp + 0x10;                                             // 0x0066b018: addiu $sp, $sp, 0x10
}