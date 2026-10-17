void func_0012f8e8() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x20;                                            // 0x0012f8e8: addiu $sp, $sp, -0x20
    v1 = a0;                                                    // 0x0012f8ec: move $v1, $a0
    *(uint64_t*)(sp) = s0;                                      // 0x0012f8f0: sd $s0, 0($sp)
    s0 = v1 + 0x2d7;                                            // 0x0012f8f4: addiu $s0, $v1, 0x2d7
    *(uint64_t*)((sp) + 8) = s1;                                // 0x0012f8f8: sd $s1, 8($sp)
    s1 = a1;                                                    // 0x0012f8fc: move $s1, $a1
    *(uint64_t*)((sp) + 0x10) = ra;                             // 0x0012f900: sd $ra, 0x10($sp)
    a2 = 1;                                                     // 0x0012f904: addiu $a2, $zero, 1
    a0 = s0;                                                    // 0x0012f908: move $a0, $s0
    v0 = *(int8_t*)((v1) + 0x2d6);                              // 0x0012f90c: lb $v0, 0x2d6($v1)
    if (v0 == a2) goto label_0x12f928;                          // 0x0012f910: beq $v0, $a2, 0x12f928
    a1 = 0;                                                     // 0x0012f914: move $a1, $zero
    v0 = *(int32_t*)((v1) + 0x48);                              // 0x0012f918: lw $v0, 0x48($v1)
    *(uint8_t*)((v1) + 0x2d6) = a2;                             // 0x0012f91c: sb $a2, 0x2d6($v1)
    v0 = v0 + 0x24;                                             // 0x0012f920: addiu $v0, $v0, 0x24
    *(uint32_t*)((v1) + 0x48) = v0;                             // 0x0012f924: sw $v0, 0x48($v1)
label_0x12f928:
    func_00107c70();  // 107c70                                 // 0x0012f928: jal 0x107c70
    a2 = 0x10;                                                  // 0x0012f92c: addiu $a2, $zero, 0x10
    a0 = s0;                                                    // 0x0012f930: move $a0, $s0
    a1 = s1;                                                    // 0x0012f934: move $a1, $s1
    s1 = *(int64_t*)((sp) + 8);                                 // 0x0012f938: ld $s1, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0012f93c: ld $s0, 0($sp)
    a2 = 0x10;                                                  // 0x0012f940: addiu $a2, $zero, 0x10
    ra = *(int64_t*)((sp) + 0x10);                              // 0x0012f944: ld $ra, 0x10($sp)
    return func_0010b2a0();  // Tail call                       // 0x0012f948: j 0x10b2a0
    sp = sp + 0x20;                                             // 0x0012f94c: addiu $sp, $sp, 0x20
}