void func_00161ba0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x00161ba0: addiu $sp, $sp, -0x30
    *(uint64_t*)((sp) + 0x10) = s0;                             // 0x00161ba4: sd $s0, 0x10($sp)
    s0 = a1;                                                    // 0x00161ba8: move $s0, $a1
    *(uint64_t*)((sp) + 0x18) = s1;                             // 0x00161bac: sd $s1, 0x18($sp)
    s1 = a3;                                                    // 0x00161bb0: move $s1, $a3
    *(uint64_t*)((sp) + 0x20) = s2;                             // 0x00161bb4: sd $s2, 0x20($sp)
    *(uint64_t*)((sp) + 0x28) = ra;                             // 0x00161bb8: sd $ra, 0x28($sp)
    func_00160850();  // 160850                                 // 0x00161bbc: jal 0x160850
    s2 = a2;                                                    // 0x00161bc0: move $s2, $a2
    a0 = v0;                                                    // 0x00161bc4: move $a0, $v0
    a1 = sp;                                                    // 0x00161bc8: move $a1, $sp
    a2 = sp + 4;                                                // 0x00161bcc: addiu $a2, $sp, 4
    func_0017d108();  // 17d108                                 // 0x00161bd0: jal 0x17d108
    a3 = sp + 8;                                                // 0x00161bd4: addiu $a3, $sp, 8
    v0 = *(int32_t*)((sp) + 8);                                 // 0x00161bd8: lw $v0, 8($sp)
    a0 = *(int32_t*)(sp);                                       // 0x00161bdc: lw $a0, 0($sp)
    v1 = v0 ^ 1;                                                // 0x00161be0: xori $v1, $v0, 1
    a1 = *(int32_t*)((sp) + 4);                                 // 0x00161be4: lw $a1, 4($sp)
    if (v1 != 0) v0 = 0;                                        // 0x00161be8: movn $v0, $zero, $v1
    *(uint32_t*)(s0) = a0;                                      // 0x00161bec: sw $a0, 0($s0)
    *(uint32_t*)(s1) = v0;                                      // 0x00161bf0: sw $v0, 0($s1)
    *(uint32_t*)(s2) = a1;                                      // 0x00161bf4: sw $a1, 0($s2)
    s0 = *(int64_t*)((sp) + 0x10);                              // 0x00161bf8: ld $s0, 0x10($sp)
    s1 = *(int64_t*)((sp) + 0x18);                              // 0x00161bfc: ld $s1, 0x18($sp)
    s2 = *(int64_t*)((sp) + 0x20);                              // 0x00161c00: ld $s2, 0x20($sp)
    ra = *(int64_t*)((sp) + 0x28);                              // 0x00161c04: ld $ra, 0x28($sp)
    return;                                                     // 0x00161c08: jr $ra
    sp = sp + 0x30;                                             // 0x00161c0c: addiu $sp, $sp, 0x30
}