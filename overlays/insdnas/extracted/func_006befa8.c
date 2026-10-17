void func_006befa8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x006befa8: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x006befac: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006befb0: move $s0, $a0
    *(uint64_t*)((sp) + 8) = ra;                                // 0x006befb4: sd $ra, 8($sp)
    v0 = *(int32_t*)((s0) + 8);                                 // 0x006befb8: lw $v0, 8($s0)
    if (v0 == 0) goto label_0x6befe0;                           // 0x006befbc: beqz $v0, 0x6befe0
    a0 = v0;                                                    // 0x006befc0: move $a0, $v0
    a2 = *(int32_t*)(s0);                                       // 0x006befc4: lw $a2, 0($s0)
    a1 = 0;                                                     // 0x006befc8: move $a1, $zero
    func_006c8d20();  // 6c8d20                                 // 0x006befcc: jal 0x6c8d20
    a2 = a2 << 3;                                               // 0x006befd0: sll $a2, $a2, 3
    func_006c8e58();  // 6c8e58                                 // 0x006befd4: jal 0x6c8e58
    a0 = *(int32_t*)((s0) + 8);                                 // 0x006befd8: lw $a0, 8($s0)
    *(uint32_t*)((s0) + 8) = 0;                                 // 0x006befdc: sw $zero, 8($s0)
label_0x6befe0:
    *(uint32_t*)((s0) + 4) = 0;                                 // 0x006befe0: sw $zero, 4($s0)
    *(uint32_t*)(s0) = 0;                                       // 0x006befe4: sw $zero, 0($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x006befe8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x006befec: ld $s0, 0($sp)
    return;                                                     // 0x006beff0: jr $ra
    sp = sp + 0x10;                                             // 0x006beff4: addiu $sp, $sp, 0x10
}