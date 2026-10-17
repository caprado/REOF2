void func_0017cf48() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0017cf48: addiu $sp, $sp, -0x20
    *(uint64_t*)(sp) = s0;                                      // 0x0017cf4c: sd $s0, 0($sp)
    s0 = a1;                                                    // 0x0017cf50: move $s0, $a1
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0017cf54: sd $s1, 8($sp)
    s1 = a0;                                                    // 0x0017cf58: move $s1, $a0
    a1 = 0x64;                                                  // 0x0017cf5c: addiu $a1, $zero, 0x64
    s0 = s0 << 2;                                               // 0x0017cf60: sll $s0, $s0, 2
    *(uint64_t*)((sp) + 0x10) = s2;                             // 0x0017cf64: sd $s2, 0x10($sp)
    *(uint64_t*)((sp) + 0x18) = ra;                             // 0x0017cf68: sd $ra, 0x18($sp)
    func_0017cfa8();  // 17cfa8                                 // 0x0017cf6c: jal 0x17cfa8
    s2 = a2;                                                    // 0x0017cf70: move $s2, $a2
    s0 = s0 + s1;                                               // 0x0017cf74: addu $s0, $s0, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0017cf78: ld $s1, 8($sp)
    *(uint32_t*)((s0) + 0x3c) = s2;                             // 0x0017cf7c: sw $s2, 0x3c($s0)
    ra = *(int64_t*)((sp) + 0x18);                              // 0x0017cf80: ld $ra, 0x18($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0017cf84: ld $s0, 0($sp)
    s2 = *(int64_t*)((sp) + 0x10);                              // 0x0017cf88: ld $s2, 0x10($sp)
    return;                                                     // 0x0017cf8c: jr $ra
    sp = sp + 0x20;                                             // 0x0017cf90: addiu $sp, $sp, 0x20
}