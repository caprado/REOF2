void func_006d8fd0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x30;                                            // 0x006d8fd0: addiu $sp, $sp, -0x30
    *(uint64_t*)(sp) = s0;                                      // 0x006d8fd4: sd $s0, 0($sp)
    s0 = a0;                                                    // 0x006d8fd8: move $s0, $a0
    *(uint64_t*)((sp) + 0x10) = s1;                             // 0x006d8fdc: sd $s1, 0x10($sp)
    s1 = s0 + 8;                                                // 0x006d8fe0: addiu $s1, $s0, 8
    *(uint64_t*)((sp) + 0x20) = ra;                             // 0x006d8fe4: sd $ra, 0x20($sp)
    func_006c1360();  // 6c1360                                 // 0x006d8fe8: jal 0x6c1360
    a0 = s1;                                                    // 0x006d8fec: move $a0, $s1
    a0 = s1;                                                    // 0x006d8ff0: move $a0, $s1
    a3 = 0;                                                     // 0x006d8ff4: move $a3, $zero
    a1 = 0;                                                     // 0x006d8ff8: move $a1, $zero
    func_006c1048();  // 6c1048                                 // 0x006d8ffc: jal 0x6c1048
    a2 = 0;                                                     // 0x006d9000: move $a2, $zero
    v0 = -1;                                                    // 0x006d9004: addiu $v0, $zero, -1
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x006d9008: sw $zero, 0x30($s0)
    *(uint32_t*)((s0) + 0xd0) = v0;                             // 0x006d900c: sw $v0, 0xd0($s0)
    a0 = s0 + 0x48;                                             // 0x006d9010: addiu $a0, $s0, 0x48
    ra = *(int64_t*)((sp) + 0x20);                              // 0x006d9014: ld $ra, 0x20($sp)
    a1 = 0;                                                     // 0x006d9018: move $a1, $zero
    s1 = *(int64_t*)((sp) + 0x10);                              // 0x006d901c: ld $s1, 0x10($sp)
    a2 = 0x80;                                                  // 0x006d9020: addiu $a2, $zero, 0x80
    s0 = *(int64_t*)(sp);                                       // 0x006d9024: ld $s0, 0($sp)
    return func_00107c70();  // Tail call                       // 0x006d9028: j 0x107c70
    sp = sp + 0x30;                                             // 0x006d902c: addiu $sp, $sp, 0x30
}