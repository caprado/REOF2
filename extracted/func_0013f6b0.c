void func_0013f6b0() {
    // MIPS register variables
    int32_t v0, v1, a0, a1, a2, a3, t0, t1, t2, t3, t4, t5, t6, t7, t8, t9;
    int32_t s0, s1, s2, s3, s4, s5, s6, s7;
    uintptr_t sp, gp, fp, ra;                                   // Pointer registers (as integers for arithmetic)
    int32_t at;                                                 // Assembler temporary register
    int32_t hi, lo;                                             // Multiply/divide result registers
    
    sp = sp + -0x10;                                            // 0x0013f6b0: addiu $sp, $sp, -0x10
    *(uint64_t*)(sp) = s0;                                      // 0x0013f6b4: sd $s0, 0($sp)
    *(uint64_t*)((sp) + 8) = ra;                                // 0x0013f6b8: sd $ra, 8($sp)
    func_0013ef18();  // 13ef18                                 // 0x0013f6bc: jal 0x13ef18
    s0 = a0;                                                    // 0x0013f6c0: move $s0, $a0
    v0 = *(int32_t*)((s0) + 0x20);                              // 0x0013f6c4: lw $v0, 0x20($s0)
    *(uint32_t*)((s0) + 0x34) = 0;                              // 0x0013f6c8: sw $zero, 0x34($s0)
    *(uint32_t*)((s0) + 0x10) = v0;                             // 0x0013f6cc: sw $v0, 0x10($s0)
    *(uint32_t*)((s0) + 0xc) = 0;                               // 0x0013f6d0: sw $zero, 0xc($s0)
    *(uint32_t*)((s0) + 0x14) = 0;                              // 0x0013f6d4: sw $zero, 0x14($s0)
    *(uint32_t*)((s0) + 0x18) = 0;                              // 0x0013f6d8: sw $zero, 0x18($s0)
    *(uint32_t*)((s0) + 0x28) = 0;                              // 0x0013f6dc: sw $zero, 0x28($s0)
    *(uint32_t*)((s0) + 0x2c) = 0;                              // 0x0013f6e0: sw $zero, 0x2c($s0)
    *(uint32_t*)((s0) + 0x30) = 0;                              // 0x0013f6e4: sw $zero, 0x30($s0)
    ra = *(int64_t*)((sp) + 8);                                 // 0x0013f6e8: ld $ra, 8($sp)
    s0 = *(int64_t*)(sp);                                       // 0x0013f6ec: ld $s0, 0($sp)
    return func_0013ef30();  // Tail call                       // 0x0013f6f0: j 0x13ef30
    sp = sp + 0x10;                                             // 0x0013f6f4: addiu $sp, $sp, 0x10
}